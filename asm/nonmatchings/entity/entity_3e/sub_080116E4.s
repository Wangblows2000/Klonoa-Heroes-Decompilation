	thumb_func_start sub_080116E4
sub_080116E4:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldr r4, [r6, #0]
	mov r0, #63
	bl sub_08027CA8
	add r1, r0, #0
	lsl r1, r1, #24
	lsr r1, r1, #24
	add r0, r4, #0
	bl sub_08034CB0
	ldr r0, [r6, #0]
	mov r1, #0
	mov r2, #4
	bl sub_080347BC
	mov r4, #0
	str r4, [r6, #32]
	str r4, [r6, #36]
	str r4, [r6, #40]
	ldr r0, [r6, #4]
	mov r1, #0
	mov r2, #170
	bl sub_08034BF8
	ldr r5, [r6, #4]
	mov r0, #170
	bl sub_08027CA8
	add r1, r0, #0
	lsl r1, r1, #24
	lsr r1, r1, #24
	add r0, r5, #0
	mov r2, #1
	bl sub_08034C6C
	ldr r0, [r6, #4]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	ldr r0, [r6, #4]
	mov r1, #1
	bl sub_08034898
	str r4, [r6, #44]
	str r4, [r6, #48]
	str r4, [r6, #52]
	add r0, r6, #0
	add r0, #128
	str r4, [r0, #0]
	add r1, r6, #0
	add r1, #132
	mov r0, #30
	str r0, [r1, #0]
	add r1, #4
	mov r0, #1
	str r0, [r1, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
