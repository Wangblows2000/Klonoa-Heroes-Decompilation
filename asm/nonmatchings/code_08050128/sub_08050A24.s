	thumb_func_start sub_08050A24
sub_08050A24:
	push {r4, r5, lr}
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #0
	bl sub_080550D8
	bl sub_08023F94
	mov r4, #0
_08050A36:
	add r0, r4, #0
	bl sub_0803EF54
	add r1, r0, #0
	add r0, r4, #0
	bl sub_08058DE8
	add r4, #1
	cmp r4, #2
	ble _08050A36
	ldr r4, _08050AE4
	mov r1, #172
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	bl sub_08058DA0
	add r5, r4, #0
	add r5, #204
	mov r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #10
	beq _08050A6A
	mov r0, #1
	bl sub_08053724
_08050A6A:
	add r0, r4, #0
	add r0, #212
	mov r1, #0
	strb r1, [r0, #0]
	mov r0, #144
	lsl r0, r0, #1
	add r2, r4, r0
	mov r0, #1
	strb r0, [r2, #0]
	add r0, r4, #0
	add r0, #210
	ldrh r1, [r0, #0]
	cmp r1, #0
	bne _08050ACC
	sub r0, #2
	strb r1, [r0, #0]
	mov r0, #2
	strb r0, [r2, #0]
	mov r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #10
	bne _08050AB6
	mov r0, #3
	strb r0, [r2, #0]
	mov r4, #0
_08050A9C:
	add r0, r4, #0
	mov r1, #250
	lsl r1, r1, #2
	bl sub_0803E1AC
	add r0, r4, #0
	mov r1, #224
	lsl r1, r1, #24
	bl sub_0803F800
	add r4, #1
	cmp r4, #2
	ble _08050A9C
_08050AB6:
	bl sub_08053BD4
	ldr r1, _08050AE8
	cmp r0, r1
	bne _08050ACC
	ldr r0, _08050AE4
	mov r1, #144
	lsl r1, r1, #1
	add r0, r0, r1
	mov r1, #1
	strb r1, [r0, #0]
_08050ACC:
	ldr r4, _08050AE4
	add r0, r4, #0
	add r0, #204
	ldr r0, [r0, #0]
	ldr r1, _08050AEC
	and r0, r1
	ldr r1, _08050AF0
	cmp r0, r1
	bne _08050AF4
	bl sub_0804F628
	b _08050B06
_08050AE4:
	.4byte gUnk_03003670
_08050AE8:
	.4byte 0x3020003
_08050AEC:
	.4byte 0xFFFFFF
_08050AF0:
	.4byte 0x30108
_08050AF4:
	bl sub_08054340
	mov r1, #0
	mov r0, #1
	strb r0, [r4, #3]
	ldrb r0, [r4, #0]
	add r0, #1
	strb r0, [r4, #0]
	strb r1, [r4, #1]
_08050B06:
	pop {r4, r5}
	pop {r0}
	bx r0
