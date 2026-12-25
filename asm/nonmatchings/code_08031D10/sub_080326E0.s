	thumb_func_start sub_080326E0
sub_080326E0:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r6, r0, #0
	add r4, r1, #0
	add r5, r2, #0
	add r2, r6, #0
	add r2, #176
	ldr r1, [r2, #0]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0803277E
	mov r0, #5
	neg r0, r0
	and r1, r0
	str r1, [r2, #0]
	add r2, #14
	mov r1, #0
	ldrsh r0, [r2, r1]
	add r1, r2, #0
	cmp r0, #99
	bgt _08032732
	mov r2, #200
	lsl r2, r2, #1
	add r0, r4, r2
	ldr r0, [r0, #0]
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r2, r6, #0
	add r2, #192
	mov r3, #0
	ldrsh r2, [r2, r3]
	add r3, r6, #0
	add r3, #211
	ldrb r3, [r3, #0]
	lsl r3, r3, #24
	asr r3, r3, #24
	str r5, [sp, #0]
	bl sub_0802E034
	b _0803276C
_08032732:
	cmp r0, #110
	bne _0803273C
	mov r1, #7
	mov r2, #3
	b _08032754
_0803273C:
	mov r0, #198
	lsl r0, r0, #2
	add r3, r4, r0
	ldrh r0, [r3, #0]
	mov r1, #1
	cmp r0, #0
	beq _0803274C
	add r1, r0, #0
_0803274C:
	mov r3, #0
	ldrsh r0, [r2, r3]
	add r2, r0, #0
	sub r2, #100
_08032754:
	mov r3, #200
	lsl r3, r3, #1
	add r0, r4, r3
	ldr r0, [r0, #0]
	add r3, r6, #0
	add r3, #211
	ldrb r3, [r3, #0]
	lsl r3, r3, #24
	asr r3, r3, #24
	str r5, [sp, #0]
	bl sub_0802E10C
_0803276C:
	add r1, r6, #0
	add r1, #212
	strh r0, [r1, #0]
	mov r0, #200
	lsl r0, r0, #1
	add r1, r4, r0
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
_0803277E:
	add r0, r6, #0
	add r0, #212
	mov r2, #0
	ldrsh r1, [r0, r2]
	add r5, r0, #0
	cmp r1, #0
	blt _08032864
	add r0, r6, #0
	bl sub_080326B0
	cmp r0, #0
	bne _080327E6
	add r0, r6, #0
	add r1, sp, #16
	bl sub_08032438
	cmp r0, #0
	beq _08032864
	add r0, r6, #0
	add r0, #214
	ldrb r0, [r0, #0]
	lsl r4, r0, #28
	mov r0, #192
	lsl r0, r0, #24
	orr r4, r0
	add r0, r6, #0
	add r0, #215
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _080327C0
	mov r0, #128
	lsl r0, r0, #3
	orr r4, r0
_080327C0:
	mov r3, #0
	ldrsh r0, [r5, r3]
	add r1, r6, #0
	add r1, #211
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, [sp, #16]
	ldr r3, [sp, #20]
	str r4, [sp, #0]
	add r4, r6, #0
	add r4, #210
	ldrb r4, [r4, #0]
	lsl r4, r4, #24
	asr r4, r4, #24
	str r4, [sp, #4]
	bl sub_08052A88
	b _08032864
_080327E6:
	add r2, sp, #24
	add r0, r6, #0
	add r1, sp, #16
	bl sub_08032580
	add r7, r0, #0
	cmp r7, #0
	beq _08032864
	ldr r3, [r6, #64]
	ldr r1, [r6, #68]
	add r2, r6, #0
	add r2, #214
	ldrb r0, [r2, #0]
	cmp r0, #0
	beq _0803281E
	lsl r4, r0, #28
	mov r0, #128
	lsl r0, r0, #21
	and r0, r4
	cmp r0, #0
	beq _08032812
	neg r3, r3
_08032812:
	mov r0, #128
	lsl r0, r0, #22
	and r4, r0
	cmp r4, #0
	beq _0803281E
	neg r1, r1
_0803281E:
	mov r4, #192
	lsl r4, r4, #24
	add r0, r6, #0
	add r0, #215
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08032832
	mov r0, #128
	lsl r0, r0, #3
	orr r4, r0
_08032832:
	ldr r2, [sp, #24]
	add r0, r3, #0
	bl sub_08052CCC
	mov r1, #0
	ldrsh r5, [r5, r1]
	add r1, r6, #0
	add r1, #211
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, [sp, #16]
	ldr r3, [sp, #20]
	str r4, [sp, #0]
	add r4, r6, #0
	add r4, #210
	ldrb r4, [r4, #0]
	lsl r4, r4, #24
	asr r4, r4, #24
	str r4, [sp, #4]
	str r0, [sp, #8]
	str r7, [sp, #12]
	add r0, r5, #0
	bl sub_08052B58
_08032864:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
