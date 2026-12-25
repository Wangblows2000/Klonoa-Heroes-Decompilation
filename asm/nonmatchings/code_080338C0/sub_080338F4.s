	thumb_func_start sub_080338F4
sub_080338F4:
	push {lr}
	add r2, r0, #0
	lsl r1, r1, #16
	lsr r3, r1, #16
	ldrh r1, [r2, #4]
	cmp r1, #0
	bne _08033906
	mov r0, #0
	b _08033932
_08033906:
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08033914
	ldrh r0, [r2, #0]
	ldrh r1, [r2, #2]
	b _0803391E
_08033914:
	ldrh r1, [r2, #2]
	ldrh r0, [r2, #0]
	sub r0, r1, r0
	lsl r0, r0, #16
	lsr r0, r0, #16
_0803391E:
	cmp r0, r1
	beq _08033930
	mul r0, r3
	ldrh r1, [r2, #2]
	bl __divsi3
	lsl r0, r0, #16
	lsr r0, r0, #16
	b _08033932
_08033930:
	add r0, r3, #0
_08033932:
	pop {r1}
	bx r1
