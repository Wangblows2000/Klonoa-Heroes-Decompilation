	thumb_func_start sub_08040C50
sub_08040C50:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r4, [r5, #56]
	ldr r1, [r4, #44]
	mov r0, #224
	lsl r0, r0, #24
	and r0, r1
	cmp r0, #0
	beq _08040D2E
	mov r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #0
	beq _08040D2E
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _08040D2E
	cmp r1, #0
	bge _08040CBE
	ldr r0, _08040CF0
	mov r1, #182
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov r1, #60
	bl __umodsi3
	cmp r0, #0
	bne _08040CBE
	mov r1, #1
	neg r1, r1
	add r0, r5, #0
	bl sub_0803F76C
	ldr r2, [r5, #56]
	ldr r0, [r2, #44]
	mov r1, #128
	lsl r1, r1, #7
	orr r0, r1
	str r0, [r2, #44]
	mov r2, #2
	ldrsh r0, [r4, r2]
	mov r1, #10
	bl __divsi3
	mov r2, #0
	ldrsh r1, [r4, r2]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r1, r0
	blt _08040CBE
	mov r0, #112
	bl m4aSongNumStart
_08040CBE:
	ldr r1, _08040CF0
	mov r2, #145
	lsl r2, r2, #1
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	beq _08040D2E
	add r2, #74
	add r0, r1, r2
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08040CF4
	ldr r0, [r5, #56]
	ldr r0, [r0, #44]
	cmp r0, #0
	bge _08040D2E
	mov r0, #0
	mov r1, #12
	mov r2, #12
	bl sub_0803823C
	b _08040D2E
	.align 2, 0
_08040CF0:
	.4byte gUnk_03003670
_08040CF4:
	cmp r0, #64
	bne _08040D12
	ldr r0, [r5, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #22
	and r0, r1
	cmp r0, #0
	beq _08040D2E
	mov r0, #0
	mov r1, #13
	mov r2, #13
	bl sub_0803823C
	b _08040D2E
_08040D12:
	cmp r0, #128
	bne _08040D2E
	ldr r0, [r5, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #23
	and r0, r1
	cmp r0, #0
	beq _08040D2E
	mov r0, #0
	mov r1, #11
	mov r2, #11
	bl sub_0803823C
_08040D2E:
	pop {r4, r5}
	pop {r0}
	bx r0
