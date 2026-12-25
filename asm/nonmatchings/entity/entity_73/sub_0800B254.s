	thumb_func_start sub_0800B254
sub_0800B254:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r5, r0, #0
	add r7, r1, #0
	mov r9, r2
	ldr r0, _0800B31C
	ldr r4, _0800B320
	lsl r5, r5, #2
	add r1, r5, r4
	mov r8, r1
	ldrh r1, [r1, #0]
	sub r1, r1, r7
	ldr r2, _0800B324
	add r6, r2, #0
	and r1, r6
	bl sub_080550D8
	ldr r0, _0800B328
	add r4, #2
	add r5, r5, r4
	ldrh r1, [r5, #0]
	mov r4, r9
	sub r1, r1, r4
	and r1, r6
	bl sub_080550D8
	mov r0, r8
	mov r1, #0
	ldrsh r4, [r0, r1]
	sub r1, r7, r4
	cmp r1, #0
	bge _0800B29A
	mov r1, #0
_0800B29A:
	ldr r2, _0800B32C
	mov r12, r2
	mov r0, r12
	add r0, #228
	mov r2, #0
	ldrsh r3, [r0, r2]
	cmp r1, r3
	ble _0800B2AC
	add r1, r3, #0
_0800B2AC:
	mov r0, #128
	lsl r0, r0, #1
	mov r8, r0
	add r0, r7, r0
	sub r6, r0, r4
	cmp r6, #0
	bge _0800B2BC
	mov r6, #0
_0800B2BC:
	cmp r6, r3
	ble _0800B2C2
	add r6, r3, #0
_0800B2C2:
	mov r4, #0
	ldrsh r2, [r5, r4]
	mov r0, r9
	sub r7, r0, r2
	cmp r7, #0
	bge _0800B2D0
	mov r7, #0
_0800B2D0:
	mov r0, r12
	add r0, #230
	mov r4, #0
	ldrsh r3, [r0, r4]
	cmp r7, r3
	ble _0800B2DE
	add r7, r3, #0
_0800B2DE:
	mov r0, r9
	add r0, r8
	sub r5, r0, r2
	cmp r5, #0
	bge _0800B2EA
	mov r5, #0
_0800B2EA:
	cmp r5, r3
	ble _0800B2F0
	add r5, r3, #0
_0800B2F0:
	ldr r0, _0800B330
	mov r4, #255
	and r1, r4
	lsl r1, r1, #8
	and r6, r4
	orr r1, r6
	bl sub_080550D8
	ldr r0, _0800B334
	and r7, r4
	lsl r1, r7, #8
	and r5, r4
	orr r1, r5
	bl sub_080550D8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800B31C:
	.4byte 0x4000018
_0800B320:
	.4byte gUnk_082503D0
_0800B324:
	.4byte 0x1FF
_0800B328:
	.4byte 0x400001A
_0800B32C:
	.4byte gUnk_03003670
_0800B330:
	.4byte 0x4000040
_0800B334:
	.4byte 0x4000044
