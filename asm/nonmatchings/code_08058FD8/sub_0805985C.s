	thumb_func_start sub_0805985C
sub_0805985C:
	push {r4, lr}
	mov r2, #164
	add r4, r0, #0
	mul r4, r2
	ldr r0, _08059880
	add r4, r4, r0
	lsl r1, r1, #1
	add r4, #160
	add r4, r4, r1
	ldrh r0, [r4, #0]
	bl sub_08058FD8
	mov r0, #0
	strh r0, [r4, #0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08059880:
	.4byte gUnk_030069E4
