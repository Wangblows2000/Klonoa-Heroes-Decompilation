	thumb_func_start sub_080608F0
sub_080608F0:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldrb r0, [r5, #0]
	cmp r0, #75
	beq _0806090A
	cmp r0, #75
	bgt _08060904
	cmp r0, #71
	beq _0806090E
	b _08060922
_08060904:
	cmp r0, #80
	beq _08060912
	b _08060922
_0806090A:
	mov r1, #0
	b _08060914
_0806090E:
	mov r1, #1
	b _08060914
_08060912:
	mov r1, #2
_08060914:
	mov r0, #164
	mul r1, r0
	ldr r0, _08060928
	add r4, r1, r0
	ldrh r0, [r4, #16]
	cmp r0, #9
	bls _0806092C
_08060922:
	mov r0, #0
	b _08060966
	.align 2, 0
_08060928:
	.4byte gUnk_030069E4
_0806092C:
	ldr r2, _08060944
	ldr r1, [r2, #0]
	ldr r3, _08060948
	add r0, r1, r3
	ldrh r3, [r0, #0]
	add r1, r1, r2
	mov r2, #0
	ldrh r0, [r4, #16]
	add r6, r4, #0
	add r6, #18
	b _08060950
	.align 2, 0
_08060944:
	.4byte gUnk_0825C884
_08060948:
	.4byte gUnk_0825C880
_0806094C:
	add r2, #1
	add r1, #120
_08060950:
	cmp r2, r3
	bge _08060958
	cmp r1, r5
	bne _0806094C
_08060958:
	lsl r0, r0, #1
	add r0, r6, r0
	strh r2, [r0, #0]
	ldrh r0, [r4, #16]
	add r0, #1
	strh r0, [r4, #16]
	mov r0, #1
_08060966:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
