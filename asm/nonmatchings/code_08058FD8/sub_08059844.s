	thumb_func_start sub_08059844
sub_08059844:
	mov r2, #164
	mul r0, r2
	ldr r2, _08059858
	add r0, r0, r2
	lsl r1, r1, #1
	add r0, #160
	add r0, r0, r1
	mov r1, #0
	strh r1, [r0, #0]
	bx lr
_08059858:
	.4byte gUnk_030069E4
