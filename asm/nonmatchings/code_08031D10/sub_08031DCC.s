	thumb_func_start sub_08031DCC
sub_08031DCC:
	push {r4, r5, lr}
	add r5, r0, #0
	cmp r1, r5
	bne _08031DEC
	mov r3, #0
	b _08031DFE
_08031DD8:
	add r0, r4, #0
	bl sub_08031D5C
	add r1, r5, #0
	add r1, #252
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	add r0, r4, #0
	b _08031E26
_08031DEC:
	mov r2, #128
	lsl r2, r2, #1
	add r0, r5, r2
	ldr r0, [r0, #0]
	sub r0, r1, r0
	mov r1, #228
	bl __divsi3
	add r3, r0, #1
_08031DFE:
	mov r0, #128
	lsl r0, r0, #1
	add r2, r5, r0
	mov r0, #228
	add r1, r3, #0
	mul r1, r0
	ldr r0, [r2, #0]
	add r4, r0, r1
	cmp r3, #15
	bgt _08031E24
_08031E12:
	add r0, r4, #0
	add r0, #176
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _08031DD8
	add r3, #1
	add r4, #228
	cmp r3, #15
	ble _08031E12
_08031E24:
	mov r0, #0
_08031E26:
	pop {r4, r5}
	pop {r1}
	bx r1
