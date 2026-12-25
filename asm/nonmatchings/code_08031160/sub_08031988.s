	thumb_func_start sub_08031988
sub_08031988:
	push {r4, r5, lr}
	mov r3, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	mov r4, #1
	neg r4, r4
	mov r2, #204
	lsl r2, r2, #2
	add r0, r0, r2
_0803199A:
	mov r5, #0
	ldrsh r2, [r0, r5]
	cmp r2, r1
	beq _080319A6
	cmp r2, r4
	bne _080319AA
_080319A6:
	add r0, r3, #0
	b _080319B6
_080319AA:
	add r0, #2
	add r3, #1
	cmp r3, #1
	ble _0803199A
	mov r0, #1
	neg r0, r0
_080319B6:
	pop {r4, r5}
	pop {r1}
	bx r1
