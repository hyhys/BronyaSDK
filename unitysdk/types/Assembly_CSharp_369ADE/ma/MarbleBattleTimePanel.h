#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE986990)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE985E60)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_CLEARCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE9863B0)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_REFRESHCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE986440)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONSTARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE986540)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_AWAKE_OFFSET UNITYSDK_OFFSET(0xE9865B0)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE9866E0)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE986760)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE9867B0)
#define RPG_CLIENT_MARBLEBATTLETIMEPANEL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE986830)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleTimePanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68966u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Seconds = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayIntSeconds = 0x1Cu;
    static constexpr ::std::size_t kField_m_CountDownThreshold = 0x20u;
    static constexpr ::std::size_t kField_m_IsShowing = 0x24u;
    static constexpr ::std::size_t kField_SecondText = 0x28u;
    static constexpr ::std::size_t kField_SecondProgress = 0x30u;
    static constexpr ::std::size_t kField_TipsText = 0x38u;
    static constexpr ::std::size_t kField_TipsBg = 0x40u;
    static constexpr ::std::size_t kField_Anim = 0x48u;
    static constexpr ::std::size_t kField_SecondAnim = 0x50u;
    static constexpr ::std::size_t kField_AllyProgressColor = 0x58u;
    static constexpr ::std::size_t kField_AllyTextBgColor = 0x68u;
    static constexpr ::std::size_t kField_AllySecondTextColor = 0x78u;
    static constexpr ::std::size_t kField_EnemyProgressColor = 0x88u;
    static constexpr ::std::size_t kField_EnemyTextBgColor = 0x98u;
    static constexpr ::std::size_t kField_EnemySecondTextColor = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE986990u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0xE985E60u;
    static constexpr ::std::uintptr_t kRva_ClearCountDown = 0xE9863B0u;
    static constexpr ::std::uintptr_t kRva_RefreshCountDown = 0xE986440u;
    static constexpr ::std::uintptr_t kRva_m_OnStartCountDown = 0xE986540u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE9865B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE9866E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE986760u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE9867B0u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xE986830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleTimePanel_TypeDefinitionIndex = 68966u;
#pragma pack(push, 1)
class MarbleBattleTimePanel : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Seconds; // 0x18
    ::System::Int32 m_DisplayIntSeconds; // 0x1C
    ::System::Int32 m_CountDownThreshold; // 0x20
    ::System::Boolean m_IsShowing; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::UI::Text* SecondText; // 0x28
    ::UnityEngine::UI::Image* SecondProgress; // 0x30
    ::UnityEngine::UI::Text* TipsText; // 0x38
    ::UnityEngine::UI::Image* TipsBg; // 0x40
    ::UnityEngine::Animation* Anim; // 0x48
    ::UnityEngine::Animation* SecondAnim; // 0x50
    ::UnityEngine::Color AllyProgressColor; // 0x58
    ::UnityEngine::Color AllyTextBgColor; // 0x68
    ::UnityEngine::Color AllySecondTextColor; // 0x78
    ::UnityEngine::Color EnemyProgressColor; // 0x88
    ::UnityEngine::Color EnemyTextBgColor; // 0x98
    ::UnityEngine::Color EnemySecondTextColor; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE986990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0xE985E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCountDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClearCountDown { static constexpr ::std::uintptr_t rva = 0xE9863B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCountDown"; using Fn = Fn_ClearCountDown; };
    ::System::Void ClearCountDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_CLEARCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_CLEARCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCountDown { static constexpr ::std::uintptr_t rva = 0xE986440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCountDown"; using Fn = Fn_RefreshCountDown; };
    ::System::Void RefreshCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_REFRESHCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_REFRESHCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartCountDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartCountDown { static constexpr ::std::uintptr_t rva = 0xE986540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartCountDown"; using Fn = Fn_m_OnStartCountDown; };
    ::System::Void m_OnStartCountDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONSTARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONSTARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE9865B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE9866E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE986760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE9867B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xE986830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLETIMEPANEL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLETIMEPANEL_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleTimePanel) == 0xB8, "MarbleBattleTimePanel size mismatch");
static_assert(offsetof(MarbleBattleTimePanel, Seconds) == 0x18, "MarbleBattleTimePanel.Seconds offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, m_DisplayIntSeconds) == 0x1C, "MarbleBattleTimePanel.m_DisplayIntSeconds offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, m_CountDownThreshold) == 0x20, "MarbleBattleTimePanel.m_CountDownThreshold offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, m_IsShowing) == 0x24, "MarbleBattleTimePanel.m_IsShowing offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, SecondText) == 0x28, "MarbleBattleTimePanel.SecondText offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, SecondProgress) == 0x30, "MarbleBattleTimePanel.SecondProgress offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, TipsText) == 0x38, "MarbleBattleTimePanel.TipsText offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, TipsBg) == 0x40, "MarbleBattleTimePanel.TipsBg offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, Anim) == 0x48, "MarbleBattleTimePanel.Anim offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, SecondAnim) == 0x50, "MarbleBattleTimePanel.SecondAnim offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, AllyProgressColor) == 0x58, "MarbleBattleTimePanel.AllyProgressColor offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, AllyTextBgColor) == 0x68, "MarbleBattleTimePanel.AllyTextBgColor offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, AllySecondTextColor) == 0x78, "MarbleBattleTimePanel.AllySecondTextColor offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, EnemyProgressColor) == 0x88, "MarbleBattleTimePanel.EnemyProgressColor offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, EnemyTextBgColor) == 0x98, "MarbleBattleTimePanel.EnemyTextBgColor offset mismatch");
static_assert(offsetof(MarbleBattleTimePanel, EnemySecondTextColor) == 0xA8, "MarbleBattleTimePanel.EnemySecondTextColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
