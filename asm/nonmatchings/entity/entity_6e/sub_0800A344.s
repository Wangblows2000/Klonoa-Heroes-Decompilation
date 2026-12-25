	thumb_func_start sub_0800A344
sub_0800A344:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	ldr r0, _0800A424
	mov r1, #0
	bl sub_08006538
	mov r10, r0
	ldr r1, _0800A428
	add r0, r1, #0
	add r0, #98
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #21
	str r0, [sp, #0]
	add r1, #100
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r2, r0, #21
	ldr r1, _0800A42C
	ldr r0, [r1, #4]
	asr r0, r0, #1
	lsl r0, r0, #3
	str r0, [sp, #4]
	mov r1, #0
	ldr r6, _0800A430
_0800A37E:
	ldr r3, [sp, #0]
	mov r4, #0
	lsl r0, r2, #4
	mov r12, r0
	lsl r0, r1, #8
	add r1, #1
	mov r9, r1
	add r2, #1
	mov r8, r2
	mov r1, #130
	lsl r1, r1, #2
	add r0, r0, r1
	ldr r2, _0800A42C
	add r7, r2, r0
_0800A39A:
	mov r1, r12
	add r0, r1, r3
	ldr r2, _0800A434
	add r0, r2, r0
	ldrb r1, [r0, #0]
	mov r2, r10
	ldr r0, [r2, #28]
	add r0, r10
	lsl r1, r1, #6
	add r0, r0, r1
	ldr r1, [sp, #4]
	add r2, r0, r1
	lsl r0, r4, #3
	add r1, r7, r0
	add r4, #1
	add r5, r3, #1
	mov r3, #3
_0800A3BC:
	str r2, [r6, #0]
	str r1, [r6, #4]
	ldr r0, _0800A438
	str r0, [r6, #8]
	ldr r0, [r6, #8]
	add r2, #16
	add r1, #64
	sub r3, #1
	cmp r3, #0
	bge _0800A3BC
	add r3, r5, #0
	cmp r4, #6
	ble _0800A39A
	mov r1, r9
	mov r2, r8
	cmp r1, #5
	ble _0800A37E
	ldr r1, _0800A42C
	mov r2, #130
	lsl r2, r2, #2
	add r0, r1, r2
	mov r1, #192
	lsl r1, r1, #3
	mov r2, #248
	lsl r2, r2, #8
	bl sub_08052E50
	ldr r0, _0800A43C
	ldr r5, _0800A428
	add r1, r5, #0
	add r1, #98
	ldrh r2, [r1, #0]
	mov r4, #31
	add r1, r4, #0
	and r1, r2
	bl sub_080550D8
	ldr r0, _0800A440
	add r5, #100
	ldrh r1, [r5, #0]
	and r4, r1
	add r1, r4, #0
	bl sub_080550D8
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0800A424:
	.4byte gUnk_08267940
_0800A428:
	.4byte gUnk_03005F60
_0800A42C:
	.4byte gUnk_020316C0
_0800A430:
	.4byte 0x40000D4
_0800A434:
	.4byte gUnk_020317C8
_0800A438:
	.4byte 0x84000002
_0800A43C:
	.4byte 0x4000018
_0800A440:
	.4byte 0x400001A
