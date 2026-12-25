	thumb_func_start sub_08055028
sub_08055028:
	push {lr}
	mov r2, #0
	ldr r1, _08055040
	mov r0, #128
	lsl r0, r0, #2
_08055032:
	strh r2, [r1, #0]
	add r1, #2
	sub r0, #1
	cmp r0, #0
	bne _08055032
	pop {r0}
	bx r0
_08055040:
	.4byte gUnk_03002A88
