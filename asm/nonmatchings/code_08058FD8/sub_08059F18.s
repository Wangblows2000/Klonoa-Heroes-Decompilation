	thumb_func_start sub_08059F18
sub_08059F18:
	push {r4, lr}
	mov r4, #0
_08059F1C:
	ldrb r3, [r0, #0]
	ldrb r2, [r1, #0]
	cmp r3, r2
	bls _08059F28
	mov r0, #1
	b _08059F3E
_08059F28:
	cmp r3, r2
	bcs _08059F32
	mov r0, #1
	neg r0, r0
	b _08059F3E
_08059F32:
	add r0, #1
	add r1, #1
	add r4, #1
	cmp r4, #4
	ble _08059F1C
	mov r0, #0
_08059F3E:
	pop {r4}
	pop {r1}
	bx r1
