	thumb_func_start sub_08055A54
sub_08055A54:
	push {r4, r5, r6, lr}
	add r6, r1, #0
	add r1, r3, #0
	mov r3, #164
	add r4, r0, #0
	mul r4, r3
	ldr r3, _08055AB4
	add r4, r4, r3
	ldr r3, _08055AB8
	ldr r5, [r3, #0]
	sub r3, #112
	add r5, r5, r3
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	ldr r3, _08055ABC
	lsl r2, r2, #1
	add r4, #92
	add r4, r4, r2
	ldrh r2, [r4, #0]
	lsl r0, r2, #4
	sub r0, r0, r2
	lsl r0, r0, #3
	ldr r2, _08055AC0
	add r0, r0, r2
	ldr r2, [r3, #0]
	add r2, r2, r0
	ldrb r0, [r2, #2]
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	add r0, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	mov r3, #128
	lsl r3, r3, #9
	add r6, r6, r3
	add r0, r5, #0
	add r1, r6, #0
	bl sub_080564F4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08055AB4:
	.4byte gUnk_030069E4
_08055AB8:
	.4byte gUnk_0828FD90
_08055ABC:
	.4byte gUnk_0825C888
_08055AC0:
	.4byte gUnk_0825C884
