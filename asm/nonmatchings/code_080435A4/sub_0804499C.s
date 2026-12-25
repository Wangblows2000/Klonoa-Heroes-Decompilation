	thumb_func_start sub_0804499C
sub_0804499C:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	add r5, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r5, #0
	bne _080449CE
	ldr r0, _080449D4
	ldr r1, _080449D8
	bl sub_080550D8
	ldr r0, _080449DC
	mov r1, #16
	bl sub_080550D8
	str r5, [r4, #68]
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #0
	bl sub_080550D8
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_080449CE:
	pop {r4, r5}
	pop {r0}
	bx r0
_080449D4:
	.4byte 0x4000050
_080449D8:
	.4byte 0x3F7F
_080449DC:
	.4byte 0x4000052
