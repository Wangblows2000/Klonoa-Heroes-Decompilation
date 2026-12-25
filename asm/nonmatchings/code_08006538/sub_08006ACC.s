	thumb_func_start sub_08006ACC
sub_08006ACC:
	push {r4, lr}
	add r3, r0, #0
	add r4, r1, #0
	cmp r2, #15
	bls _08006AD8
	mov r2, #6
_08006AD8:
	ldr r1, _08006AF4
	lsl r0, r2, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r3, #0
	add r1, r4, #0
	bl _call_via_r2
	add r1, r0, #0
	mov r0, #7
	and r0, r1
	pop {r4}
	pop {r1}
	bx r1
_08006AF4:
	.4byte gUnk_0825020C
