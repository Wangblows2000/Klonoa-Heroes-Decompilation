	thumb_func_start sub_08036E98
sub_08036E98:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r3, [r4, #56]
	ldr r2, [r3, #44]
	mov r5, #128
	lsl r5, r5, #13
	add r0, r2, #0
	and r0, r5
	cmp r0, #0
	beq _08036EB8
	ldr r0, _08036EB4
	and r2, r0
	str r2, [r3, #44]
	b _08036ED2
_08036EB4:
	.4byte 0xFFDFFFFF
_08036EB8:
	ldr r1, _08036ED8
	and r1, r2
	str r1, [r3, #44]
	ldr r0, [r4, #48]
	cmp r0, #0
	blt _08036ED2
	orr r1, r5
	mov r0, #16
	orr r1, r0
	str r1, [r3, #44]
	add r0, r4, #0
	bl sub_0803ECE8
_08036ED2:
	pop {r4, r5}
	pop {r0}
	bx r0
_08036ED8:
	.4byte 0xFFDFFFFF
