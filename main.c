#include <linux/tnum.h>

u64 nondet_u64(void);

void check_tnum_step(void)
{
	struct tnum t = { nondet_u64(), nondet_u64() };
	__CPROVER_assume((t.mask & t.value) == 0);

	u64 tmax = t.value | t.mask;
	u64 tmin = t.value;
        u64 z = nondet_u64();
	u64 r = tnum_step_new(t, z);
	if (z < tmin)
		assert(r == tmin);
	else if (z >= tmax)
		assert (r == tmax);
	else
		assert(z < r && tnum_in(t, tnum_const(r)));
}

void check_tnum_step_new_same(void)
{
	struct tnum t = { nondet_u64(), nondet_u64() };
	__CPROVER_assume((t.mask & t.value) == 0);

	u64 z = nondet_u64();
	u64 a = tnum_step(t, z);
	u64 b = tnum_step_new(t, z);
	assert(a == b);
}

int main(void)
{
	check_tnum_step();
	check_tnum_step_new_same();
	return 0;
}
