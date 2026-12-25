	thumb_func_start sub_08059AAC
sub_08059AAC:
	ldr r1, _08059AD8
	ldr r2, [r1, #4]
	mov r0, #164
	mul r0, r2
	add r1, #20
	add r0, r0, r1
	ldr r2, _08059ADC
	mov r3, #14
	ldrsh r1, [r0, r3]
	lsl r1, r1, #1
	add r0, #18
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r1, [r2, #0]
	add r1, r1, r0
	ldrb r0, [r1, #2]
	bx lr
	.align 2, 0
_08059AD8:
	.4byte gUnk_030069D0
_08059ADC:
	.4byte gUnk_0825C884
