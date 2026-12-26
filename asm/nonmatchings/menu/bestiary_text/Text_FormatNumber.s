	thumb_func_start Text_FormatNumber
Text_FormatNumber:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r7, r0, #0
	add r6, r1, #0
	mov r9, r2
	cmp r6, #8
	ble _0802580A
	mov r6, #8
_0802580A:
	ldr r4, _0802585C
	lsl r0, r6, #2
	add r0, r0, r4
	ldr r1, [r0, #0]
	add r0, r7, #0
	bl __modsi3
	add r7, r0, #0
	mov r0, #0
	mov r10, r0
	ldr r0, _08025860
	mov r1, #5
	bl Archive_GetFile
	mov r8, r0
	cmp r7, #0
	bgt _08025868
	mov r5, #0
	sub r1, r6, #1
	cmp r5, r1
	bge _08025848
	mov r2, r9
	add r5, r1, #0
_08025838:
	mov r3, r8
	ldrh r0, [r3, #20]
	strh r0, [r2, #0]
	add r2, #2
	sub r5, #1
	cmp r5, #0
	bne _08025838
	add r5, r1, #0
_08025848:
	lsl r0, r5, #1
	add r0, r9
	mov r2, r8
	ldrh r1, [r2, #0]
	strh r1, [r0, #0]
	ldr r3, _08025864
	add r1, r3, #0
	strh r1, [r0, #2]
	b _080258D0
	.align 2, 0
_0802585C:
	.4byte gPowersOfTen
_08025860:
	.4byte gMenuPack
_08025864:
	.4byte 0xFFFF
_08025868:
	mov r5, #0
	cmp r5, r6
	bge _080258C6
_0802586E:
	add r4, r5, #1
	sub r0, r6, r4
	lsl r0, r0, #2
	ldr r1, _080258A0
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r7, #0
	bl __divsi3
	add r1, r0, #0
	cmp r1, #0
	bne _0802588C
	mov r2, r10
	cmp r2, #0
	beq _080258A4
_0802588C:
	lsl r0, r5, #1
	add r0, r9
	lsl r1, r1, #1
	add r1, r8
	ldrh r1, [r1, #0]
	strh r1, [r0, #0]
	mov r3, #1
	mov r10, r3
	b _080258AE
	.align 2, 0
_080258A0:
	.4byte gPowersOfTen
_080258A4:
	lsl r0, r5, #1
	add r0, r9
	mov r2, r8
	ldrh r1, [r2, #20]
	strh r1, [r0, #0]
_080258AE:
	sub r0, r6, r4
	lsl r0, r0, #2
	ldr r3, _080258E0
	add r0, r0, r3
	ldr r1, [r0, #0]
	add r0, r7, #0
	bl __modsi3
	add r7, r0, #0
	add r5, r4, #0
	cmp r5, r6
	blt _0802586E
_080258C6:
	lsl r0, r5, #1
	add r0, r9
	ldr r2, _080258E4
	add r1, r2, #0
	strh r1, [r0, #0]
_080258D0:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080258E0:
	.4byte gPowersOfTen
_080258E4:
	.4byte 0xFFFF
