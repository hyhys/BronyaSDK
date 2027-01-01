#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InteractPuzzleItemBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JigsawItemDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JigsawItemState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF12C8F0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETUPITEM_OFFSET UNITYSDK_OFFSET(0xF1248B0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0xF12A130)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADMESH_OFFSET UNITYSDK_OFFSET(0xF12A4A0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADOUTLINE_OFFSET UNITYSDK_OFFSET(0xF12A6D0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_INITOUTLINESHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF12B3A0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CALCURRENTOUTLINEOFFSET_OFFSET UNITYSDK_OFFSET(0xF12B420)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SHOWOUTLINESHADOW_OFFSET UNITYSDK_OFFSET(0xF12B5C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADHINTMESH_OFFSET UNITYSDK_OFFSET(0xF12AB50)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADCOLLIDERMESH_OFFSET UNITYSDK_OFFSET(0xF12B810)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF124A50)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TICK_OFFSET UNITYSDK_OFFSET(0xF11EF90)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF11E720)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF12BBF0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONSELECTUP_OFFSET UNITYSDK_OFFSET(0xF12BC30)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONHOVER_OFFSET UNITYSDK_OFFSET(0xF123260)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONHOVEREXIT_OFFSET UNITYSDK_OFFSET(0xF121890)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONDRAGBEGIN_OFFSET UNITYSDK_OFFSET(0xF12BC70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF12BE60)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETITEMDATA_OFFSET UNITYSDK_OFFSET(0xF12C090)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETANIMATORACTIVE_OFFSET UNITYSDK_OFFSET(0xF124C00)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGEROUTLINEFADEPERFORM_OFFSET UNITYSDK_OFFSET(0xF1296C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGERSUCCESSPERFORM_OFFSET UNITYSDK_OFFSET(0xF12A060)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGERFADEOUTPERFORM_OFFSET UNITYSDK_OFFSET(0xF127B50)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CLEARANIMATORSTATE_OFFSET UNITYSDK_OFFSET(0xF120640)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETSTATE_OFFSET UNITYSDK_OFFSET(0xF11FA10)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDARKSTATE_OFFSET UNITYSDK_OFFSET(0xF12C0E0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETEMPTYSTATE_OFFSET UNITYSDK_OFFSET(0xF12C220)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xF12BA70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDISSOLVECENTER_OFFSET UNITYSDK_OFFSET(0xF128AA0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDISSOLVERATE_OFFSET UNITYSDK_OFFSET(0xF128FD0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETOUTLINEOFFSET_OFFSET UNITYSDK_OFFSET(0xF129570)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETOUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0xF12B300)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_HIDEOUTLINE_OFFSET UNITYSDK_OFFSET(0xF128D60)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETCOLORMASK_OFFSET UNITYSDK_OFFSET(0xF12C3D0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDIRECTION_OFFSET UNITYSDK_OFFSET(0xF12BAE0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ROTATEWITHANIMATION_OFFSET UNITYSDK_OFFSET(0xF122B00)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTROTATEANIMATION_OFFSET UNITYSDK_OFFSET(0xF12C570)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTSCALEANIMATION_OFFSET UNITYSDK_OFFSET(0xF126160)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTMOVETOANIMATION_OFFSET UNITYSDK_OFFSET(0xF123FB0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ISINANIMATION_OFFSET UNITYSDK_OFFSET(0xF1263A0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ITEMDIR2LOCALROTATION_OFFSET UNITYSDK_OFFSET(0xF12C460)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ITEMDIR2LOCALOFFSET_OFFSET UNITYSDK_OFFSET(0xF12C7F0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CALTEXSCALEANDOFFSET_OFFSET UNITYSDK_OFFSET(0xF12B280)

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83299u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDisable = 0x28u;
    static constexpr ::std::size_t kField_IsTarget = 0x29u;
    static constexpr ::std::size_t kField_IsNeedCollect = 0x2Au;
    static constexpr ::std::size_t kField_IsBoundary = 0x2Bu;
    static constexpr ::std::size_t kField_IsBoard = 0x2Cu;
    static constexpr ::std::size_t kField_IsMoveable = 0x2Du;
    static constexpr ::std::size_t kField_IsInteractable = 0x2Eu;
    static constexpr ::std::size_t kField_IsForUI = 0x2Fu;
    static constexpr ::std::size_t kField_IsFocusItem = 0x30u;
    static constexpr ::std::size_t kField_OrderPriority = 0x34u;
    static constexpr ::std::size_t kField_ShapeType = 0x38u;
    static constexpr ::std::size_t kField_InitDirection = 0x3Cu;
    static constexpr ::std::size_t kField_Direction = 0x40u;
    static constexpr ::std::size_t kField_ItemData = 0x48u;
    static constexpr ::std::size_t kField_EmptyTex = 0x50u;
    static constexpr ::std::size_t kField_m_IsOnHover = 0x58u;
    static constexpr ::std::size_t kField_m_PendingDirection = 0x5Cu;
    static constexpr ::std::size_t kField_m_CurState = 0x60u;
    static constexpr ::std::size_t kField_m_DragPosOffset = 0x64u;
    static constexpr ::std::size_t kField_m_MatBlock = 0x70u;
    static constexpr ::std::size_t kField_m_Tex_ST = 0x78u;
    static constexpr ::std::size_t kField_m_Animator = 0x88u;
    static constexpr ::std::size_t kField_m_Material = 0x90u;
    static constexpr ::std::size_t kField_m_MeshFilter = 0x98u;
    static constexpr ::std::size_t kField_m_OutlineRoot = 0xA0u;
    static constexpr ::std::size_t kField_m_OutlineMaterial = 0xA8u;
    static constexpr ::std::size_t kField_m_OutlineMeshFilter = 0xB0u;
    static constexpr ::std::size_t kField_m_RuntimeLoadMeshes = 0xB8u;
    static constexpr ::std::size_t kField_m_ScaleTransit = 0xC0u;
    static constexpr ::std::size_t kField_m_ScaleAnimCurve = 0xC8u;
    static constexpr ::std::size_t kField_m_ScaleSize = 0xD0u;
    static constexpr ::std::size_t kField_m_RotationTransit = 0xD8u;
    static constexpr ::std::size_t kField_m_RotationAnimCurve = 0xE0u;
    static constexpr ::std::size_t kField_m_InitLocalRotation = 0xE8u;
    static constexpr ::std::size_t kField_m_CurrentRotation = 0xF8u;
    static constexpr ::std::size_t kField_m_TargetRotation = 0x108u;
    static constexpr ::std::size_t kField_m_CurrentOutlineOffset = 0x118u;
    static constexpr ::std::size_t kField_m_TargetOutlineOffset = 0x124u;
    static constexpr ::std::size_t kField_m_ShadowTransit = 0x130u;
    static constexpr ::std::size_t kField_m_PositionTransit = 0x138u;
    static constexpr ::std::size_t kField_m_PositionTransitCurve = 0x140u;
    static constexpr ::std::size_t kField_m_CurrentPosition = 0x148u;
    static constexpr ::std::size_t kField_m_TargetPosition = 0x154u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF12C8F0u;
    static constexpr ::std::uintptr_t kRva_SetupItem = 0xF1248B0u;
    static constexpr ::std::uintptr_t kRva_m_SetTexture = 0xF12A130u;
    static constexpr ::std::uintptr_t kRva_m_LoadMesh = 0xF12A4A0u;
    static constexpr ::std::uintptr_t kRva_m_LoadOutline = 0xF12A6D0u;
    static constexpr ::std::uintptr_t kRva_m_InitOutlineShadowOffset = 0xF12B3A0u;
    static constexpr ::std::uintptr_t kRva_m_CalCurrentOutlineOffset = 0xF12B420u;
    static constexpr ::std::uintptr_t kRva_m_ShowOutlineShadow = 0xF12B5C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadHintMesh = 0xF12AB50u;
    static constexpr ::std::uintptr_t kRva_m_LoadColliderMesh = 0xF12B810u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF124A50u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF11EF90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF11E720u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF12BBF0u;
    static constexpr int kSlot_OnSelect = 6;
    static constexpr ::std::uintptr_t kRva_OnSelectUp = 0xF12BC30u;
    static constexpr int kSlot_OnSelectUp = 7;
    static constexpr ::std::uintptr_t kRva_OnHover = 0xF123260u;
    static constexpr int kSlot_OnHover = 8;
    static constexpr ::std::uintptr_t kRva_OnHoverExit = 0xF121890u;
    static constexpr int kSlot_OnHoverExit = 12;
    static constexpr ::std::uintptr_t kRva_OnDragBegin = 0xF12BC70u;
    static constexpr int kSlot_OnDragBegin = 10;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF12BE60u;
    static constexpr int kSlot_OnDrag = 9;
    static constexpr ::std::uintptr_t kRva_SetItemData = 0xF12C090u;
    static constexpr ::std::uintptr_t kRva_SetAnimatorActive = 0xF124C00u;
    static constexpr ::std::uintptr_t kRva_TriggerOutlineFadePerform = 0xF1296C0u;
    static constexpr ::std::uintptr_t kRva_TriggerSuccessPerform = 0xF12A060u;
    static constexpr ::std::uintptr_t kRva_TriggerFadeoutPerform = 0xF127B50u;
    static constexpr ::std::uintptr_t kRva_ClearAnimatorState = 0xF120640u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xF11FA10u;
    static constexpr ::std::uintptr_t kRva_SetDarkState = 0xF12C0E0u;
    static constexpr ::std::uintptr_t kRva_SetEmptyState = 0xF12C220u;
    static constexpr ::std::uintptr_t kRva_SetActive = 0xF12BA70u;
    static constexpr ::std::uintptr_t kRva_SetDissolveCenter = 0xF128AA0u;
    static constexpr ::std::uintptr_t kRva_SetDissolveRate = 0xF128FD0u;
    static constexpr ::std::uintptr_t kRva_SetOutlineOffset = 0xF129570u;
    static constexpr ::std::uintptr_t kRva_SetOutlineColor = 0xF12B300u;
    static constexpr ::std::uintptr_t kRva_HideOutline = 0xF128D60u;
    static constexpr ::std::uintptr_t kRva_SetColorMask = 0xF12C3D0u;
    static constexpr ::std::uintptr_t kRva_SetDirection = 0xF12BAE0u;
    static constexpr ::std::uintptr_t kRva_RotateWithAnimation = 0xF122B00u;
    static constexpr ::std::uintptr_t kRva_StartRotateAnimation = 0xF12C570u;
    static constexpr ::std::uintptr_t kRva_StartScaleAnimation = 0xF126160u;
    static constexpr ::std::uintptr_t kRva_StartMoveToAnimation = 0xF123FB0u;
    static constexpr ::std::uintptr_t kRva_IsInAnimation = 0xF1263A0u;
    static constexpr ::std::uintptr_t kRva_m_ItemDir2LocalRotation = 0xF12C460u;
    static constexpr ::std::uintptr_t kRva_m_ItemDir2LocalOffset = 0xF12C7F0u;
    static constexpr ::std::uintptr_t kRva_m_CalTexScaleAndOffset = 0xF12B280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawPuzzleItem_TypeDefinitionIndex = 83299u;
#pragma pack(push, 1)
class JigsawPuzzleItem : public ::RPG::Client::Prop::InteractPuzzleItemBase {
public:
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::Prop::JigsawPuzzleItem__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass37_0 = ::RPG::Client::Prop::JigsawPuzzleItem__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::Prop::JigsawPuzzleItem__u_u_c_u_DisplayClass38_0;
    ::System::Boolean IsDisable; // 0x28
    ::System::Boolean IsTarget; // 0x29
    ::System::Boolean IsNeedCollect; // 0x2A
    ::System::Boolean IsBoundary; // 0x2B
    ::System::Boolean IsBoard; // 0x2C
    ::System::Boolean IsMoveable; // 0x2D
    ::System::Boolean IsInteractable; // 0x2E
    ::System::Boolean IsForUI; // 0x2F
    ::System::Boolean IsFocusItem; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 OrderPriority; // 0x34
    ::System::Int32 ShapeType; // 0x38
    ::RPG::Client::Prop::JigsawItemDirection InitDirection; // 0x3C
    ::RPG::Client::Prop::JigsawItemDirection Direction; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::Prop::JigsawItemData* ItemData; // 0x48
    ::UnityEngine::Texture2D* EmptyTex; // 0x50
    ::System::Boolean m_IsOnHover; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::RPG::Client::Prop::JigsawItemDirection m_PendingDirection; // 0x5C
    ::RPG::Client::Prop::JigsawItemState m_CurState; // 0x60
    ::UnityEngine::Vector3 m_DragPosOffset; // 0x64
    ::UnityEngine::MaterialPropertyBlock* m_MatBlock; // 0x70
    ::UnityEngine::Vector4 m_Tex_ST; // 0x78
    ::UnityEngine::Animator* m_Animator; // 0x88
    ::UnityEngine::Material* m_Material; // 0x90
    ::UnityEngine::MeshFilter* m_MeshFilter; // 0x98
    ::UnityEngine::Transform* m_OutlineRoot; // 0xA0
    ::UnityEngine::Material* m_OutlineMaterial; // 0xA8
    ::UnityEngine::MeshFilter* m_OutlineMeshFilter; // 0xB0
    ::Il2CppList<::UnityEngine::Mesh*>* m_RuntimeLoadMeshes; // 0xB8
    ::NEOCEOCDEAF* m_ScaleTransit; // 0xC0
    ::UnityEngine::AnimationCurve* m_ScaleAnimCurve; // 0xC8
    ::System::Single m_ScaleSize; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::NEOCEOCDEAF* m_RotationTransit; // 0xD8
    ::UnityEngine::AnimationCurve* m_RotationAnimCurve; // 0xE0
    ::UnityEngine::Quaternion m_InitLocalRotation; // 0xE8
    ::UnityEngine::Quaternion m_CurrentRotation; // 0xF8
    ::UnityEngine::Quaternion m_TargetRotation; // 0x108
    ::UnityEngine::Vector3 m_CurrentOutlineOffset; // 0x118
    ::UnityEngine::Vector3 m_TargetOutlineOffset; // 0x124
    ::NEOCEOCDEAF* m_ShadowTransit; // 0x130
    ::NEOCEOCDEAF* m_PositionTransit; // 0x138
    ::UnityEngine::AnimationCurve* m_PositionTransitCurve; // 0x140
    ::UnityEngine::Vector3 m_CurrentPosition; // 0x148
    ::UnityEngine::Vector3 m_TargetPosition; // 0x154
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF12C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupItem = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetupItem { static constexpr ::std::uintptr_t rva = 0xF1248B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupItem"; using Fn = Fn_SetupItem; };
    ::System::Void SetupItem(::UnityEngine::Texture2D* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETUPITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETUPITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetTexture { static constexpr ::std::uintptr_t rva = 0xF12A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTexture"; using Fn = Fn_m_SetTexture; };
    ::System::Void m_SetTexture(::UnityEngine::Texture2D* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_LoadMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadMesh { static constexpr ::std::uintptr_t rva = 0xF12A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadMesh"; using Fn = Fn_m_LoadMesh; };
    ::System::Void m_LoadMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadOutline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadOutline { static constexpr ::std::uintptr_t rva = 0xF12A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadOutline"; using Fn = Fn_m_LoadOutline; };
    ::System::Void m_LoadOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADOUTLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitOutlineShadowOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOutlineShadowOffset { static constexpr ::std::uintptr_t rva = 0xF12B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOutlineShadowOffset"; using Fn = Fn_m_InitOutlineShadowOffset; };
    ::System::Void m_InitOutlineShadowOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_INITOUTLINESHADOWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_INITOUTLINESHADOWOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalCurrentOutlineOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalCurrentOutlineOffset { static constexpr ::std::uintptr_t rva = 0xF12B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalCurrentOutlineOffset"; using Fn = Fn_m_CalCurrentOutlineOffset; };
    ::UnityEngine::Vector3 m_CalCurrentOutlineOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CALCURRENTOUTLINEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CALCURRENTOUTLINEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOutlineShadow = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ShowOutlineShadow { static constexpr ::std::uintptr_t rva = 0xF12B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowOutlineShadow"; using Fn = Fn_m_ShowOutlineShadow; };
    ::System::Void m_ShowOutlineShadow(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SHOWOUTLINESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SHOWOUTLINESHADOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadHintMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadHintMesh { static constexpr ::std::uintptr_t rva = 0xF12AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadHintMesh"; using Fn = Fn_m_LoadHintMesh; };
    ::System::Void m_LoadHintMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADHINTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADHINTMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadColliderMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadColliderMesh { static constexpr ::std::uintptr_t rva = 0xF12B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadColliderMesh"; using Fn = Fn_m_LoadColliderMesh; };
    ::System::Void m_LoadColliderMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADCOLLIDERMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_LOADCOLLIDERMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF124A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::Prop::PuzzleBoardBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF11EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF11E720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF12BBF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnSelectUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelectUp { static constexpr ::std::uintptr_t rva = 0xF12BC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnSelectUp"; using Fn = Fn_OnSelectUp; };
    ::System::Void OnSelectUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONSELECTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONSELECTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectUp() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnHover = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHover { static constexpr ::std::uintptr_t rva = 0xF123260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnHover"; using Fn = Fn_OnHover; };
    ::System::Void OnHover(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONHOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHover(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnHoverExit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHoverExit { static constexpr ::std::uintptr_t rva = 0xF121890u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnHoverExit"; using Fn = Fn_OnHoverExit; };
    ::System::Void OnHoverExit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONHOVEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONHOVEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHoverExit(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnDragBegin = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDragBegin { static constexpr ::std::uintptr_t rva = 0xF12BC70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDragBegin"; using Fn = Fn_OnDragBegin; };
    ::System::Void OnDragBegin(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONDRAGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONDRAGBEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDragBegin(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF12BE60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ONDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_SetItemData = ::System::Void (*)(void*, ::RPG::Client::Prop::JigsawItemData*, const ::MethodInfo*);
    struct Hook_SetItemData { static constexpr ::std::uintptr_t rva = 0xF12C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemData"; using Fn = Fn_SetItemData; };
    ::System::Void SetItemData(::RPG::Client::Prop::JigsawItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::JigsawItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAnimatorActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimatorActive { static constexpr ::std::uintptr_t rva = 0xF124C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimatorActive"; using Fn = Fn_SetAnimatorActive; };
    ::System::Void SetAnimatorActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETANIMATORACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETANIMATORACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerOutlineFadePerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerOutlineFadePerform { static constexpr ::std::uintptr_t rva = 0xF1296C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerOutlineFadePerform"; using Fn = Fn_TriggerOutlineFadePerform; };
    ::System::Void TriggerOutlineFadePerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGEROUTLINEFADEPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGEROUTLINEFADEPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerSuccessPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerSuccessPerform { static constexpr ::std::uintptr_t rva = 0xF12A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSuccessPerform"; using Fn = Fn_TriggerSuccessPerform; };
    ::System::Void TriggerSuccessPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGERSUCCESSPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGERSUCCESSPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerFadeoutPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerFadeoutPerform { static constexpr ::std::uintptr_t rva = 0xF127B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFadeoutPerform"; using Fn = Fn_TriggerFadeoutPerform; };
    ::System::Void TriggerFadeoutPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGERFADEOUTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_TRIGGERFADEOUTPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAnimatorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAnimatorState { static constexpr ::std::uintptr_t rva = 0xF120640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAnimatorState"; using Fn = Fn_ClearAnimatorState; };
    ::System::Void ClearAnimatorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CLEARANIMATORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CLEARANIMATORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::RPG::Client::Prop::JigsawItemState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xF11FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::RPG::Client::Prop::JigsawItemState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::JigsawItemState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDarkState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDarkState { static constexpr ::std::uintptr_t rva = 0xF12C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDarkState"; using Fn = Fn_SetDarkState; };
    ::System::Void SetDarkState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDARKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDARKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEmptyState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEmptyState { static constexpr ::std::uintptr_t rva = 0xF12C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmptyState"; using Fn = Fn_SetEmptyState; };
    ::System::Void SetEmptyState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETEMPTYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETEMPTYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0xF12BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDissolveCenter = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetDissolveCenter { static constexpr ::std::uintptr_t rva = 0xF128AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDissolveCenter"; using Fn = Fn_SetDissolveCenter; };
    ::System::Void SetDissolveCenter(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDISSOLVECENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDISSOLVECENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDissolveRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDissolveRate { static constexpr ::std::uintptr_t rva = 0xF128FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDissolveRate"; using Fn = Fn_SetDissolveRate; };
    ::System::Void SetDissolveRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDISSOLVERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDISSOLVERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOutlineOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutlineOffset { static constexpr ::std::uintptr_t rva = 0xF129570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutlineOffset"; using Fn = Fn_SetOutlineOffset; };
    ::System::Void SetOutlineOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETOUTLINEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETOUTLINEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOutlineColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetOutlineColor { static constexpr ::std::uintptr_t rva = 0xF12B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutlineColor"; using Fn = Fn_SetOutlineColor; };
    ::System::Void SetOutlineColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETOUTLINECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETOUTLINECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideOutline = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideOutline { static constexpr ::std::uintptr_t rva = 0xF128D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOutline"; using Fn = Fn_HideOutline; };
    ::System::Void HideOutline(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_HIDEOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_HIDEOUTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColorMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetColorMask { static constexpr ::std::uintptr_t rva = 0xF12C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorMask"; using Fn = Fn_SetColorMask; };
    ::System::Void SetColorMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETCOLORMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETCOLORMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDirection = ::System::Void (*)(void*, ::RPG::Client::Prop::JigsawItemDirection, const ::MethodInfo*);
    struct Hook_SetDirection { static constexpr ::std::uintptr_t rva = 0xF12BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirection"; using Fn = Fn_SetDirection; };
    ::System::Void SetDirection(::RPG::Client::Prop::JigsawItemDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::JigsawItemDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_SETDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateWithAnimation = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_RotateWithAnimation { static constexpr ::std::uintptr_t rva = 0xF122B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateWithAnimation"; using Fn = Fn_RotateWithAnimation; };
    ::System::Void RotateWithAnimation(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ROTATEWITHANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ROTATEWITHANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartRotateAnimation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartRotateAnimation { static constexpr ::std::uintptr_t rva = 0xF12C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRotateAnimation"; using Fn = Fn_StartRotateAnimation; };
    ::System::Void StartRotateAnimation(::UnityEngine::Quaternion a1, ::UnityEngine::AnimationCurve* a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTROTATEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTROTATEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartScaleAnimation = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartScaleAnimation { static constexpr ::std::uintptr_t rva = 0xF126160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartScaleAnimation"; using Fn = Fn_StartScaleAnimation; };
    ::System::Void StartScaleAnimation(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTSCALEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTSCALEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartMoveToAnimation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_StartMoveToAnimation { static constexpr ::std::uintptr_t rva = 0xF123FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMoveToAnimation"; using Fn = Fn_StartMoveToAnimation; };
    ::System::Void StartMoveToAnimation(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Action* a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTMOVETOANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_STARTMOVETOANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsInAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInAnimation { static constexpr ::std::uintptr_t rva = 0xF1263A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInAnimation"; using Fn = Fn_IsInAnimation; };
    ::System::Boolean IsInAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ISINANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ISINANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ItemDir2LocalRotation = ::UnityEngine::Quaternion (*)(void*, ::RPG::Client::Prop::JigsawItemDirection, const ::MethodInfo*);
    struct Hook_m_ItemDir2LocalRotation { static constexpr ::std::uintptr_t rva = 0xF12C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ItemDir2LocalRotation"; using Fn = Fn_m_ItemDir2LocalRotation; };
    ::UnityEngine::Quaternion m_ItemDir2LocalRotation(::RPG::Client::Prop::JigsawItemDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ITEMDIR2LOCALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::RPG::Client::Prop::JigsawItemDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ITEMDIR2LOCALROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ItemDir2LocalOffset = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::JigsawItemDirection, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ItemDir2LocalOffset { static constexpr ::std::uintptr_t rva = 0xF12C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ItemDir2LocalOffset"; using Fn = Fn_m_ItemDir2LocalOffset; };
    ::UnityEngine::Vector3 m_ItemDir2LocalOffset(::RPG::Client::Prop::JigsawItemDirection a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ITEMDIR2LOCALOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::JigsawItemDirection, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_ITEMDIR2LOCALOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalTexScaleAndOffset = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CalTexScaleAndOffset { static constexpr ::std::uintptr_t rva = 0xF12B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalTexScaleAndOffset"; using Fn = Fn_m_CalTexScaleAndOffset; };
    ::System::Void m_CalTexScaleAndOffset(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CALTEXSCALEANDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_CALTEXSCALEANDOFFSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawPuzzleItem) == 0x160, "JigsawPuzzleItem size mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsDisable) == 0x28, "JigsawPuzzleItem.IsDisable offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsTarget) == 0x29, "JigsawPuzzleItem.IsTarget offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsNeedCollect) == 0x2A, "JigsawPuzzleItem.IsNeedCollect offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsBoundary) == 0x2B, "JigsawPuzzleItem.IsBoundary offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsBoard) == 0x2C, "JigsawPuzzleItem.IsBoard offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsMoveable) == 0x2D, "JigsawPuzzleItem.IsMoveable offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsInteractable) == 0x2E, "JigsawPuzzleItem.IsInteractable offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsForUI) == 0x2F, "JigsawPuzzleItem.IsForUI offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, IsFocusItem) == 0x30, "JigsawPuzzleItem.IsFocusItem offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, OrderPriority) == 0x34, "JigsawPuzzleItem.OrderPriority offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, ShapeType) == 0x38, "JigsawPuzzleItem.ShapeType offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, InitDirection) == 0x3C, "JigsawPuzzleItem.InitDirection offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, Direction) == 0x40, "JigsawPuzzleItem.Direction offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, ItemData) == 0x48, "JigsawPuzzleItem.ItemData offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, EmptyTex) == 0x50, "JigsawPuzzleItem.EmptyTex offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_IsOnHover) == 0x58, "JigsawPuzzleItem.m_IsOnHover offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_PendingDirection) == 0x5C, "JigsawPuzzleItem.m_PendingDirection offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_CurState) == 0x60, "JigsawPuzzleItem.m_CurState offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_DragPosOffset) == 0x64, "JigsawPuzzleItem.m_DragPosOffset offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_MatBlock) == 0x70, "JigsawPuzzleItem.m_MatBlock offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_Tex_ST) == 0x78, "JigsawPuzzleItem.m_Tex_ST offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_Animator) == 0x88, "JigsawPuzzleItem.m_Animator offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_Material) == 0x90, "JigsawPuzzleItem.m_Material offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_MeshFilter) == 0x98, "JigsawPuzzleItem.m_MeshFilter offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_OutlineRoot) == 0xA0, "JigsawPuzzleItem.m_OutlineRoot offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_OutlineMaterial) == 0xA8, "JigsawPuzzleItem.m_OutlineMaterial offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_OutlineMeshFilter) == 0xB0, "JigsawPuzzleItem.m_OutlineMeshFilter offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_RuntimeLoadMeshes) == 0xB8, "JigsawPuzzleItem.m_RuntimeLoadMeshes offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_ScaleTransit) == 0xC0, "JigsawPuzzleItem.m_ScaleTransit offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_ScaleAnimCurve) == 0xC8, "JigsawPuzzleItem.m_ScaleAnimCurve offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_ScaleSize) == 0xD0, "JigsawPuzzleItem.m_ScaleSize offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_RotationTransit) == 0xD8, "JigsawPuzzleItem.m_RotationTransit offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_RotationAnimCurve) == 0xE0, "JigsawPuzzleItem.m_RotationAnimCurve offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_InitLocalRotation) == 0xE8, "JigsawPuzzleItem.m_InitLocalRotation offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_CurrentRotation) == 0xF8, "JigsawPuzzleItem.m_CurrentRotation offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_TargetRotation) == 0x108, "JigsawPuzzleItem.m_TargetRotation offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_CurrentOutlineOffset) == 0x118, "JigsawPuzzleItem.m_CurrentOutlineOffset offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_TargetOutlineOffset) == 0x124, "JigsawPuzzleItem.m_TargetOutlineOffset offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_ShadowTransit) == 0x130, "JigsawPuzzleItem.m_ShadowTransit offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_PositionTransit) == 0x138, "JigsawPuzzleItem.m_PositionTransit offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_PositionTransitCurve) == 0x140, "JigsawPuzzleItem.m_PositionTransitCurve offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_CurrentPosition) == 0x148, "JigsawPuzzleItem.m_CurrentPosition offset mismatch");
static_assert(offsetof(JigsawPuzzleItem, m_TargetPosition) == 0x154, "JigsawPuzzleItem.m_TargetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
