	thumb_func_start sub_0803D4EC
sub_0803D4EC:
	push {r4, lr}
	add r4, r0, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r2, r0, #5
	ldr r1, [r4, #68]
	cmp r1, #7
	bgt _0803D518
	add r1, #1
	lsl r1, r1, #6
	mov r0, #128
	lsl r0, r0, #1
	bl sub_08052CCC
	add r1, r0, #0
	ldr r0, [r4, #52]
	mov r2, #1
	bl sub_08034868
	b _0803D52E
_0803D518:
	mov r0, #128
	lsl r0, r0, #1
	mov r1, #128
	lsl r1, r1, #2
	bl sub_08052CCC
	add r1, r0, #0
	ldr r0, [r4, #52]
	mov r2, #1
	bl sub_08034868
_0803D52E:
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080357C8
	pop {r4}
	pop {r0}
	bx r0
