	thumb_func_start sub_08064BF0
sub_08064BF0:
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r2, #0
	cmp r0, #4
	bne _08064C0C
	ldr r1, _08064C04
	ldr r0, _08064C08
	str r0, [r1, #0]
	b _08064C28
	.align 2, 0
_08064C04:
	.4byte gUnk_03006FAC
_08064C08:
	.4byte gUnk_0806AB10
_08064C0C:
	cmp r0, #64
	bne _08064C20
	ldr r1, _08064C18
	ldr r0, _08064C1C
	str r0, [r1, #0]
	b _08064C28
_08064C18:
	.4byte gUnk_03006FAC
_08064C1C:
	.4byte gUnk_0806AB1C
_08064C20:
	ldr r1, _08064C2C
	ldr r0, _08064C30
	str r0, [r1, #0]
	mov r2, #1
_08064C28:
	add r0, r2, #0
	bx lr
_08064C2C:
	.4byte gUnk_03006FAC
_08064C30:
	.4byte gUnk_0806AB10
