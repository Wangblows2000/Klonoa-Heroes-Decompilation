	thumb_func_start sub_08055140
sub_08055140:
	push {r4, r5, lr}
	mov r4, #0
	ldr r5, _08055170
_08055146:
	ldr r0, _08055174
	ldr r0, [r0, #0]
	lsl r1, r4, #2
	add r1, r1, r0
	ldr r2, _08055178
	add r1, r1, r2
	ldr r1, [r1, #0]
	sub r2, #4
	add r1, r1, r2
	add r0, r0, r1
	add r1, r5, #0
	bl sub_080564F4
	add r5, #128
	add r4, #1
	cmp r4, #2
	ble _08055146
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08055170:
	.4byte 0x13DC0
_08055174:
	.4byte gUnk_0828FE50
_08055178:
	.4byte gUnk_0828FD24
