#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF11CDF0)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CCMIKLANPPL_OFFSET UNITYSDK_OFFSET(0xF11BC00)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETINITSTATE_OFFSET UNITYSDK_OFFSET(0xF11C1D0)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CLAJCLDMBCA_OFFSET UNITYSDK_OFFSET(0xF11C490)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETINISOMETRIC_OFFSET UNITYSDK_OFFSET(0xF11C920)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETLINKERENABLE_OFFSET UNITYSDK_OFFSET(0xF11CAE0)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_GETBOXTYPE_OFFSET UNITYSDK_OFFSET(0xF11CB40)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_ISSIDE1_OFFSET UNITYSDK_OFFSET(0xF11CDA0)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_EODJIBEOKND_OFFSET UNITYSDK_OFFSET(0xF11C980)

namespace RPG::Client::Prop {
namespace offsets {
struct IsometricViewPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83285u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreviewCamera = 0x18u;
    static constexpr ::std::size_t kField_ProjectionHeight = 0x20u;
    static constexpr ::std::size_t kField_ToSidePitch = 0x24u;
    static constexpr ::std::size_t kField_ExceptOffset = 0x28u;
    static constexpr ::std::size_t kField_ExceptScale = 0x34u;
    static constexpr ::std::size_t kField_PreviewCameraKey = 0x40u;
    static constexpr ::std::size_t kField_ProjectionHeightKey = 0x48u;
    static constexpr ::std::size_t kField_ToSidePitchKey = 0x50u;
    static constexpr ::std::size_t kField_ExceptOffsetKey = 0x58u;
    static constexpr ::std::size_t kField_ExceptScaleKey = 0x60u;
    static constexpr ::std::size_t kField_Enable = 0x68u;
    static constexpr ::std::size_t kField_Side1 = 0x70u;
    static constexpr ::std::size_t kField_Side2 = 0x78u;
    static constexpr ::std::size_t kField_Side1From = 0x80u;
    static constexpr ::std::size_t kField_Side1To = 0x88u;
    static constexpr ::std::size_t kField_Side1Trigger = 0x90u;
    static constexpr ::std::size_t kField_Side1Except = 0x98u;
    static constexpr ::std::size_t kField_Side2From = 0xA0u;
    static constexpr ::std::size_t kField_Side2To = 0xA8u;
    static constexpr ::std::size_t kField_Side2Trigger = 0xB0u;
    static constexpr ::std::size_t kField_Side2Except = 0xB8u;
    static constexpr ::std::size_t kField_Init = 0xC0u;
    static constexpr ::std::size_t kField_InIsometric = 0xC1u;
    static constexpr ::std::size_t kField_LinkerEnable = 0xC2u;
    static constexpr ::std::size_t kField_DrawGizmos = 0xC3u;
    static constexpr ::std::size_t kField_EditorMode = 0xC4u;
    static constexpr ::std::size_t kField_Priority = 0xC8u;
    static constexpr ::std::size_t kField_KEIPGIMKECE = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF11CDF0u;
    static constexpr ::std::uintptr_t kRva_CCMIKLANPPL = 0xF11BC00u;
    static constexpr ::std::uintptr_t kRva_SetInitState = 0xF11C1D0u;
    static constexpr ::std::uintptr_t kRva_CLAJCLDMBCA = 0xF11C490u;
    static constexpr ::std::uintptr_t kRva_SetInIsometric = 0xF11C920u;
    static constexpr ::std::uintptr_t kRva_SetLinkerEnable = 0xF11CAE0u;
    static constexpr ::std::uintptr_t kRva_GetBoxType = 0xF11CB40u;
    static constexpr ::std::uintptr_t kRva_IsSide1 = 0xF11CDA0u;
    static constexpr ::std::uintptr_t kRva_EODJIBEOKND = 0xF11C980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IsometricViewPuzzleItem_TypeDefinitionIndex = 83285u;
#pragma pack(push, 1)
class IsometricViewPuzzleItem : public ::UnityEngine::MonoBehaviour {
public:
    using GBNNNKDFKDP = ::RPG::Client::Prop::IsometricViewPuzzleItem__GBNNNKDFKDP;
    ::UnityEngine::GameObject* PreviewCamera; // 0x18
    ::System::Single ProjectionHeight; // 0x20
    ::System::Single ToSidePitch; // 0x24
    ::UnityEngine::Vector3 ExceptOffset; // 0x28
    ::UnityEngine::Vector3 ExceptScale; // 0x34
    ::System::String* PreviewCameraKey; // 0x40
    ::System::String* ProjectionHeightKey; // 0x48
    ::System::String* ToSidePitchKey; // 0x50
    ::System::String* ExceptOffsetKey; // 0x58
    ::System::String* ExceptScaleKey; // 0x60
    ::System::Boolean Enable; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::UnityEngine::GameObject* Side1; // 0x70
    ::UnityEngine::GameObject* Side2; // 0x78
    ::UnityEngine::BoxCollider* Side1From; // 0x80
    ::UnityEngine::BoxCollider* Side1To; // 0x88
    ::UnityEngine::BoxCollider* Side1Trigger; // 0x90
    ::UnityEngine::BoxCollider* Side1Except; // 0x98
    ::UnityEngine::BoxCollider* Side2From; // 0xA0
    ::UnityEngine::BoxCollider* Side2To; // 0xA8
    ::UnityEngine::BoxCollider* Side2Trigger; // 0xB0
    ::UnityEngine::BoxCollider* Side2Except; // 0xB8
    ::System::Boolean Init; // 0xC0
    ::System::Boolean InIsometric; // 0xC1
    ::System::Boolean LinkerEnable; // 0xC2
    ::System::Boolean DrawGizmos; // 0xC3
    ::System::Boolean EditorMode; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::System::UInt32 Priority; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::GameObject* KEIPGIMKECE; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF11CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCMIKLANPPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCMIKLANPPL { static constexpr ::std::uintptr_t rva = 0xF11BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMIKLANPPL"; using Fn = Fn_CCMIKLANPPL; };
    ::System::Void CCMIKLANPPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CCMIKLANPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CCMIKLANPPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInitState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInitState { static constexpr ::std::uintptr_t rva = 0xF11C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInitState"; using Fn = Fn_SetInitState; };
    ::System::Void SetInitState(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::System::UInt32 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETINITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETINITSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CLAJCLDMBCA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CLAJCLDMBCA { static constexpr ::std::uintptr_t rva = 0xF11C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLAJCLDMBCA"; using Fn = Fn_CLAJCLDMBCA; };
    ::System::Void CLAJCLDMBCA(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CLAJCLDMBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_CLAJCLDMBCA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetInIsometric = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInIsometric { static constexpr ::std::uintptr_t rva = 0xF11C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInIsometric"; using Fn = Fn_SetInIsometric; };
    ::System::Void SetInIsometric(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETINISOMETRIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETINISOMETRIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLinkerEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLinkerEnable { static constexpr ::std::uintptr_t rva = 0xF11CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinkerEnable"; using Fn = Fn_SetLinkerEnable; };
    ::System::Void SetLinkerEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETLINKERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_SETLINKERENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoxType = ::RPG::Client::Prop::IsometricViewBox (*)(void*, ::UnityEngine::BoxCollider*, const ::MethodInfo*);
    struct Hook_GetBoxType { static constexpr ::std::uintptr_t rva = 0xF11CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoxType"; using Fn = Fn_GetBoxType; };
    ::RPG::Client::Prop::IsometricViewBox GetBoxType(::UnityEngine::BoxCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_GETBOXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::IsometricViewBox (*)(void*, ::UnityEngine::BoxCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_GETBOXTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSide1 = ::System::Boolean (*)(void*, ::RPG::Client::Prop::IsometricViewBox, const ::MethodInfo*);
    struct Hook_IsSide1 { static constexpr ::std::uintptr_t rva = 0xF11CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSide1"; using Fn = Fn_IsSide1; };
    ::System::Boolean IsSide1(::RPG::Client::Prop::IsometricViewBox a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_ISSIDE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::IsometricViewBox, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_ISSIDE1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EODJIBEOKND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EODJIBEOKND { static constexpr ::std::uintptr_t rva = 0xF11C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODJIBEOKND"; using Fn = Fn_EODJIBEOKND; };
    ::System::Void EODJIBEOKND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_EODJIBEOKND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEITEM_EODJIBEOKND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IsometricViewPuzzleItem) == 0xD8, "IsometricViewPuzzleItem size mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, PreviewCamera) == 0x18, "IsometricViewPuzzleItem.PreviewCamera offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, ProjectionHeight) == 0x20, "IsometricViewPuzzleItem.ProjectionHeight offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, ToSidePitch) == 0x24, "IsometricViewPuzzleItem.ToSidePitch offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, ExceptOffset) == 0x28, "IsometricViewPuzzleItem.ExceptOffset offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, ExceptScale) == 0x34, "IsometricViewPuzzleItem.ExceptScale offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, PreviewCameraKey) == 0x40, "IsometricViewPuzzleItem.PreviewCameraKey offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, ProjectionHeightKey) == 0x48, "IsometricViewPuzzleItem.ProjectionHeightKey offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, ToSidePitchKey) == 0x50, "IsometricViewPuzzleItem.ToSidePitchKey offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, ExceptOffsetKey) == 0x58, "IsometricViewPuzzleItem.ExceptOffsetKey offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, ExceptScaleKey) == 0x60, "IsometricViewPuzzleItem.ExceptScaleKey offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Enable) == 0x68, "IsometricViewPuzzleItem.Enable offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side1) == 0x70, "IsometricViewPuzzleItem.Side1 offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side2) == 0x78, "IsometricViewPuzzleItem.Side2 offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side1From) == 0x80, "IsometricViewPuzzleItem.Side1From offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side1To) == 0x88, "IsometricViewPuzzleItem.Side1To offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side1Trigger) == 0x90, "IsometricViewPuzzleItem.Side1Trigger offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side1Except) == 0x98, "IsometricViewPuzzleItem.Side1Except offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side2From) == 0xA0, "IsometricViewPuzzleItem.Side2From offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side2To) == 0xA8, "IsometricViewPuzzleItem.Side2To offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side2Trigger) == 0xB0, "IsometricViewPuzzleItem.Side2Trigger offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Side2Except) == 0xB8, "IsometricViewPuzzleItem.Side2Except offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Init) == 0xC0, "IsometricViewPuzzleItem.Init offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, InIsometric) == 0xC1, "IsometricViewPuzzleItem.InIsometric offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, LinkerEnable) == 0xC2, "IsometricViewPuzzleItem.LinkerEnable offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, DrawGizmos) == 0xC3, "IsometricViewPuzzleItem.DrawGizmos offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, EditorMode) == 0xC4, "IsometricViewPuzzleItem.EditorMode offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, Priority) == 0xC8, "IsometricViewPuzzleItem.Priority offset mismatch");
static_assert(offsetof(IsometricViewPuzzleItem, KEIPGIMKECE) == 0xD0, "IsometricViewPuzzleItem.KEIPGIMKECE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
