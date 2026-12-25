	thumb_func_start sub_08055004
sub_08055004:
	push {lr}
	ldr r3, _08055020
	mov r2, #0
	ldr r1, _08055024
	mov r0, #128
	lsl r0, r0, #2
_08055010:
	stmia r3!, {r2}
	strh r2, [r1, #0]
	add r1, #2
	sub r0, #1
	cmp r0, #0
	bne _08055010
	pop {r0}
	bx r0
_08055020:
	.4byte gUnk_03001A88
_08055024:
	.4byte gUnk_03002A88
