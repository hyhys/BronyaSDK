#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleBattleAffiliationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEEE2250)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_GET_ISSELF1P_OFFSET UNITYSDK_OFFSET(0xEEE1430)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_GET_ISENEMYTURN_OFFSET UNITYSDK_OFFSET(0xEEE1590)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEEE15E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEEE1710)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEEE1860)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEEE1A40)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xEEE1AC0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_CLEARCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xEEE2100)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETAFFILIATION_OFFSET UNITYSDK_OFFSET(0xEEE2190)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_REFRESHCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xEEE1760)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONSTARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xEEE21E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xEEE18E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETTIPSTEXT_OFFSET UNITYSDK_OFFSET(0xEEE1F40)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleBattleTimePanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78094u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Seconds = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayIntSeconds = 0x1Cu;
    static constexpr ::std::size_t kField_m_CountDownThreshold = 0x20u;
    static constexpr ::std::size_t kField_m_IsShowing = 0x24u;
    static constexpr ::std::size_t kField_m_CurAffiliation = 0x28u;
    static constexpr ::std::size_t kField_SecondText = 0x30u;
    static constexpr ::std::size_t kField_SecondProgress = 0x38u;
    static constexpr ::std::size_t kField_TipsText = 0x40u;
    static constexpr ::std::size_t kField_TipsBg = 0x48u;
    static constexpr ::std::size_t kField_Anim = 0x50u;
    static constexpr ::std::size_t kField_SecondAnim = 0x58u;
    static constexpr ::std::size_t kField_AllyProgressColor = 0x60u;
    static constexpr ::std::size_t kField_AllyTextBgColor = 0x70u;
    static constexpr ::std::size_t kField_AllySecondTextColor = 0x80u;
    static constexpr ::std::size_t kField_EnemyProgressColor = 0x90u;
    static constexpr ::std::size_t kField_EnemyTextBgColor = 0xA0u;
    static constexpr ::std::size_t kField_EnemySecondTextColor = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEE2250u;
    static constexpr ::std::uintptr_t kRva_get_u_IsSelf1P = 0xEEE1430u;
    static constexpr ::std::uintptr_t kRva_get_u_IsEnemyTurn = 0xEEE1590u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEEE15E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEEE1710u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEEE1860u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEEE1A40u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0xEEE1AC0u;
    static constexpr ::std::uintptr_t kRva_ClearCountDown = 0xEEE2100u;
    static constexpr ::std::uintptr_t kRva_SetAffiliation = 0xEEE2190u;
    static constexpr ::std::uintptr_t kRva_RefreshCountDown = 0xEEE1760u;
    static constexpr ::std::uintptr_t kRva_m_OnStartCountDown = 0xEEE21E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xEEE18E0u;
    static constexpr ::std::uintptr_t kRva_m_SetTipsText = 0xEEE1F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBattleTimePanel_TypeDefinitionIndex = 78094u;
#pragma pack(push, 1)
class PetMarbleBattleTimePanel : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Seconds; // 0x18
    ::System::Int32 m_DisplayIntSeconds; // 0x1C
    ::System::Int32 m_CountDownThreshold; // 0x20
    ::System::Boolean m_IsShowing; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::MarbleBattleAffiliationType m_CurAffiliation; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::UI::Text* SecondText; // 0x30
    ::UnityEngine::UI::Image* SecondProgress; // 0x38
    ::UnityEngine::UI::Text* TipsText; // 0x40
    ::UnityEngine::UI::Image* TipsBg; // 0x48
    ::UnityEngine::Animation* Anim; // 0x50
    ::UnityEngine::Animation* SecondAnim; // 0x58
    ::UnityEngine::Color AllyProgressColor; // 0x60
    ::UnityEngine::Color AllyTextBgColor; // 0x70
    ::UnityEngine::Color AllySecondTextColor; // 0x80
    ::UnityEngine::Color EnemyProgressColor; // 0x90
    ::UnityEngine::Color EnemyTextBgColor; // 0xA0
    ::UnityEngine::Color EnemySecondTextColor; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEE2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsSelf1P = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsSelf1P { static constexpr ::std::uintptr_t rva = 0xEEE1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsSelf1P"; using Fn = Fn_get_u_IsSelf1P; };
    ::System::Boolean get_u_IsSelf1P(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_GET_ISSELF1P_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_GET_ISSELF1P_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsEnemyTurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsEnemyTurn { static constexpr ::std::uintptr_t rva = 0xEEE1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsEnemyTurn"; using Fn = Fn_get_u_IsEnemyTurn; };
    ::System::Boolean get_u_IsEnemyTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_GET_ISENEMYTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_GET_ISENEMYTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEEE15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEEE1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEEE1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEEE1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0xEEE1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCountDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClearCountDown { static constexpr ::std::uintptr_t rva = 0xEEE2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCountDown"; using Fn = Fn_ClearCountDown; };
    ::System::Void ClearCountDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_CLEARCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_CLEARCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAffiliation = ::System::Void (*)(void*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*);
    struct Hook_SetAffiliation { static constexpr ::std::uintptr_t rva = 0xEEE2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAffiliation"; using Fn = Fn_SetAffiliation; };
    ::System::Void SetAffiliation(::RPG::Client::MarbleBattleAffiliationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETAFFILIATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETAFFILIATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCountDown { static constexpr ::std::uintptr_t rva = 0xEEE1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCountDown"; using Fn = Fn_RefreshCountDown; };
    ::System::Void RefreshCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_REFRESHCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_REFRESHCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartCountDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartCountDown { static constexpr ::std::uintptr_t rva = 0xEEE21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartCountDown"; using Fn = Fn_m_OnStartCountDown; };
    ::System::Void m_OnStartCountDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONSTARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_ONSTARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xEEE18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTipsText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTipsText { static constexpr ::std::uintptr_t rva = 0xEEE1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTipsText"; using Fn = Fn_m_SetTipsText; };
    ::System::Void m_SetTipsText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETTIPSTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLETIMEPANEL_SETTIPSTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBattleTimePanel) == 0xC0, "PetMarbleBattleTimePanel size mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, Seconds) == 0x18, "PetMarbleBattleTimePanel.Seconds offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, m_DisplayIntSeconds) == 0x1C, "PetMarbleBattleTimePanel.m_DisplayIntSeconds offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, m_CountDownThreshold) == 0x20, "PetMarbleBattleTimePanel.m_CountDownThreshold offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, m_IsShowing) == 0x24, "PetMarbleBattleTimePanel.m_IsShowing offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, m_CurAffiliation) == 0x28, "PetMarbleBattleTimePanel.m_CurAffiliation offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, SecondText) == 0x30, "PetMarbleBattleTimePanel.SecondText offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, SecondProgress) == 0x38, "PetMarbleBattleTimePanel.SecondProgress offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, TipsText) == 0x40, "PetMarbleBattleTimePanel.TipsText offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, TipsBg) == 0x48, "PetMarbleBattleTimePanel.TipsBg offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, Anim) == 0x50, "PetMarbleBattleTimePanel.Anim offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, SecondAnim) == 0x58, "PetMarbleBattleTimePanel.SecondAnim offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, AllyProgressColor) == 0x60, "PetMarbleBattleTimePanel.AllyProgressColor offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, AllyTextBgColor) == 0x70, "PetMarbleBattleTimePanel.AllyTextBgColor offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, AllySecondTextColor) == 0x80, "PetMarbleBattleTimePanel.AllySecondTextColor offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, EnemyProgressColor) == 0x90, "PetMarbleBattleTimePanel.EnemyProgressColor offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, EnemyTextBgColor) == 0xA0, "PetMarbleBattleTimePanel.EnemyTextBgColor offset mismatch");
static_assert(offsetof(PetMarbleBattleTimePanel, EnemySecondTextColor) == 0xB0, "PetMarbleBattleTimePanel.EnemySecondTextColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
