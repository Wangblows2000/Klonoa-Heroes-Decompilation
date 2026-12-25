	thumb_func_start sub_080534FC
sub_080534FC:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r1, #0
	add r6, r2, #0
	bl sub_0802E1B8
	cmp r0, #0
	bne _08053512
	mov r0, #2
	neg r0, r0
	b _08053552
_08053512:
	cmp r4, #9
	bgt _0805351E
	sub r0, r4, #1
	lsl r0, r0, #3
	add r1, r0, r5
	b _08053526
_0805351E:
	add r0, r4, #0
	sub r0, #11
	lsl r0, r0, #3
	add r1, r0, #7
_08053526:
	ldr r0, _0805353C
	add r0, r1, r0
	ldrb r0, [r0, #0]
	asr r0, r6
	mov r1, #1
	and r0, r1
	cmp r0, #0
	bne _08053540
	mov r0, #1
	neg r0, r0
	b _08053552
_0805353C:
	.4byte gUnk_0202D000
_08053540:
	mov r0, #15
	and r0, r4
	lsl r0, r0, #24
	mov r2, #255
	and r5, r2
	lsl r1, r5, #16
	orr r0, r1
	and r6, r2
	orr r0, r6
_08053552:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
