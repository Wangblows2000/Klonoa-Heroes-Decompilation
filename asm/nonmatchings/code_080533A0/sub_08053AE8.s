	thumb_func_start sub_08053AE8
sub_08053AE8:
	push {lr}
	bl sub_080536F4
	bl sub_08053558
	bl sub_080534AC
	bl sub_08053374
	ldr r0, _08053B34
	mov r1, #1
	strb r1, [r0, #0]
	ldr r0, _08053B38
	strb r1, [r0, #0]
	ldr r0, _08053B3C
	mov r1, #0
	strh r1, [r0, #0]
	ldr r0, _08053B40
	strb r1, [r0, #0]
	ldr r0, _08053B44
	strb r1, [r0, #0]
	mov r0, #0
	bl sub_080533FC
	mov r0, #0
	mov r1, #0
	bl sub_080533B4
	mov r0, #1
	mov r1, #0
	bl sub_080533B4
	mov r0, #2
	mov r1, #0
	bl sub_080533B4
	pop {r1}
	bx r1
_08053B34:
	.4byte gUnk_030019B8
_08053B38:
	.4byte gUnk_030019B9
_08053B3C:
	.4byte gUnk_030019BA
_08053B40:
	.4byte gUnk_030019BC
_08053B44:
	.4byte gUnk_030019BD
