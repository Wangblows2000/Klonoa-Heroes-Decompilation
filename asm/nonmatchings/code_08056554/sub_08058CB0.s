	thumb_func_start sub_08058CB0
sub_08058CB0:
	push {r4, r5, lr}
	bl sub_08059884
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r1, #0
	ldr r2, _08058CE4
	mov r3, #164
	lsl r3, r3, #2
	add r0, r2, r3
	ldrh r0, [r0, #0]
	cmp r1, r0
	bge _08058CF4
	add r3, #130
	add r5, r2, r3
	add r3, r0, #0
	ldr r0, _08058CE8
	add r2, r2, r0
_08058CD4:
	ldrh r0, [r2, #0]
	cmp r0, r4
	bne _08058CEC
	add r0, r1, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	b _08058CF6
_08058CE4:
	.4byte gUnk_030069D0
_08058CE8:
	.4byte 0x292
_08058CEC:
	add r2, #2
	add r1, #1
	cmp r1, r3
	blt _08058CD4
_08058CF4:
	mov r0, #0
_08058CF6:
	pop {r4, r5}
	pop {r1}
	bx r1
