#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINPCWarningTipsContainer__WaypointStatus.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xF83D620)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_GIVEBACK_OFFSET UNITYSDK_OFFSET(0xF83C9A0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERSAFE_OFFSET UNITYSDK_OFFSET(0xF83C4E0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERGUARDING_OFFSET UNITYSDK_OFFSET(0xF83C090)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERDANGER_OFFSET UNITYSDK_OFFSET(0xF83C2C0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERATTACKING_OFFSET UNITYSDK_OFFSET(0xF83D2C0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_LEAVEATTACKING_OFFSET UNITYSDK_OFFSET(0xF83D3F0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISFORCEHIDE_OFFSET UNITYSDK_OFFSET(0xF83D480)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_TICK_OFFSET UNITYSDK_OFFSET(0xF83AEA0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF83D5D0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISHIDEWARNINGTIP_OFFSET UNITYSDK_OFFSET(0xF83D510)

namespace RPG::Client {
namespace offsets {
struct UINPCWarningTipsContainer__Waypoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72264u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGO = 0x10u;
    static constexpr ::std::size_t kField_BillboardCmpt = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_TargetEntity = 0x28u;
    static constexpr ::std::size_t kField_WaypointRect = 0x30u;
    static constexpr ::std::size_t kField_AnimationCmpt = 0x38u;
    static constexpr ::std::size_t kField_WayPointArrow = 0x40u;
    static constexpr ::std::size_t kField_m_NowAnimName = 0x48u;
    static constexpr ::std::size_t kField_ProgressRect = 0x50u;
    static constexpr ::std::size_t kField_UnityGO = 0x58u;
    static constexpr ::std::size_t kField_ArrowImage = 0x60u;
    static constexpr ::std::size_t kField_WarningRect = 0x68u;
    static constexpr ::std::size_t kField_SmoothMaskProgress = 0x70u;
    static constexpr ::std::size_t kField_OwnerContainer = 0x78u;
    static constexpr ::std::size_t kField_NpcComponent = 0x80u;
    static constexpr ::std::size_t kField_EffectRect = 0x88u;
    static constexpr ::std::size_t kField_AlertValue = 0x90u;
    static constexpr ::std::size_t kField_Status = 0x94u;
    static constexpr ::std::size_t kField_Offset = 0x98u;
    static constexpr ::std::size_t kField_m_FromStatus = 0xA4u;
    static constexpr ::std::size_t kField_pre_alert_value = 0xA8u;
    static constexpr ::std::size_t kField_pre_is_value_up = 0xACu;
    static constexpr ::std::size_t kField_IsMonsterAttack = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF83D620u;
    static constexpr ::std::uintptr_t kRva_GiveBack = 0xF83C9A0u;
    static constexpr ::std::uintptr_t kRva_EnterSafe = 0xF83C4E0u;
    static constexpr ::std::uintptr_t kRva_EnterGuarding = 0xF83C090u;
    static constexpr ::std::uintptr_t kRva_EnterDanger = 0xF83C2C0u;
    static constexpr ::std::uintptr_t kRva_EnterAttacking = 0xF83D2C0u;
    static constexpr ::std::uintptr_t kRva_LeaveAttacking = 0xF83D3F0u;
    static constexpr ::std::uintptr_t kRva_m_IsForceHide = 0xF83D480u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF83AEA0u;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xF83D5D0u;
    static constexpr ::std::uintptr_t kRva_m_IsHideWarningTip = 0xF83D510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINPCWarningTipsContainer__Waypoint_TypeDefinitionIndex = 72264u;
#pragma pack(push, 1)
class UINPCWarningTipsContainer__Waypoint : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* TargetGO; // 0x10
    ::RPG::GameCore::BillboardComponent* BillboardCmpt; // 0x18
    ::System::String* PrefabPath; // 0x20
    ::RPG::GameCore::GameEntity* TargetEntity; // 0x28
    ::UnityEngine::RectTransform* WaypointRect; // 0x30
    ::UnityEngine::Animation* AnimationCmpt; // 0x38
    ::UnityEngine::RectTransform* WayPointArrow; // 0x40
    ::System::String* m_NowAnimName; // 0x48
    ::UnityEngine::RectTransform* ProgressRect; // 0x50
    ::UnityEngine::GameObject* UnityGO; // 0x58
    ::UnityEngine::UI::Image* ArrowImage; // 0x60
    ::UnityEngine::RectTransform* WarningRect; // 0x68
    ::UnityEngine::UI::Image* SmoothMaskProgress; // 0x70
    ::RPG::Client::UINPCWarningTipsContainer* OwnerContainer; // 0x78
    ::RPG::GameCore::NPCComponent* NpcComponent; // 0x80
    ::UnityEngine::RectTransform* EffectRect; // 0x88
    ::System::Single AlertValue; // 0x90
    ::RPG::Client::UINPCWarningTipsContainer__WaypointStatus Status; // 0x94
    ::UnityEngine::Vector3 Offset; // 0x98
    ::RPG::Client::UINPCWarningTipsContainer__WaypointStatus m_FromStatus; // 0xA4
    ::System::Single pre_alert_value; // 0xA8
    ::System::Int32 pre_is_value_up; // 0xAC
    ::System::Boolean IsMonsterAttack; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF83D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GiveBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GiveBack { static constexpr ::std::uintptr_t rva = 0xF83C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GiveBack"; using Fn = Fn_GiveBack; };
    ::System::Void GiveBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_GIVEBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_GIVEBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterSafe = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterSafe { static constexpr ::std::uintptr_t rva = 0xF83C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterSafe"; using Fn = Fn_EnterSafe; };
    ::System::Void EnterSafe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERSAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERSAFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGuarding = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EnterGuarding { static constexpr ::std::uintptr_t rva = 0xF83C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGuarding"; using Fn = Fn_EnterGuarding; };
    ::System::Void EnterGuarding(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERGUARDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERGUARDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterDanger = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EnterDanger { static constexpr ::std::uintptr_t rva = 0xF83C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterDanger"; using Fn = Fn_EnterDanger; };
    ::System::Void EnterDanger(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERDANGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERDANGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterAttacking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterAttacking { static constexpr ::std::uintptr_t rva = 0xF83D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterAttacking"; using Fn = Fn_EnterAttacking; };
    ::System::Void EnterAttacking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERATTACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ENTERATTACKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LeaveAttacking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveAttacking { static constexpr ::std::uintptr_t rva = 0xF83D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveAttacking"; using Fn = Fn_LeaveAttacking; };
    ::System::Void LeaveAttacking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_LEAVEATTACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_LEAVEATTACKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsForceHide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsForceHide { static constexpr ::std::uintptr_t rva = 0xF83D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsForceHide"; using Fn = Fn_m_IsForceHide; };
    ::System::Boolean m_IsForceHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISFORCEHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISFORCEHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF83AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_TICK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xF83D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsHideWarningTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsHideWarningTip { static constexpr ::std::uintptr_t rva = 0xF83D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHideWarningTip"; using Fn = Fn_m_IsHideWarningTip; };
    ::System::Boolean m_IsHideWarningTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISHIDEWARNINGTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINT_ISHIDEWARNINGTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINPCWarningTipsContainer__Waypoint) == 0xB8, "UINPCWarningTipsContainer__Waypoint size mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, TargetGO) == 0x10, "UINPCWarningTipsContainer__Waypoint.TargetGO offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, BillboardCmpt) == 0x18, "UINPCWarningTipsContainer__Waypoint.BillboardCmpt offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, PrefabPath) == 0x20, "UINPCWarningTipsContainer__Waypoint.PrefabPath offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, TargetEntity) == 0x28, "UINPCWarningTipsContainer__Waypoint.TargetEntity offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, WaypointRect) == 0x30, "UINPCWarningTipsContainer__Waypoint.WaypointRect offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, AnimationCmpt) == 0x38, "UINPCWarningTipsContainer__Waypoint.AnimationCmpt offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, WayPointArrow) == 0x40, "UINPCWarningTipsContainer__Waypoint.WayPointArrow offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, m_NowAnimName) == 0x48, "UINPCWarningTipsContainer__Waypoint.m_NowAnimName offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, ProgressRect) == 0x50, "UINPCWarningTipsContainer__Waypoint.ProgressRect offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, UnityGO) == 0x58, "UINPCWarningTipsContainer__Waypoint.UnityGO offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, ArrowImage) == 0x60, "UINPCWarningTipsContainer__Waypoint.ArrowImage offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, WarningRect) == 0x68, "UINPCWarningTipsContainer__Waypoint.WarningRect offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, SmoothMaskProgress) == 0x70, "UINPCWarningTipsContainer__Waypoint.SmoothMaskProgress offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, OwnerContainer) == 0x78, "UINPCWarningTipsContainer__Waypoint.OwnerContainer offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, NpcComponent) == 0x80, "UINPCWarningTipsContainer__Waypoint.NpcComponent offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, EffectRect) == 0x88, "UINPCWarningTipsContainer__Waypoint.EffectRect offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, AlertValue) == 0x90, "UINPCWarningTipsContainer__Waypoint.AlertValue offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, Status) == 0x94, "UINPCWarningTipsContainer__Waypoint.Status offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, Offset) == 0x98, "UINPCWarningTipsContainer__Waypoint.Offset offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, m_FromStatus) == 0xA4, "UINPCWarningTipsContainer__Waypoint.m_FromStatus offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, pre_alert_value) == 0xA8, "UINPCWarningTipsContainer__Waypoint.pre_alert_value offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, pre_is_value_up) == 0xAC, "UINPCWarningTipsContainer__Waypoint.pre_is_value_up offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__Waypoint, IsMonsterAttack) == 0xB0, "UINPCWarningTipsContainer__Waypoint.IsMonsterAttack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
