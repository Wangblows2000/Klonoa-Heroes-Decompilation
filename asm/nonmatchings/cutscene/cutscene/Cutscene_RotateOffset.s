	thumb_func_start Cutscene_RotateOffset
Cutscene_RotateOffset:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	mov r10, r0
	str r1, [sp, #0]
	mov r8, r2
	mov r9, r3
	ldr r6, [sp, #44]
	ldr r0, [sp, #52]
	lsl r0, r0, #24
	lsr r5, r0, #24
	mov r4, #128
	lsl r4, r4, #1
	mov r0, #3
	and r0, r5
	cmp r0, #0
	beq _080324DC
	ldr r0, [sp, #36]
	mul r0, r6
	add r1, r4, #0
	bl __divsi3
	add r7, r0, #0
	mov r0, #2
	and r0, r5
	cmp r0, #0
	beq _080324DE
	neg r7, r7
	b _080324DE
_080324DC:
	mov r7, #0
_080324DE:
	mov r0, #12
	and r0, r5
	cmp r0, #0
	beq _080324FE
	ldr r0, [sp, #40]
	mul r0, r6
	add r1, r4, #0
	bl __divsi3
	add r6, r0, #0
	mov r0, #8
	and r0, r5
	cmp r0, #0
	beq _08032500
	neg r6, r6
	b _08032500
_080324FE:
	mov r6, #0
_08032500:
	ldr r0, [sp, #48]
	cmp r0, #0
	bne _0803250E
	mov r4, #0
	mov r3, #128
	lsl r3, r3, #5
	b _08032528
_0803250E:
	ldr r0, _0803257C
	mov r1, #255
	ldr r2, [sp, #48]
	and r1, r2
	lsl r2, r1, #1
	add r2, r2, r0
	mov r3, #0
	ldrsh r4, [r2, r3]
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r0
	mov r0, #0
	ldrsh r3, [r1, r0]
_08032528:
	add r1, r3, #0
	mul r1, r7
	add r0, r4, #0
	mul r0, r6
	sub r2, r1, r0
	add r1, r4, #0
	mul r1, r7
	add r0, r3, #0
	mul r0, r6
	add r1, r1, r0
	add r4, r2, #0
	asr r2, r2, #12
	mov r0, #128
	lsl r0, r0, #4
	and r4, r0
	cmp r4, #0
	beq _0803254C
	add r2, #1
_0803254C:
	add r4, r1, #0
	asr r1, r1, #12
	and r4, r0
	cmp r4, #0
	beq _08032558
	add r1, #1
_08032558:
	mov r3, r8
	add r0, r3, r2
	sub r0, r0, r7
	mov r2, r10
	str r0, [r2, #0]
	mov r3, r9
	add r0, r3, r1
	sub r0, r0, r6
	ldr r1, [sp, #0]
	str r0, [r1, #0]
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803257C:
	.4byte gSineTable
