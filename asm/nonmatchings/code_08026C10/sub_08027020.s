	thumb_func_start sub_08027020
sub_08027020:
	push {lr}
	add r1, r0, #0
	mov r2, #30
	ldrsh r0, [r1, r2]
	cmp r0, #1
	beq _08027032
	cmp r0, #2
	beq _0802704E
	b _0802706C
_08027032:
	ldrb r0, [r1, #7]
	sub r0, #1
	mov r2, #0
	strb r0, [r1, #7]
	lsl r0, r0, #24
	cmp r0, #0
	bgt _08027044
	strb r2, [r1, #7]
	strh r2, [r1, #30]
_08027044:
	mov r0, #7
	ldrsb r0, [r1, r0]
	bl sub_08026FF0
	b _0802706C
_0802704E:
	ldrb r0, [r1, #7]
	add r0, #1
	strb r0, [r1, #7]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #15
	ble _08027064
	mov r0, #16
	strb r0, [r1, #7]
	mov r0, #0
	strh r0, [r1, #30]
_08027064:
	mov r0, #7
	ldrsb r0, [r1, r0]
	bl sub_08026FF0
_0802706C:
	pop {r0}
	bx r0
