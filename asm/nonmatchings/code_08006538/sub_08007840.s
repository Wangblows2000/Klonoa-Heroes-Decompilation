	thumb_func_start sub_08007840
sub_08007840:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r7, r0, #0
	add r4, r1, #0
	mov r8, r2
	ldr r5, [r7, #0]
	cmp r5, #0
	bge _08007856
	neg r5, r5
_08007856:
	ldr r0, [r7, #8]
	mov r9, r0
	cmp r0, #0
	bge _08007860
	neg r0, r0
_08007860:
	cmp r5, r0
	bge _0800786A
	add r1, r5, r0
	asr r0, r5, #1
	b _0800786E
_0800786A:
	add r1, r5, r0
	asr r0, r0, #1
_0800786E:
	sub r6, r1, r0
	cmp r6, r4
	ble _0800788E
	ldr r0, [r7, #0]
	mul r0, r4
	add r1, r6, #0
	bl __divsi3
	str r0, [r7, #0]
	mov r0, r9
	mul r0, r4
	add r1, r6, #0
	bl __divsi3
	str r0, [r7, #8]
	b _080078BE
_0800788E:
	cmp r6, r8
	ble _080078B8
	ldr r4, [r7, #0]
	mov r0, r8
	mul r0, r4
	add r1, r6, #0
	bl __divsi3
	add r5, r0, #0
	mov r1, r8
	mov r0, r9
	mul r0, r1
	add r1, r6, #0
	bl __divsi3
	sub r4, r4, r5
	str r4, [r7, #0]
	mov r1, r9
	sub r0, r1, r0
	str r0, [r7, #8]
	b _080078BE
_080078B8:
	mov r6, #0
	str r6, [r7, #0]
	str r6, [r7, #8]
_080078BE:
	add r0, r6, #0
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
