	thumb_func_start SceneViewed_Access
SceneViewed_Access:
	push {r4, lr}
	add r4, r0, #0
	sub r0, r4, #1
	cmp r0, #16
	bhi _08033FF2
	cmp r1, #7
	bhi _08033FF2
	cmp r2, #7
	bhi _08033FF2
	add r0, r4, #0
	sub r0, #9
	cmp r0, #1
	bhi _08033FF8
_08033FF2:
	mov r0, #1
	neg r0, r0
	b _08034012
_08033FF8:
	cmp r3, #0
	bne _0803400A
	add r0, r4, #0
	bl CutsceneFlags_CheckSeen
	cmp r0, #0
	blt _08034010
	mov r0, #1
	b _08034012
_0803400A:
	add r0, r4, #0
	bl CutsceneFlags_SetSeen
_08034010:
	mov r0, #0
_08034012:
	pop {r4}
	pop {r1}
	bx r1
