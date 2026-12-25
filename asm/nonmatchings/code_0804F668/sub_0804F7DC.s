	thumb_func_start sub_0804F7DC
sub_0804F7DC:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r0, #237
	mov r4, #0
	strb r4, [r0, #0]
	add r0, #1
	strb r4, [r0, #0]
	add r0, r6, #0
	bl sub_0804F79C
	mov r1, #176
	lsl r1, r1, #1
	add r0, r6, r1
	str r4, [r0, #0]
	mov r3, #180
	lsl r3, r3, #1
	add r0, r6, r3
	strb r4, [r0, #0]
	add r1, #9
	add r0, r6, r1
	strb r4, [r0, #0]
	add r0, r6, #0
	add r0, #239
	strb r4, [r0, #0]
	add r0, #3
	strb r4, [r0, #0]
	ldr r5, _0804F8A0
	strb r4, [r5, #0]
	add r3, #2
	add r0, r6, r3
	strb r4, [r0, #0]
	add r1, #2
	add r0, r6, r1
	strb r4, [r0, #0]
	sub r3, #100
	add r0, r6, r3
	strb r4, [r0, #0]
	mov r0, #0
	bl sub_080533FC
	mov r0, #0
	mov r1, #1
	bl sub_08053458
	mov r0, #0
	mov r1, #2
	bl sub_08053458
	mov r0, #1
	mov r1, #1
	bl sub_08053458
	mov r0, #1
	mov r1, #2
	bl sub_08053458
	mov r0, #2
	mov r1, #1
	bl sub_08053458
	mov r0, #2
	mov r1, #2
	bl sub_08053458
	add r1, r6, #0
	add r1, #252
	mov r2, #0
	mov r0, #128
	lsl r0, r0, #2
	strh r0, [r1, #0]
	add r1, #2
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r1, #0]
	add r0, r6, #0
	add r0, #249
	strb r2, [r0, #0]
	add r0, #1
	mov r1, #1
	strb r1, [r0, #0]
	ldr r3, _0804F8A4
	add r0, r6, r3
	strb r2, [r0, #0]
	add r0, r6, #0
	add r0, #216
	strh r4, [r0, #0]
	add r0, #2
	strh r4, [r0, #0]
	sub r0, #7
	strb r1, [r0, #0]
	ldr r1, _0804F8A8
	add r0, r6, r1
	strb r2, [r0, #0]
	strb r2, [r5, #1]
	strb r2, [r5, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0804F8A0:
	.4byte gUnk_03005F60
_0804F8A4:
	.4byte 0x105
_0804F8A8:
	.4byte 0x123
