#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InteractPuzzleItemBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/or/OracleItemColor.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/or/OracleItemState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF16D050)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_TICK_OFFSET UNITYSDK_OFFSET(0xF16BB20)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF16BF70)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF16C010)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONSELECTUP_OFFSET UNITYSDK_OFFSET(0xF16C050)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONHOVER_OFFSET UNITYSDK_OFFSET(0xF16C090)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONHOVEREXIT_OFFSET UNITYSDK_OFFSET(0xF16C0E0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONDRAGBEGIN_OFFSET UNITYSDK_OFFSET(0xF16C130)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF16C310)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_REFRESHITEM_OFFSET UNITYSDK_OFFSET(0xF16C8D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETSTATE_OFFSET UNITYSDK_OFFSET(0xF16CC40)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETCENTERLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xF16CC90)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETRASTERSPACEVERTICES_OFFSET UNITYSDK_OFFSET(0xF16A070)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETWORLDSPACEVERTICES_OFFSET UNITYSDK_OFFSET(0xF1629C0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_STARTMOVETOANIMATION_OFFSET UNITYSDK_OFFSET(0xF169780)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ISPINNED_OFFSET UNITYSDK_OFFSET(0xF1692F0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_MOVETOPINNEDPOS_OFFSET UNITYSDK_OFFSET(0xF169330)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_MOVETOTARGETPOSPERFORM_OFFSET UNITYSDK_OFFSET(0xF16CD50)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETDITHERALPHAWITHANIM_OFFSET UNITYSDK_OFFSET(0xF16CF20)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETDITHERALPHA_OFFSET UNITYSDK_OFFSET(0xF16BE00)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_DEHNAKDAFBJ_OFFSET UNITYSDK_OFFSET(0xF16C920)

namespace RPG::Client::Prop {
namespace offsets {
struct OraclePuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83372u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitX = 0x28u;
    static constexpr ::std::size_t kField_InitY = 0x2Cu;
    static constexpr ::std::size_t kField_IsInteractable = 0x30u;
    static constexpr ::std::size_t kField_PinLocalPosition = 0x34u;
    static constexpr ::std::size_t kField_TargetLocalPosition = 0x44u;
    static constexpr ::std::size_t kField_AHIAONKOBGP = 0x50u;
    static constexpr ::std::size_t kField_ItemState = 0x5Cu;
    static constexpr ::std::size_t kField_ID = 0x60u;
    static constexpr ::std::size_t kField_Color = 0x64u;
    static constexpr ::std::size_t kField_RasterPoints = 0x68u;
    static constexpr ::std::size_t kField_JGBOIPHCHND = 0x70u;
    static constexpr ::std::size_t kField_m_MeshFilter = 0x78u;
    static constexpr ::std::size_t kField_MeshCollider = 0x80u;
    static constexpr ::std::size_t kField_m_Renderer = 0x88u;
    static constexpr ::std::size_t kField_m_DynamicVerticesCopy = 0x90u;
    static constexpr ::std::size_t kField_EKCHBJMLKDE = 0x98u;
    static constexpr ::std::size_t kField_DEBGHLKKKIN = 0xA4u;
    static constexpr ::std::size_t kField_NKGPMIAPMNA = 0xB0u;
    static constexpr ::std::size_t kField_IBGKOCINPOP = 0xB8u;
    static constexpr ::std::size_t kField_DNCLJJLAFKA = 0xC0u;
    static constexpr ::std::size_t kField_AMBGMJHKDNJ = 0xC8u;
    static constexpr ::std::size_t kField_GAMMNMPLOCB = 0xD0u;
    static constexpr ::std::size_t kField_CIDFOIPGPLL = 0xD8u;
    static constexpr ::std::size_t kField_IDOGFMIPDBE = 0xDCu;
    static constexpr ::std::size_t kField_BEDPGAOCOHG = 0xE8u;
    static constexpr ::std::size_t kField_ELKFCDNJJHN = 0xF8u;
    static constexpr ::std::size_t kField_PPJDODKJING = 0x100u;
    static constexpr ::std::size_t kField_KEFNNAEMKMD = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF16D050u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF16BB20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF16BF70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF16C010u;
    static constexpr int kSlot_OnSelect = 6;
    static constexpr ::std::uintptr_t kRva_OnSelectUp = 0xF16C050u;
    static constexpr int kSlot_OnSelectUp = 7;
    static constexpr ::std::uintptr_t kRva_OnHover = 0xF16C090u;
    static constexpr int kSlot_OnHover = 8;
    static constexpr ::std::uintptr_t kRva_OnHoverExit = 0xF16C0E0u;
    static constexpr int kSlot_OnHoverExit = 12;
    static constexpr ::std::uintptr_t kRva_OnDragBegin = 0xF16C130u;
    static constexpr int kSlot_OnDragBegin = 10;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF16C310u;
    static constexpr int kSlot_OnDrag = 9;
    static constexpr ::std::uintptr_t kRva_RefreshItem = 0xF16C8D0u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xF16CC40u;
    static constexpr ::std::uintptr_t kRva_GetCenterLocalPosition = 0xF16CC90u;
    static constexpr ::std::uintptr_t kRva_GetRasterSpaceVertices = 0xF16A070u;
    static constexpr ::std::uintptr_t kRva_GetWorldSpaceVertices = 0xF1629C0u;
    static constexpr ::std::uintptr_t kRva_StartMoveToAnimation = 0xF169780u;
    static constexpr ::std::uintptr_t kRva_IsPinned = 0xF1692F0u;
    static constexpr ::std::uintptr_t kRva_MoveToPinnedPos = 0xF169330u;
    static constexpr ::std::uintptr_t kRva_MoveToTargetPosPerform = 0xF16CD50u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlphaWithAnim = 0xF16CF20u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlpha = 0xF16BE00u;
    static constexpr ::std::uintptr_t kRva_DEHNAKDAFBJ = 0xF16C920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzleItem_TypeDefinitionIndex = 83372u;
#pragma pack(push, 1)
class OraclePuzzleItem : public ::RPG::Client::Prop::InteractPuzzleItemBase {
public:
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::Prop::OraclePuzzleItem__u_u_c_u_DisplayClass16_0;
    ::System::Int32 InitX; // 0x28
    ::System::Int32 InitY; // 0x2C
    ::System::Boolean IsInteractable; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::std::uint8_t PinLocalPosition[0x10]; // 0x34 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::UnityEngine::Vector3 TargetLocalPosition; // 0x44
    ::UnityEngine::Vector3 AHIAONKOBGP; // 0x50
    ::RPG::Client::Prop::OracleItemState ItemState; // 0x5C
    ::System::Int32 ID; // 0x60
    ::RPG::Client::Prop::OracleItemColor Color; // 0x64
    ::Il2CppArray<::UnityEngine::Vector2Int>* RasterPoints; // 0x68
    ::RPG::Client::Prop::OraclePuzzlePanel* JGBOIPHCHND; // 0x70
    ::UnityEngine::MeshFilter* m_MeshFilter; // 0x78
    ::UnityEngine::MeshCollider* MeshCollider; // 0x80
    ::UnityEngine::Renderer* m_Renderer; // 0x88
    ::Il2CppArray<::UnityEngine::Vector2>* m_DynamicVerticesCopy; // 0x90
    ::UnityEngine::Vector3 EKCHBJMLKDE; // 0x98
    ::UnityEngine::Vector3 DEBGHLKKKIN; // 0xA4
    ::NEOCEOCDEAF* NKGPMIAPMNA; // 0xB0
    ::NEOCEOCDEAF* IBGKOCINPOP; // 0xB8
    ::UnityEngine::MaterialPropertyBlock* DNCLJJLAFKA; // 0xC0
    ::System::Action* AMBGMJHKDNJ; // 0xC8
    ::System::Action* GAMMNMPLOCB; // 0xD0
    ::System::Single CIDFOIPGPLL; // 0xD8
    ::UnityEngine::Vector3 IDOGFMIPDBE; // 0xDC
    ::UnityEngine::Vector3 BEDPGAOCOHG; // 0xE8
    ::std::uint8_t _pad_0xF4[0x4];
    ::UnityEngine::AnimationCurve* ELKFCDNJJHN; // 0xF8
    ::Il2CppArray<::UnityEngine::Vector2>* PPJDODKJING; // 0x100
    ::Il2CppArray<::UnityEngine::Vector3>* KEFNNAEMKMD; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF16D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF16BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF16BF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF16C010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnSelectUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelectUp { static constexpr ::std::uintptr_t rva = 0xF16C050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnSelectUp"; using Fn = Fn_OnSelectUp; };
    ::System::Void OnSelectUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONSELECTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONSELECTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectUp() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnHover = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHover { static constexpr ::std::uintptr_t rva = 0xF16C090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnHover"; using Fn = Fn_OnHover; };
    ::System::Void OnHover(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONHOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHover(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnHoverExit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHoverExit { static constexpr ::std::uintptr_t rva = 0xF16C0E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnHoverExit"; using Fn = Fn_OnHoverExit; };
    ::System::Void OnHoverExit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONHOVEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONHOVEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHoverExit(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnDragBegin = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDragBegin { static constexpr ::std::uintptr_t rva = 0xF16C130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDragBegin"; using Fn = Fn_OnDragBegin; };
    ::System::Void OnDragBegin(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONDRAGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONDRAGBEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDragBegin(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF16C310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ONDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_RefreshItem = ::System::Void (*)(void*, ::RPG::Client::Prop::OraclePuzzlePanel*, const ::MethodInfo*);
    struct Hook_RefreshItem { static constexpr ::std::uintptr_t rva = 0xF16C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItem"; using Fn = Fn_RefreshItem; };
    ::System::Void RefreshItem(::RPG::Client::Prop::OraclePuzzlePanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_REFRESHITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OraclePuzzlePanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_REFRESHITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::RPG::Client::Prop::OracleItemState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xF16CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::RPG::Client::Prop::OracleItemState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OracleItemState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCenterLocalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterLocalPosition { static constexpr ::std::uintptr_t rva = 0xF16CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCenterLocalPosition"; using Fn = Fn_GetCenterLocalPosition; };
    ::UnityEngine::Vector3 GetCenterLocalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETCENTERLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETCENTERLOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRasterSpaceVertices = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRasterSpaceVertices { static constexpr ::std::uintptr_t rva = 0xF16A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRasterSpaceVertices"; using Fn = Fn_GetRasterSpaceVertices; };
    ::Il2CppArray<::UnityEngine::Vector2>* GetRasterSpaceVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETRASTERSPACEVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETRASTERSPACEVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldSpaceVertices = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldSpaceVertices { static constexpr ::std::uintptr_t rva = 0xF1629C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldSpaceVertices"; using Fn = Fn_GetWorldSpaceVertices; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetWorldSpaceVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETWORLDSPACEVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_GETWORLDSPACEVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartMoveToAnimation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_StartMoveToAnimation { static constexpr ::std::uintptr_t rva = 0xF169780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMoveToAnimation"; using Fn = Fn_StartMoveToAnimation; };
    ::System::Void StartMoveToAnimation(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Action* a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_STARTMOVETOANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_STARTMOVETOANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsPinned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPinned { static constexpr ::std::uintptr_t rva = 0xF1692F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPinned"; using Fn = Fn_IsPinned; };
    ::System::Boolean IsPinned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ISPINNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_ISPINNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveToPinnedPos = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MoveToPinnedPos { static constexpr ::std::uintptr_t rva = 0xF169330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToPinnedPos"; using Fn = Fn_MoveToPinnedPos; };
    ::System::Void MoveToPinnedPos(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_MOVETOPINNEDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_MOVETOPINNEDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveToTargetPosPerform = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MoveToTargetPosPerform { static constexpr ::std::uintptr_t rva = 0xF16CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToTargetPosPerform"; using Fn = Fn_MoveToTargetPosPerform; };
    ::System::Void MoveToTargetPosPerform(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_MOVETOTARGETPOSPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_MOVETOTARGETPOSPERFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDitherAlphaWithAnim = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetDitherAlphaWithAnim { static constexpr ::std::uintptr_t rva = 0xF16CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlphaWithAnim"; using Fn = Fn_SetDitherAlphaWithAnim; };
    ::System::Void SetDitherAlphaWithAnim(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETDITHERALPHAWITHANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETDITHERALPHAWITHANIM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetDitherAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDitherAlpha { static constexpr ::std::uintptr_t rva = 0xF16BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlpha"; using Fn = Fn_SetDitherAlpha; };
    ::System::Void SetDitherAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETDITHERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_SETDITHERALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEHNAKDAFBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEHNAKDAFBJ { static constexpr ::std::uintptr_t rva = 0xF16C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEHNAKDAFBJ"; using Fn = Fn_DEHNAKDAFBJ; };
    ::System::Void DEHNAKDAFBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_DEHNAKDAFBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_DEHNAKDAFBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzleItem) == 0x110, "OraclePuzzleItem size mismatch");
static_assert(offsetof(OraclePuzzleItem, InitX) == 0x28, "OraclePuzzleItem.InitX offset mismatch");
static_assert(offsetof(OraclePuzzleItem, InitY) == 0x2C, "OraclePuzzleItem.InitY offset mismatch");
static_assert(offsetof(OraclePuzzleItem, IsInteractable) == 0x30, "OraclePuzzleItem.IsInteractable offset mismatch");
static_assert(offsetof(OraclePuzzleItem, PinLocalPosition) == 0x34, "OraclePuzzleItem.PinLocalPosition offset mismatch");
static_assert(offsetof(OraclePuzzleItem, TargetLocalPosition) == 0x44, "OraclePuzzleItem.TargetLocalPosition offset mismatch");
static_assert(offsetof(OraclePuzzleItem, AHIAONKOBGP) == 0x50, "OraclePuzzleItem.AHIAONKOBGP offset mismatch");
static_assert(offsetof(OraclePuzzleItem, ItemState) == 0x5C, "OraclePuzzleItem.ItemState offset mismatch");
static_assert(offsetof(OraclePuzzleItem, ID) == 0x60, "OraclePuzzleItem.ID offset mismatch");
static_assert(offsetof(OraclePuzzleItem, Color) == 0x64, "OraclePuzzleItem.Color offset mismatch");
static_assert(offsetof(OraclePuzzleItem, RasterPoints) == 0x68, "OraclePuzzleItem.RasterPoints offset mismatch");
static_assert(offsetof(OraclePuzzleItem, JGBOIPHCHND) == 0x70, "OraclePuzzleItem.JGBOIPHCHND offset mismatch");
static_assert(offsetof(OraclePuzzleItem, m_MeshFilter) == 0x78, "OraclePuzzleItem.m_MeshFilter offset mismatch");
static_assert(offsetof(OraclePuzzleItem, MeshCollider) == 0x80, "OraclePuzzleItem.MeshCollider offset mismatch");
static_assert(offsetof(OraclePuzzleItem, m_Renderer) == 0x88, "OraclePuzzleItem.m_Renderer offset mismatch");
static_assert(offsetof(OraclePuzzleItem, m_DynamicVerticesCopy) == 0x90, "OraclePuzzleItem.m_DynamicVerticesCopy offset mismatch");
static_assert(offsetof(OraclePuzzleItem, EKCHBJMLKDE) == 0x98, "OraclePuzzleItem.EKCHBJMLKDE offset mismatch");
static_assert(offsetof(OraclePuzzleItem, DEBGHLKKKIN) == 0xA4, "OraclePuzzleItem.DEBGHLKKKIN offset mismatch");
static_assert(offsetof(OraclePuzzleItem, NKGPMIAPMNA) == 0xB0, "OraclePuzzleItem.NKGPMIAPMNA offset mismatch");
static_assert(offsetof(OraclePuzzleItem, IBGKOCINPOP) == 0xB8, "OraclePuzzleItem.IBGKOCINPOP offset mismatch");
static_assert(offsetof(OraclePuzzleItem, DNCLJJLAFKA) == 0xC0, "OraclePuzzleItem.DNCLJJLAFKA offset mismatch");
static_assert(offsetof(OraclePuzzleItem, AMBGMJHKDNJ) == 0xC8, "OraclePuzzleItem.AMBGMJHKDNJ offset mismatch");
static_assert(offsetof(OraclePuzzleItem, GAMMNMPLOCB) == 0xD0, "OraclePuzzleItem.GAMMNMPLOCB offset mismatch");
static_assert(offsetof(OraclePuzzleItem, CIDFOIPGPLL) == 0xD8, "OraclePuzzleItem.CIDFOIPGPLL offset mismatch");
static_assert(offsetof(OraclePuzzleItem, IDOGFMIPDBE) == 0xDC, "OraclePuzzleItem.IDOGFMIPDBE offset mismatch");
static_assert(offsetof(OraclePuzzleItem, BEDPGAOCOHG) == 0xE8, "OraclePuzzleItem.BEDPGAOCOHG offset mismatch");
static_assert(offsetof(OraclePuzzleItem, ELKFCDNJJHN) == 0xF8, "OraclePuzzleItem.ELKFCDNJJHN offset mismatch");
static_assert(offsetof(OraclePuzzleItem, PPJDODKJING) == 0x100, "OraclePuzzleItem.PPJDODKJING offset mismatch");
static_assert(offsetof(OraclePuzzleItem, KEFNNAEMKMD) == 0x108, "OraclePuzzleItem.KEFNNAEMKMD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
