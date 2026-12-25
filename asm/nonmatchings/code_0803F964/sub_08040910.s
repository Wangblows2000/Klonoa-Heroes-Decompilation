	thumb_func_start sub_08040910
sub_08040910:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	bl sub_0805348C
	cmp r0, #0
	beq _080409AC
	ldr r6, [r5, #56]
	ldr r7, [r6, #32]
	ldr r1, _0804099C
	add r0, r5, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #161
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r0, [r0, #0]
	add r4, r0, #0
	mov r0, #1
	and r0, r4
	cmp r0, #0
	beq _08040956
	add r0, r6, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #1
	bl sub_08053424
	cmp r0, #1
	beq _08040972
_08040956:
	mov r0, #2
	and r0, r4
	cmp r0, #0
	beq _080409AC
	add r0, r6, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #2
	bl sub_08053424
	cmp r0, #1
	bne _080409AC
_08040972:
	ldr r0, [r5, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #18
	and r0, r1
	cmp r0, #0
	bne _080409AC
	add r0, r5, #0
	bl sub_0803F888
	cmp r0, #199
	ble _080409AC
	mov r1, #1
	and r4, r1
	cmp r4, #0
	beq _080409A0
	add r0, r7, #0
	add r0, #90
	strh r1, [r0, #0]
	b _080409A8
	.align 2, 0
_0804099C:
	.4byte gUnk_03003670
_080409A0:
	add r1, r7, #0
	add r1, #90
	mov r0, #2
	strh r0, [r1, #0]
_080409A8:
	mov r0, #120
	strh r0, [r6, #40]
_080409AC:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
