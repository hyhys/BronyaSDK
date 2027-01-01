#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C0AB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_AWAKE_OFFSET UNITYSDK_OFFSET(0xD6BF6D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xD6BF8C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD6BF910)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xD6BFC60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REFRESHSP_OFFSET UNITYSDK_OFFSET(0xD6BFCD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REFRESHONSPCHANGED_OFFSET UNITYSDK_OFFSET(0xD6C0120)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD6C01D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_INSERTULTRASKILL_OFFSET UNITYSDK_OFFSET(0xD6C0230)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONULTRASKILLBTNCLICK_OFFSET UNITYSDK_OFFSET(0xD6C0410)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONAUTOBATTLESTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0xD6C0740)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONULTRASKILLBEGIN_OFFSET UNITYSDK_OFFSET(0xD6C0790)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD6C0810)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveInGameUltraSkillPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78756u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UltraSkillProgress = 0x18u;
    static constexpr ::std::size_t kField_m_UltraSkillProgress2 = 0x20u;
    static constexpr ::std::size_t kField_m_UltraSkillBtn = 0x28u;
    static constexpr ::std::size_t kField_m_UltraSkillBtnClickCallback = 0x30u;
    static constexpr ::std::size_t kField_m_UltraSkillFullHint = 0x38u;
    static constexpr ::std::size_t kField_m_LastUltraSkillRatio = 0x40u;
    static constexpr ::std::size_t kField_m_CurSp = 0x48u;
    static constexpr ::std::size_t kField_m_MaxSp = 0x50u;
    static constexpr ::std::size_t kField_m_PendingCurSp = 0x58u;
    static constexpr ::std::size_t kField_m_PendingMaxSp = 0x60u;
    static constexpr ::std::size_t kField_m_IsSpDirty = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C0AB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD6BF6D0u;
    static constexpr ::std::uintptr_t kRva_RegisterCallback = 0xD6BF8C0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD6BF910u;
    static constexpr ::std::uintptr_t kRva_m_ResetState = 0xD6BFC60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSp = 0xD6BFCD0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshOnSpChanged = 0xD6C0120u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD6C01D0u;
    static constexpr ::std::uintptr_t kRva_m_InsertUltraSkill = 0xD6C0230u;
    static constexpr ::std::uintptr_t kRva_m_OnUltraSkillBtnClick = 0xD6C0410u;
    static constexpr ::std::uintptr_t kRva_m_OnAutoBattleStatusChanged = 0xD6C0740u;
    static constexpr ::std::uintptr_t kRva_m_OnUltraSkillBegin = 0xD6C0790u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD6C0810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveInGameUltraSkillPanel_TypeDefinitionIndex = 78756u;
#pragma pack(push, 1)
class IdleLiveInGameUltraSkillPanel : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Slider* m_UltraSkillProgress; // 0x18
    ::UnityEngine::UI::Slider* m_UltraSkillProgress2; // 0x20
    ::RPG::Client::AnimatorButton* m_UltraSkillBtn; // 0x28
    ::System::Action* m_UltraSkillBtnClickCallback; // 0x30
    ::UnityEngine::Animation* m_UltraSkillFullHint; // 0x38
    ::System::Single m_LastUltraSkillRatio; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FixPoint m_CurSp; // 0x48
    ::RPG::GameCore::FixPoint m_MaxSp; // 0x50
    ::RPG::GameCore::FixPoint m_PendingCurSp; // 0x58
    ::RPG::GameCore::FixPoint m_PendingMaxSp; // 0x60
    ::System::Boolean m_IsSpDirty; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD6BF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterCallback { static constexpr ::std::uintptr_t rva = 0xD6BF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCallback"; using Fn = Fn_RegisterCallback; };
    ::System::Void RegisterCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REGISTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD6BF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetState { static constexpr ::std::uintptr_t rva = 0xD6BFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetState"; using Fn = Fn_m_ResetState; };
    ::System::Void m_ResetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_RESETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_RESETSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSp = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_RefreshSp { static constexpr ::std::uintptr_t rva = 0xD6BFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSp"; using Fn = Fn_m_RefreshSp; };
    ::System::Void m_RefreshSp(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REFRESHSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REFRESHSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshOnSpChanged = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_RefreshOnSpChanged { static constexpr ::std::uintptr_t rva = 0xD6C0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshOnSpChanged"; using Fn = Fn_m_RefreshOnSpChanged; };
    ::System::Void m_RefreshOnSpChanged(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REFRESHONSPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_REFRESHONSPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD6C01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InsertUltraSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InsertUltraSkill { static constexpr ::std::uintptr_t rva = 0xD6C0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InsertUltraSkill"; using Fn = Fn_m_InsertUltraSkill; };
    ::System::Void m_InsertUltraSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_INSERTULTRASKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_INSERTULTRASKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUltraSkillBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUltraSkillBtnClick { static constexpr ::std::uintptr_t rva = 0xD6C0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUltraSkillBtnClick"; using Fn = Fn_m_OnUltraSkillBtnClick; };
    ::System::Void m_OnUltraSkillBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONULTRASKILLBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONULTRASKILLBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAutoBattleStatusChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAutoBattleStatusChanged { static constexpr ::std::uintptr_t rva = 0xD6C0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAutoBattleStatusChanged"; using Fn = Fn_m_OnAutoBattleStatusChanged; };
    ::System::Void m_OnAutoBattleStatusChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONAUTOBATTLESTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONAUTOBATTLESTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUltraSkillBegin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUltraSkillBegin { static constexpr ::std::uintptr_t rva = 0xD6C0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUltraSkillBegin"; using Fn = Fn_m_OnUltraSkillBegin; };
    ::System::Void m_OnUltraSkillBegin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONULTRASKILLBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONULTRASKILLBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD6C0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEINGAMEULTRASKILLPANEL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveInGameUltraSkillPanel) == 0x70, "IdleLiveInGameUltraSkillPanel size mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_UltraSkillProgress) == 0x18, "IdleLiveInGameUltraSkillPanel.m_UltraSkillProgress offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_UltraSkillProgress2) == 0x20, "IdleLiveInGameUltraSkillPanel.m_UltraSkillProgress2 offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_UltraSkillBtn) == 0x28, "IdleLiveInGameUltraSkillPanel.m_UltraSkillBtn offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_UltraSkillBtnClickCallback) == 0x30, "IdleLiveInGameUltraSkillPanel.m_UltraSkillBtnClickCallback offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_UltraSkillFullHint) == 0x38, "IdleLiveInGameUltraSkillPanel.m_UltraSkillFullHint offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_LastUltraSkillRatio) == 0x40, "IdleLiveInGameUltraSkillPanel.m_LastUltraSkillRatio offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_CurSp) == 0x48, "IdleLiveInGameUltraSkillPanel.m_CurSp offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_MaxSp) == 0x50, "IdleLiveInGameUltraSkillPanel.m_MaxSp offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_PendingCurSp) == 0x58, "IdleLiveInGameUltraSkillPanel.m_PendingCurSp offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_PendingMaxSp) == 0x60, "IdleLiveInGameUltraSkillPanel.m_PendingMaxSp offset mismatch");
static_assert(offsetof(IdleLiveInGameUltraSkillPanel, m_IsSpDirty) == 0x68, "IdleLiveInGameUltraSkillPanel.m_IsSpDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
