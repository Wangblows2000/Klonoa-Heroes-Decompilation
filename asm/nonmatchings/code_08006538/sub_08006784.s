	thumb_func_start sub_08006784
sub_08006784:
	push {lr}
	sub r2, r0, r1
	sub r0, r2, #1
	cmp r0, #3
	bls _080067B2
	mov r0, #4
	neg r0, r0
	cmp r2, r0
	ble _0800679E
	cmp r2, #0
	bge _0800679E
	sub r0, r1, #1
	b _080067B4
_0800679E:
	sub r0, r2, #5
	cmp r0, #2
	bhi _080067A8
	sub r0, r1, #1
	b _080067B4
_080067A8:
	add r0, r2, #7
	cmp r0, #3
	bls _080067B2
	add r0, r1, #0
	b _080067B8
_080067B2:
	add r0, r1, #1
_080067B4:
	mov r1, #7
	and r0, r1
_080067B8:
	pop {r1}
	bx r1
