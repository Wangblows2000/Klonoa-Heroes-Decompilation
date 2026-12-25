	thumb_func_start Entity3F_State2_Sub9
Entity3F_State2_Sub9:
	push {lr}
	add r2, r0, #0
	add r3, r1, #0
	ldrh r1, [r3, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _0800F8F6
	mov r0, #17
	b _0800F8FC
_0800F8F6:
	mov r0, #6
	ldrsb r0, [r3, r0]
	mov r0, #10
_0800F8FC:
	strb r0, [r2, #3]
	pop {r0}
	bx r0
