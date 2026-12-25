	thumb_func_start sub_080148D8
sub_080148D8:
	push {lr}
	add r2, r0, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	beq _08014902
	cmp r0, #2
	bgt _080148F2
	cmp r0, #0
	beq _080148FC
	b _08014920
_080148F2:
	cmp r0, #4
	beq _08014908
	cmp r0, #6
	beq _08014916
	b _08014920
_080148FC:
	ldr r0, [r1, #12]
	ldr r1, [r2, #12]
	b _0801491A
_08014902:
	ldr r0, [r1, #4]
	ldr r1, [r2, #4]
	b _0801490C
_08014908:
	ldr r0, [r1, #12]
	ldr r1, [r2, #12]
_0801490C:
	sub r0, r0, r1
	cmp r0, #0
	ble _08014920
_08014912:
	mov r0, #1
	b _08014922
_08014916:
	ldr r0, [r1, #4]
	ldr r1, [r2, #4]
_0801491A:
	sub r0, r0, r1
	cmp r0, #0
	blt _08014912
_08014920:
	mov r0, #0
_08014922:
	pop {r1}
	bx r1
