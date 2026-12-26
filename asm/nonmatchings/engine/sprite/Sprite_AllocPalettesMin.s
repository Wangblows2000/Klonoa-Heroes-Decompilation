	thumb_func_start Sprite_AllocPalettesMin
Sprite_AllocPalettesMin:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r4, r0, #0
	mov r9, r2
	ldrb r0, [r4, #23]
	cmp r0, #0
	bne _08034AAA
	strb r1, [r4, #23]
_08034AAA:
	mov r0, #0
	mov r8, r0
	mov r5, #0
	ldr r0, [r4, #8]
	ldr r1, [r0, #4]
	add r7, r0, r1
	mov r6, #0
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r6, r0
	bge _08034B02
	mov r1, #15
	mov r10, r1
_08034AC6:
	ldrb r1, [r7, #8]
	mov r0, #15
	and r0, r1
	cmp r0, #1
	bne _08034AF2
	lsr r0, r1, #4
	mov r1, r10
	and r0, r1
	ldrb r1, [r4, #22]
	add r0, r0, r1
	ldr r2, [r4, #0]
	ldr r1, [r2, #8]
	add r2, r2, r1
	lsl r0, r0, #5
	add r2, r2, r0
	mov r8, r2
	ldrb r0, [r4, #23]
	mov r1, r8
	add r2, r5, #0
	bl EnemyPalette_Load
	add r5, #1
_08034AF2:
	add r6, #1
	add r7, #16
	ldr r0, [r4, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r6, r0
	blt _08034AC6
_08034B02:
	cmp r5, #0
	beq _08034B1E
	cmp r5, r9
	bcs _08034B1E
	add r6, r5, #0
_08034B0C:
	ldrb r0, [r4, #23]
	mov r1, r8
	add r2, r5, #0
	bl EnemyPalette_Load
	add r5, #1
	add r6, #1
	cmp r6, r9
	bcc _08034B0C
_08034B1E:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
