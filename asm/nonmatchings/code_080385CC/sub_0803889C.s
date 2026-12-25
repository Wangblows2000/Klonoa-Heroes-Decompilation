	thumb_func_start sub_0803889C
sub_0803889C:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, _080388E4
	mov r12, r0
	mov r0, #154
	lsl r0, r0, #1
	add r0, r12
	ldr r2, [r0, #0]
	ldr r0, [r2, #48]
	ldr r1, _080388E8
	and r0, r1
	str r0, [r2, #48]
	ldr r3, [r2, #56]
	ldr r0, [r3, #44]
	ldr r1, _080388EC
	and r0, r1
	str r0, [r3, #44]
	ldr r0, [r4, #28]
	str r0, [r2, #4]
	ldr r0, [r4, #32]
	str r0, [r2, #8]
	ldr r0, [r4, #36]
	str r0, [r2, #12]
	mov r0, #204
	lsl r0, r0, #1
	add r0, r12
	str r2, [r0, #0]
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	pop {r4}
	pop {r0}
	bx r0
_080388E4:
	.4byte gUnk_03003670
_080388E8:
	.4byte 0x7FFFFF7E
_080388EC:
	.4byte 0xFFFFDFF7
