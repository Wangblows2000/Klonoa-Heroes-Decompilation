	thumb_func_start sub_08026C5C
sub_08026C5C:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r5, r0, #0
	add r6, r1, #0
	ldr r0, [r5, #100]
	mov r2, #8
	ldrsh r1, [r5, r2]
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	ldr r4, [r0, #0]
	add r0, r4, #0
	bl sub_08025AEC
	cmp r0, #0
	bne _08026CBA
	ldr r0, [r5, #100]
	add r1, r6, #0
	bl sub_08006538
	mov r1, #4
	bl sub_08006538
	add r2, r0, #0
	mov r0, #192
	lsl r0, r0, #1
	add r3, r5, r0
	mov r0, #3
	str r0, [sp, #0]
	add r4, r5, #0
	add r4, #180
	ldr r0, [r4, #0]
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r1, #24
	ldrsh r0, [r5, r1]
	str r0, [sp, #12]
	mov r0, #7
	str r0, [sp, #16]
	mov r0, #13
	mov r1, #3
	bl sub_08025470
	b _08026D5C
_08026CBA:
	add r0, r4, #0
	bl sub_08025A84
	cmp r0, #0
	beq _08026CFE
	cmp r0, #9
	bgt _08026CCC
	mov r1, #1
	b _08026CD2
_08026CCC:
	cmp r0, #99
	bgt _08026CDA
	mov r1, #2
_08026CD2:
	add r2, sp, #20
	bl sub_080257F4
	b _08026CE2
_08026CDA:
	mov r1, #3
	add r2, sp, #20
	bl sub_080257F4
_08026CE2:
	ldr r0, [r5, #96]
	mov r1, #12
	bl sub_08006538
	add r1, r5, #0
	add r1, #112
	ldrh r1, [r1, #0]
	add r4, r5, #0
	add r4, #116
	add r2, sp, #20
	add r3, r4, #0
	bl sub_08025A30
	b _08026D3C
_08026CFE:
	add r0, r4, #0
	bl sub_08025AEC
	cmp r0, #9
	bgt _08026D0C
	mov r1, #1
	b _08026D12
_08026D0C:
	cmp r0, #99
	bgt _08026D1A
	mov r1, #2
_08026D12:
	add r2, sp, #20
	bl sub_080257F4
	b _08026D22
_08026D1A:
	mov r1, #3
	add r2, sp, #20
	bl sub_080257F4
_08026D22:
	ldr r0, [r5, #96]
	mov r1, #13
	bl sub_08006538
	add r1, r5, #0
	add r1, #112
	ldrh r1, [r1, #0]
	add r4, r5, #0
	add r4, #116
	add r2, sp, #20
	add r3, r4, #0
	bl sub_08025A30
_08026D3C:
	add r2, r4, #0
	mov r0, #192
	lsl r0, r0, #1
	add r3, r5, r0
	mov r0, #3
	str r0, [sp, #0]
	add r4, r5, #0
	add r4, #180
	ldr r0, [r4, #0]
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #13
	mov r1, #3
	bl sub_080252D8
_08026D5C:
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
