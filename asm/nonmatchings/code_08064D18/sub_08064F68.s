	thumb_func_start sub_08064F68
sub_08064F68:
	push {r4, r5, lr}
	sub sp, #8
	add r4, r1, #0
	lsl r0, r0, #16
	lsr r1, r0, #16
	mov r5, #0
	ldr r0, _08064F84
	ldr r0, [r0, #0]
	ldrh r0, [r0, #4]
	cmp r1, r0
	bcc _08064F8C
	ldr r0, _08064F88
	b _08064FB6
	.align 2, 0
_08064F84:
	.4byte gUnk_03006FAC
_08064F88:
	.4byte 0x80FF
_08064F8C:
	add r0, r1, #0
	mov r1, sp
	bl sub_08064DDC
	mov r2, sp
	mov r3, #0
	b _08064FA4
_08064F9A:
	add r0, r3, #1
	lsl r0, r0, #24
	lsr r3, r0, #24
	cmp r3, #3
	bhi _08064FB4
_08064FA4:
	ldrh r1, [r4, #0]
	ldrh r0, [r2, #0]
	add r2, #2
	add r4, #2
	cmp r1, r0
	beq _08064F9A
	mov r5, #128
	lsl r5, r5, #8
_08064FB4:
	add r0, r5, #0
_08064FB6:
	add sp, #8
	pop {r4, r5}
	pop {r1}
	bx r1
