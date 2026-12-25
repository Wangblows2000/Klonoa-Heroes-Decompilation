	thumb_func_start sub_080477D4
sub_080477D4:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #56]
	ldr r2, [r0, #44]
	mov r1, #33
	neg r1, r1
	and r2, r1
	str r2, [r0, #44]
	ldrb r0, [r4, #2]
	cmp r0, #1
	beq _0804782C
	ldr r0, [r4, #48]
	ldr r1, _08047834
	and r0, r1
	cmp r0, #0
	bne _0804782C
	mov r5, #136
	lsl r5, r5, #1
	and r5, r2
	cmp r5, #0
	bne _0804782C
	add r0, r4, #0
	bl sub_0803F418
	cmp r0, #0
	bne _08047810
	mov r0, #32
	bl sub_0804EE18
_08047810:
	ldr r1, [r4, #56]
	ldrh r0, [r1, #60]
	ldr r2, [r1, #64]
	ldr r3, [r1, #68]
	mov r1, sp
	bl sub_08040298
	ldr r0, [sp, #0]
	str r0, [r4, #16]
	ldr r0, [sp, #8]
	str r0, [r4, #24]
	mov r0, #1
	strb r0, [r4, #2]
	strb r5, [r4, #3]
_0804782C:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
_08047834:
	.4byte 0x80040000
