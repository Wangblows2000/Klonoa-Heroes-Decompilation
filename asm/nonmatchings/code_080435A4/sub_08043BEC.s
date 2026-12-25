	thumb_func_start sub_08043BEC
sub_08043BEC:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldr r7, [r6, #80]
	ldr r5, [r6, #56]
	ldrh r2, [r5, #24]
	mov r0, #24
	ldrsh r1, [r5, r0]
	cmp r1, #1
	bne _08043C0A
	mov r0, #0
	strh r0, [r5, #24]
	add r0, r6, #0
	bl sub_08043AFC
	b _08043C9C
_08043C0A:
	cmp r1, #0
	ble _08043C14
	sub r0, r2, #1
	strh r0, [r5, #24]
	b _08043C9C
_08043C14:
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	bne _08043C28
	mov r0, #0
	strh r0, [r5, #24]
	add r0, r6, #0
	bl sub_08043AD4
	b _08043C9C
_08043C28:
	cmp r1, #0
	bge _08043C32
	add r0, r2, #1
	strh r0, [r5, #24]
	b _08043C9C
_08043C32:
	ldr r0, [r5, #4]
	cmp r0, #1
	bne _08043C9C
	ldr r1, _08043C68
	ldr r0, [r5, #12]
	lsl r0, r0, #4
	add r1, #4
	add r0, r0, r1
	ldr r1, [r5, #0]
	ldr r0, [r0, #0]
	cmp r1, r0
	bne _08043C9C
	ldr r0, [r5, #8]
	add r0, #1
	ldr r1, [r6, #76]
	cmp r0, r1
	bge _08043C6C
	mov r1, #20
	ldrsh r0, [r5, r1]
	cmp r0, #1
	beq _08043C9C
	add r0, r6, #0
	mov r1, #1
	bl sub_08043BA0
	b _08043C9C
	.align 2, 0
_08043C68:
	.4byte gUnk_08069F38
_08043C6C:
	mov r0, #20
	ldrsh r4, [r5, r0]
	cmp r4, #0
	bne _08043C86
	add r0, r6, #0
	mov r1, #1
	bl sub_08043B44
	str r4, [r5, #8]
	mov r1, #0
	ldrsh r0, [r7, r1]
	str r0, [r5, #12]
	b _08043C9C
_08043C86:
	cmp r4, #2
	bne _08043C9C
	mov r0, #0
	str r0, [r5, #8]
	mov r1, #0
	ldrsh r0, [r7, r1]
	str r0, [r5, #12]
	add r0, r6, #0
	mov r1, #0
	bl sub_08043B44
_08043C9C:
	ldr r0, [r5, #44]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _08043CDC
	ldr r2, _08043CC4
	ldrh r1, [r2, #10]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	cmp r0, #0
	beq _08043CC8
	mov r1, #1
	neg r1, r1
	add r0, r6, #0
	bl sub_08043BA0
	b _08043CDC
	.align 2, 0
_08043CC4:
	.4byte gUnk_03005F60
_08043CC8:
	ldrh r1, [r2, #10]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _08043CDC
	add r0, r6, #0
	mov r1, #1
	bl sub_08043BA0
_08043CDC:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
