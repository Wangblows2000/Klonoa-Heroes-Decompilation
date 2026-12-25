	thumb_func_start sub_0803722C
sub_0803722C:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	add r5, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r5, #0
	bne _08037270
	add r0, r4, #0
	mov r1, #4
	mov r2, #1
	bl sub_0803E768
	mov r0, #42
	mov r1, #150
	bl sub_08040FC4
	ldr r0, _08037278
	mov r1, #172
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov r1, #6
	bl sub_0803DB80
	str r5, [r4, #72]
	mov r0, #40
	str r0, [r4, #76]
	mov r0, #77
	bl sub_08065D44
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08037270:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08037278:
	.4byte gUnk_03003670
