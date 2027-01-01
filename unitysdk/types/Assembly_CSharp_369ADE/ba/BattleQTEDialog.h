#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define RPG_CLIENT_BATTLEQTEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xDA5A170)
#define RPG_CLIENT_BATTLEQTEDIALOG_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDA59AB0)
#define RPG_CLIENT_BATTLEQTEDIALOG_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xDA59B20)
#define RPG_CLIENT_BATTLEQTEDIALOG_ONQTEPANELLOADED_OFFSET UNITYSDK_OFFSET(0xDA59C80)
#define RPG_CLIENT_BATTLEQTEDIALOG_SETUPBUTTON_OFFSET UNITYSDK_OFFSET(0xDA59CF0)
#define RPG_CLIENT_BATTLEQTEDIALOG_SETUPICON_OFFSET UNITYSDK_OFFSET(0xDA59E00)
#define RPG_CLIENT_BATTLEQTEDIALOG_SETUPFOLLOWPOSITION_OFFSET UNITYSDK_OFFSET(0xDA59EC0)
#define RPG_CLIENT_BATTLEQTEDIALOG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDA5A1F0)
#define RPG_CLIENT_BATTLEQTEDIALOG_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xDA5A4D0)
#define RPG_CLIENT_BATTLEQTEDIALOG_GETCONTAINER_OFFSET UNITYSDK_OFFSET(0xDA5A370)
#define RPG_CLIENT_BATTLEQTEDIALOG_SETUPDELAY_OFFSET UNITYSDK_OFFSET(0xDA5A3E0)
#define RPG_CLIENT_BATTLEQTEDIALOG_STOPDELAYCOROUTINE_OFFSET UNITYSDK_OFFSET(0xDA5A550)
#define RPG_CLIENT_BATTLEQTEDIALOG_ONQTEFINISH_OFFSET UNITYSDK_OFFSET(0xDA5A5B0)
#define RPG_CLIENT_BATTLEQTEDIALOG_ONQTEBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0xDA5A600)
#define RPG_CLIENT_BATTLEQTEDIALOG_ONQTEFINISH_WRAP_OFFSET UNITYSDK_OFFSET(0xDA5AA60)
#define RPG_CLIENT_BATTLEQTEDIALOG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDA5AB20)
#define RPG_CLIENT_BATTLEQTEDIALOG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xDA5AC10)
#define RPG_CLIENT_BATTLEQTEDIALOG_SETUPDELAY_B_14_0_OFFSET UNITYSDK_OFFSET(0xDA5ACE0)

namespace RPG::Client {
namespace offsets {
struct BattleQTEDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75597u;
    static constexpr ::std::size_t kSize = 0x1D8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FollowPosContainer = 0x198u;
    static constexpr ::std::size_t kField_m_QTEButton = 0x1A0u;
    static constexpr ::std::size_t kField_m_DelayCoroutine = 0x1A8u;
    static constexpr ::std::size_t kField_m_QTENode = 0x1B0u;
    static constexpr ::std::size_t kField_m_QTEData = 0x1B8u;
    static constexpr ::std::size_t kField_m_FixedPosContainer = 0x1C0u;
    static constexpr ::std::size_t kField_m_CanInteract = 0x1C8u;
    static constexpr ::std::size_t kField_m_ConfirmTimeStamp = 0x1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA5A170u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xDA59AB0u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xDA59B20u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_OnQTEPanelLoaded = 0xDA59C80u;
    static constexpr ::std::uintptr_t kRva_m_SetupButton = 0xDA59CF0u;
    static constexpr ::std::uintptr_t kRva_m_SetupIcon = 0xDA59E00u;
    static constexpr ::std::uintptr_t kRva_m_SetupFollowPosition = 0xDA59EC0u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDA5A1F0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xDA5A4D0u;
    static constexpr int kSlot_m_OnStartExit = 37;
    static constexpr ::std::uintptr_t kRva_m_GetContainer = 0xDA5A370u;
    static constexpr ::std::uintptr_t kRva_m_SetupDelay = 0xDA5A3E0u;
    static constexpr ::std::uintptr_t kRva_m_StopDelayCoroutine = 0xDA5A550u;
    static constexpr ::std::uintptr_t kRva_m_OnQTEFinish = 0xDA5A5B0u;
    static constexpr ::std::uintptr_t kRva_m_OnQTEButtonClicked = 0xDA5A600u;
    static constexpr ::std::uintptr_t kRva_m_OnQTEFinish_Wrap = 0xDA5AA60u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xDA5AB20u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xDA5AC10u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
    static constexpr ::std::uintptr_t kRva_u_u_SetupDelay_b_u_14_0 = 0xDA5ACE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleQTEDialog_TypeDefinitionIndex = 75597u;
#pragma pack(push, 1)
class BattleQTEDialog : public ::RPG::Client::UIController {
public:
    ::UnityEngine::Transform* m_FollowPosContainer; // 0x198
    ::RPG::Client::CustomButton* m_QTEButton; // 0x1A0
    ::UnityEngine::Coroutine* m_DelayCoroutine; // 0x1A8
    ::UnityEngine::GameObject* m_QTENode; // 0x1B0
    ::EOOKHIMEPLB* m_QTEData; // 0x1B8
    ::UnityEngine::Transform* m_FixedPosContainer; // 0x1C0
    ::System::Boolean m_CanInteract; // 0x1C8
    ::std::uint8_t _pad_0x1C9[0x7];
    ::System::UInt64 m_ConfirmTimeStamp; // 0x1D0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOOKHIMEPLB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA5A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOOKHIMEPLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOOKHIMEPLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xDA59AB0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xDA59B20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_OnQTEPanelLoaded = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_OnQTEPanelLoaded { static constexpr ::std::uintptr_t rva = 0xDA59C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQTEPanelLoaded"; using Fn = Fn_m_OnQTEPanelLoaded; };
    ::System::Void m_OnQTEPanelLoaded(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_ONQTEPANELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_ONQTEPANELLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupButton { static constexpr ::std::uintptr_t rva = 0xDA59CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupButton"; using Fn = Fn_m_SetupButton; };
    ::System::Void m_SetupButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_SETUPBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_SETUPBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupIcon { static constexpr ::std::uintptr_t rva = 0xDA59E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupIcon"; using Fn = Fn_m_SetupIcon; };
    ::System::Void m_SetupIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_SETUPICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_SETUPICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupFollowPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupFollowPosition { static constexpr ::std::uintptr_t rva = 0xDA59EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupFollowPosition"; using Fn = Fn_m_SetupFollowPosition; };
    ::System::Void m_SetupFollowPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_SETUPFOLLOWPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_SETUPFOLLOWPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDA5A1F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xDA5A4D0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStartExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_m_GetContainer = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetContainer { static constexpr ::std::uintptr_t rva = 0xDA5A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetContainer"; using Fn = Fn_m_GetContainer; };
    ::UnityEngine::Transform* m_GetContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_GETCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_GETCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupDelay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupDelay { static constexpr ::std::uintptr_t rva = 0xDA5A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDelay"; using Fn = Fn_m_SetupDelay; };
    ::System::Void m_SetupDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_SETUPDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_SETUPDELAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StopDelayCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopDelayCoroutine { static constexpr ::std::uintptr_t rva = 0xDA5A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopDelayCoroutine"; using Fn = Fn_m_StopDelayCoroutine; };
    ::System::Void m_StopDelayCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_STOPDELAYCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_STOPDELAYCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQTEFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnQTEFinish { static constexpr ::std::uintptr_t rva = 0xDA5A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQTEFinish"; using Fn = Fn_m_OnQTEFinish; };
    ::System::Void m_OnQTEFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_ONQTEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_ONQTEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQTEButtonClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQTEButtonClicked { static constexpr ::std::uintptr_t rva = 0xDA5A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQTEButtonClicked"; using Fn = Fn_m_OnQTEButtonClicked; };
    ::System::Void m_OnQTEButtonClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_ONQTEBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_ONQTEBUTTONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnQTEFinish_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQTEFinish_Wrap { static constexpr ::std::uintptr_t rva = 0xDA5AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQTEFinish_Wrap"; using Fn = Fn_m_OnQTEFinish_Wrap; };
    ::System::Void m_OnQTEFinish_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_ONQTEFINISH_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_ONQTEFINISH_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xDA5AB20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xDA5AC10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_u_u_SetupDelay_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetupDelay_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xDA5ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupDelay>b__14_0"; using Fn = Fn_u_u_SetupDelay_b_u_14_0; };
    ::System::Void u_u_SetupDelay_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEQTEDIALOG_SETUPDELAY_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEQTEDIALOG_SETUPDELAY_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleQTEDialog) == 0x1D8, "BattleQTEDialog size mismatch");
static_assert(offsetof(BattleQTEDialog, m_FollowPosContainer) == 0x198, "BattleQTEDialog.m_FollowPosContainer offset mismatch");
static_assert(offsetof(BattleQTEDialog, m_QTEButton) == 0x1A0, "BattleQTEDialog.m_QTEButton offset mismatch");
static_assert(offsetof(BattleQTEDialog, m_DelayCoroutine) == 0x1A8, "BattleQTEDialog.m_DelayCoroutine offset mismatch");
static_assert(offsetof(BattleQTEDialog, m_QTENode) == 0x1B0, "BattleQTEDialog.m_QTENode offset mismatch");
static_assert(offsetof(BattleQTEDialog, m_QTEData) == 0x1B8, "BattleQTEDialog.m_QTEData offset mismatch");
static_assert(offsetof(BattleQTEDialog, m_FixedPosContainer) == 0x1C0, "BattleQTEDialog.m_FixedPosContainer offset mismatch");
static_assert(offsetof(BattleQTEDialog, m_CanInteract) == 0x1C8, "BattleQTEDialog.m_CanInteract offset mismatch");
static_assert(offsetof(BattleQTEDialog, m_ConfirmTimeStamp) == 0x1D0, "BattleQTEDialog.m_ConfirmTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
