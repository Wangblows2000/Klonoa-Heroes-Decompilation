	thumb_func_start sub_080591F0
sub_080591F0:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r5, r0, #0
	bl sub_08059884
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, _08059260
	cmp r4, r0
	bne _0805920A
	b _08059316
_0805920A:
	add r7, r0, #0
	ldrb r0, [r5, #1]
	mov r12, r0
	mov r0, r12
	cmp r0, #87
	bne _08059268
	mov r1, #0
	ldr r2, _08059264
	mov r9, r2
	mov r3, #164
	mov r8, r3
_08059220:
	mov r2, r8
	mul r2, r1
	mov r3, r9
	add r0, r2, r3
	ldrh r0, [r0, #36]
	add r5, r1, #1
	cmp r0, #0
	beq _0805924C
	ldr r0, _08059264
	add r1, r2, r0
	add r6, r0, #0
	add r6, #38
	ldrh r3, [r1, #36]
_0805923A:
	add r0, r2, r6
	ldrh r0, [r0, #0]
	cmp r0, r4
	bne _08059244
	add r7, r4, #0
_08059244:
	add r2, #2
	sub r3, #1
	cmp r3, #0
	bne _0805923A
_0805924C:
	add r1, r5, #0
	cmp r1, #2
	ble _08059220
	ldr r0, _08059260
	cmp r7, r0
	beq _08059268
	add r0, r7, #0
	bl sub_08058EE8
	b _08059320
_08059260:
	.4byte 0xFFFF
_08059264:
	.4byte gUnk_030069D0
_08059268:
	mov r1, r12
	lsl r0, r1, #24
	lsr r0, r0, #24
	cmp r0, #68
	bne _080592C4
	mov r1, #0
	ldr r2, _080592BC
	mov r8, r2
	mov r6, #164
_0805927A:
	add r2, r1, #0
	mul r2, r6
	mov r3, r8
	add r0, r2, r3
	add r0, #110
	ldrh r0, [r0, #0]
	add r5, r1, #1
	cmp r0, #0
	beq _080592A8
	ldr r1, _080592BC
	add r0, r2, r1
	add r0, #110
	add r1, #112
	ldrh r3, [r0, #0]
_08059296:
	add r0, r2, r1
	ldrh r0, [r0, #0]
	cmp r0, r4
	bne _080592A0
	add r7, r4, #0
_080592A0:
	add r2, #2
	sub r3, #1
	cmp r3, #0
	bne _08059296
_080592A8:
	add r1, r5, #0
	cmp r1, #2
	ble _0805927A
	ldr r0, _080592C0
	cmp r7, r0
	beq _080592C4
	add r0, r4, #0
	bl sub_08058F58
	b _08059320
_080592BC:
	.4byte gUnk_030069D0
_080592C0:
	.4byte 0xFFFF
_080592C4:
	mov r1, r12
	lsl r0, r1, #24
	lsr r0, r0, #24
	cmp r0, #65
	bne _0805930C
	ldr r1, _08059300
	mov r2, #128
	lsl r2, r2, #2
	add r0, r1, r2
	ldrh r0, [r0, #0]
	cmp r0, #0
	beq _080592F2
	ldr r3, _08059304
	add r1, r1, r3
	add r3, r0, #0
_080592E2:
	ldrh r0, [r1, #0]
	cmp r0, r4
	bne _080592EA
	add r7, r4, #0
_080592EA:
	add r1, #2
	sub r3, #1
	cmp r3, #0
	bne _080592E2
_080592F2:
	ldr r0, _08059308
	cmp r7, r0
	beq _0805930C
	add r0, r4, #0
	bl sub_08058FD8
	b _08059320
_08059300:
	.4byte gUnk_030069D0
_08059304:
	.4byte 0x202
_08059308:
	.4byte 0xFFFF
_0805930C:
	mov r1, r12
	lsl r0, r1, #24
	lsr r0, r0, #24
	cmp r0, #73
	beq _0805931A
_08059316:
	mov r0, #0
	b _08059320
_0805931A:
	add r0, r4, #0
	bl sub_0805912C
_08059320:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
