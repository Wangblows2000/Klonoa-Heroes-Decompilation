	thumb_func_start sub_08054BF8
sub_08054BF8:
	push {lr}
	bl sub_08054BE4
	ldr r1, _08054C20
	mov r0, #0
	str r0, [r1, #56]
	str r0, [r1, #60]
	str r0, [r1, #64]
	ldr r1, _08054C24
	ldr r0, _08054C28
	str r0, [r1, #0]
	ldr r2, _08054C2C
	str r2, [r1, #4]
	ldr r0, _08054C30
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	ldr r0, _08054C34
	str r2, [r0, #0]
	pop {r0}
	bx r0
_08054C20:
	.4byte gUnk_03005F60
_08054C24:
	.4byte 0x40000D4
_08054C28:
	.4byte 0x8000104
_08054C2C:
	.4byte gUnk_030061D0
_08054C30:
	.4byte 0x84000200
_08054C34:
	.4byte gUnk_03007FFC
