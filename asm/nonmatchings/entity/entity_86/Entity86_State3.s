	thumb_func_start Entity86_State3
Entity86_State3:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r8, r0
	ldr r7, [r0, #68]
	bl sub_08006718
	add r3, r0, #0
	mov r1, r8
	ldrb r0, [r1, #1]
	cmp r0, #134
	bne _0800396A
	ldr r0, [r7, #4]
	ldr r4, _08003940
	add r0, r0, r4
	str r0, [r1, #4]
	ldr r0, [r7, #8]
	mov r1, #144
	lsl r1, r1, #5
	add r0, r0, r1
	mov r4, r8
	str r0, [r4, #8]
	cmp r3, #224
	bgt _08003948
	cmp r3, #128
	ble _08003944
	mov r3, #128
	b _0800394A
_08003940:
	.4byte 0xFFFFF000
_08003944:
	cmp r3, #31
	bgt _0800394A
_08003948:
	mov r3, #32
_0800394A:
	cmp r3, #79
	bgt _08003956
	mov r1, r8
	add r1, #47
	mov r0, #0
	b _080039AC
_08003956:
	cmp r3, #112
	ble _08003962
	mov r1, r8
	add r1, #47
	mov r0, #2
	b _080039AC
_08003962:
	mov r1, r8
	add r1, #47
	mov r0, #1
	b _080039AC
_0800396A:
	ldr r0, [r7, #4]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	mov r4, r8
	str r0, [r4, #4]
	ldr r0, [r7, #8]
	mov r1, #144
	lsl r1, r1, #5
	add r0, r0, r1
	str r0, [r4, #8]
	cmp r3, #160
	ble _08003988
	mov r3, #0
	b _0800398E
_08003988:
	cmp r3, #96
	ble _0800398E
	mov r3, #96
_0800398E:
	cmp r3, #15
	bgt _0800399A
	mov r1, r8
	add r1, #47
	mov r0, #6
	b _080039AC
_0800399A:
	cmp r3, #48
	ble _080039A6
	mov r1, r8
	add r1, #47
	mov r0, #0
	b _080039AC
_080039A6:
	mov r1, r8
	add r1, #47
	mov r0, #7
_080039AC:
	strb r0, [r1, #0]
	ldr r2, _08003A3C
	add r0, r3, #0
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #2
	mov r4, r8
	str r0, [r4, #16]
	ldr r0, _08003A40
	str r0, [r4, #20]
	add r0, r3, #0
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #2
	str r0, [r4, #24]
	ldr r1, _08003A44
	mov r0, #0
	str r0, [r1, #72]
	mov r7, r8
	mov r6, #0
	lsl r3, r3, #24
	mov r9, r3
	add r1, #160
	mov r10, r1
_080039F0:
	mov r0, #84
	add r5, r6, #0
	mul r5, r0
	ldr r0, _08003A48
	add r4, r5, r0
	add r0, r4, #0
	add r1, r7, #0
	mov r3, r9
	lsr r2, r3, #24
	bl sub_08004180
	add r7, r0, #0
	cmp r6, #7
	beq _08003A12
	mov r1, r10
	add r0, r5, r1
	str r0, [r4, #72]
_08003A12:
	add r6, #1
	cmp r6, #7
	ble _080039F0
	ldr r0, _08003A48
	mov r3, r8
	str r0, [r3, #72]
	mov r0, #30
	str r0, [r3, #76]
	mov r0, #4
	strb r0, [r3, #2]
	mov r0, #211
	bl m4aSongNumStart
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08003A3C:
	.4byte gUnk_0806A82C
_08003A40:
	.4byte 0xFFFFFF00
_08003A44:
	.4byte gUnk_020316C0
_08003A48:
	.4byte gUnk_0203170C
