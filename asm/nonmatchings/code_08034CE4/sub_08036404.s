	thumb_func_start sub_08036404
sub_08036404:
	push {r4, lr}
	add r4, r0, #0
	bl sub_080363B8
	cmp r0, #0
	bne _08036430
	ldr r0, [r4, #16]
	cmp r0, #0
	bne _08036430
	ldr r2, [r4, #24]
	cmp r2, #0
	bne _08036430
	ldr r0, [r4, #4]
	ldr r1, _08036490
	and r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	and r0, r1
	str r0, [r4, #12]
	mov r0, #2
	strb r0, [r4, #2]
	strb r2, [r4, #3]
_08036430:
	add r0, r4, #0
	bl sub_08036278
	cmp r0, #0
	beq _08036442
	mov r1, #0
	mov r0, #4
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_08036442:
	add r0, r4, #0
	bl sub_08049988
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _0803648A
	ldr r2, _08036494
	add r0, r4, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r2
	mov r3, #161
	lsl r3, r3, #1
	add r1, r0, r3
	add r0, r2, #0
	add r0, #252
	ldrh r1, [r1, #0]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0803648A
	add r0, r2, #0
	add r0, #242
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _0803648A
	mov r0, #2
	bl sub_08038D44
_0803648A:
	pop {r4}
	pop {r0}
	bx r0
_08036490:
	.4byte 0xFFFFFF00
_08036494:
	.4byte gUnk_03003670
