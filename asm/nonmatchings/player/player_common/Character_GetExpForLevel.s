	thumb_func_start Character_GetExpForLevel
Character_GetExpForLevel:
	push {r4, lr}
	add r2, r0, #0
	add r3, r1, #0
	ldr r0, _0803FE4C
	cmp r2, #59
	bgt _0803FE50
	ldr r1, [r0, #28]
	add r1, r1, r0
	ldr r0, [r0, #8]
	mul r0, r3
	add r1, r1, r0
	lsl r0, r2, #1
	add r0, r0, r1
	mov r1, #0
	ldrsh r0, [r0, r1]
	b _0803FE54
_0803FE4C:
	.4byte gCharacterGrowthTable
_0803FE50:
	mov r0, #1
	neg r0, r0
_0803FE54:
	pop {r4}
	pop {r1}
	bx r1
