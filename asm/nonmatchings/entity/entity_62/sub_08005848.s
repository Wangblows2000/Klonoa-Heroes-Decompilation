	thumb_func_start sub_08005848
sub_08005848:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r5, r0, #0
	add r4, r5, #0
	add r4, #68
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _08005862
	mov r6, #0
	b _08005894
_08005862:
	mov r0, #128
	lsl r0, r0, #3
	and r0, r1
	cmp r0, #0
	beq _08005880
	ldr r0, [r5, #52]
	add r1, r5, #4
	add r2, r5, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_08035B0C
	b _08005892
_08005880:
	ldr r0, [r5, #52]
	add r1, r5, #4
	add r2, r5, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080350BC
_08005892:
	add r6, r0, #0
_08005894:
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	beq _080058D2
	ldr r3, [r4, #12]
	cmp r3, #0
	beq _080058D2
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _080058C2
	add r1, r5, #4
	add r0, r5, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	add r0, r3, #0
	bl sub_08035B0C
	b _080058D2
_080058C2:
	add r1, r5, #4
	add r0, r5, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	add r0, r3, #0
	bl sub_080350BC
_080058D2:
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _08005914
	cmp r6, #0
	bge _08005914
	ldr r4, [r5, #56]
	mov r1, #44
	ldrsh r0, [r4, r1]
	cmp r0, #0
	beq _08005914
	ldr r2, _0800591C
	and r2, r6
	asr r3, r6, #16
	mov r0, #255
	and r3, r0
	ldr r0, [r5, #8]
	asr r0, r0, #8
	sub r3, r3, r0
	mov r5, #0
	ldrsh r0, [r4, r5]
	mov r5, #2
	ldrsh r1, [r4, r5]
	sub r3, #30
	add r4, #48
	ldrb r4, [r4, #0]
	lsl r4, r4, #24
	asr r4, r4, #24
	str r4, [sp, #0]
	bl sub_080410D8
_08005914:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0800591C:
	.4byte 0x1FF
