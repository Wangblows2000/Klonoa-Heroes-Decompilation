	thumb_func_start sub_080635A0
sub_080635A0:
	push {r4, r5, lr}
	mov r3, #0
	mov r1, #0
	ldr r0, _080635E8
	mov r12, r0
	ldr r4, _080635EC
	add r5, r4, #0
	add r5, #8
	mov r2, #130
	lsl r2, r2, #1
	add r2, r12
_080635B6:
	add r0, r1, r4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bgt _080635CE
	add r0, r1, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _080635D4
_080635CE:
	strh r1, [r2, #0]
	add r2, #2
	add r3, #1
_080635D4:
	add r1, #1
	cmp r1, #6
	ble _080635B6
	mov r0, #194
	lsl r0, r0, #1
	add r0, r12
	str r3, [r0, #0]
	pop {r4, r5}
	pop {r0}
	bx r0
_080635E8:
	.4byte gUnk_03006E10
_080635EC:
	.4byte gUnk_03006D62
