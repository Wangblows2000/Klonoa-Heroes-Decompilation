	thumb_func_start sub_080529D0
sub_080529D0:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r7, _08052A20
	mov r6, #0
	ldr r0, _08052A24
	mov r8, r0
	ldr r0, _08052A28
	mov r12, r0
_080529E2:
	ldr r2, [r7, #0]
	cmp r2, #0
	beq _08052A0A
	mov r4, r8
	mov r5, r12
_080529EC:
	ldrh r3, [r4, #0]
	cmp r3, #126
	bhi _08052A16
	ldrh r0, [r4, #0]
	lsl r0, r0, #3
	add r0, r0, r5
	ldr r1, [r2, #4]
	str r1, [r0, #0]
	ldrh r1, [r2, #8]
	strh r1, [r0, #4]
	add r0, r3, #1
	strh r0, [r4, #0]
	ldr r2, [r2, #0]
	cmp r2, #0
	bne _080529EC
_08052A0A:
	sub r7, #4
	add r6, #1
	mov r0, #144
	lsl r0, r0, #1
	cmp r6, r0
	bls _080529E2
_08052A16:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08052A20:
	.4byte gUnk_03005F10
_08052A24:
	.4byte gUnk_03005A80
_08052A28:
	.4byte gUnk_03005680
