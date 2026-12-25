	thumb_func_start sub_0805447C
sub_0805447C:
	push {lr}
	ldr r1, _080544AC
	mov r0, #20
	strb r0, [r1, #0]
	ldr r1, _080544B0
	mov r0, #0
	strb r0, [r1, #0]
	ldr r1, _080544B4
	mov r0, #0
	strh r0, [r1, #0]
	mov r0, #0
	mov r1, #4
	bl sub_080533B4
	mov r0, #1
	mov r1, #4
	bl sub_080533B4
	mov r0, #2
	mov r1, #4
	bl sub_080533B4
	pop {r1}
	bx r1
_080544AC:
	.4byte gUnk_030019B8
_080544B0:
	.4byte gUnk_030019B9
_080544B4:
	.4byte gUnk_030019BA
