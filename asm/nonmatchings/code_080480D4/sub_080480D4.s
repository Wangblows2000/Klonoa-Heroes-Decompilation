	thumb_func_start sub_080480D4
sub_080480D4:
	push {r4, r5, lr}
	add r5, r0, #0
	bl sub_0803F9F8
	add r0, r5, #0
	mov r1, #11
	mov r2, #12
	bl sub_08040A34
	ldr r0, [r5, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	and r0, r1
	cmp r0, #0
	bne _08048102
	ldr r0, _08048148
	ldrb r1, [r5, #2]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r5, #0
	bl _call_via_r1
_08048102:
	add r0, r5, #0
	bl sub_08040350
	add r4, r5, #4
	add r2, r5, #0
	add r2, #16
	add r0, r5, #0
	add r1, r4, #0
	bl sub_0805125C
	cmp r0, #0
	beq _08048158
	ldr r0, [r5, #56]
	ldr r1, [r0, #44]
	mov r0, #128
	lsl r0, r0, #5
	and r1, r0
	cmp r1, #0
	beq _08048150
	ldr r0, [r5, #16]
	neg r0, r0
	str r0, [r5, #16]
	ldr r0, [r5, #24]
	neg r0, r0
	str r0, [r5, #24]
	ldr r0, [r5, #28]
	neg r0, r0
	str r0, [r5, #28]
	ldr r0, [r5, #36]
	neg r0, r0
	str r0, [r5, #36]
	ldr r0, _0804814C
	bl sub_08065D44
	b _08048158
_08048148:
	.4byte gUnk_0825205C
_0804814C:
	.4byte 0x232
_08048150:
	str r1, [r5, #16]
	str r1, [r5, #24]
	str r1, [r5, #28]
	str r1, [r5, #36]
_08048158:
	add r0, r5, #0
	bl sub_08040380
	ldr r0, [r5, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _08048178
	ldr r0, _0804818C
	add r0, #192
	ldr r0, [r0, #0]
	add r1, r4, #0
	bl sub_0803C6C4
_08048178:
	ldrb r0, [r5, #2]
	cmp r0, #5
	beq _08048184
	add r0, r5, #0
	bl sub_080478FC
_08048184:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0804818C:
	.4byte gUnk_03003670
