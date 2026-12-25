	thumb_func_start sub_08023F34
sub_08023F34:
	push {r4, lr}
	ldr r4, _08023F54
	ldr r1, _08023F58
	ldrb r0, [r4, #8]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #8]
	cmp r0, #0
	bne _08023F5C
	bl sub_0804F360
	b _08023F82
_08023F54:
	.4byte gUnk_020316C0
_08023F58:
	.4byte gUnk_08250EA8
_08023F5C:
	ldrh r0, [r4, #28]
	sub r0, #1
	strh r0, [r4, #28]
	ldrh r0, [r4, #30]
	add r0, #1
	strh r0, [r4, #30]
	mov r0, #28
	ldrsh r1, [r4, r0]
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	mov r0, #30
	ldrsh r2, [r4, r0]
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r0, #3
	bl sub_08025FA8
_08023F82:
	pop {r4}
	pop {r0}
	bx r0
