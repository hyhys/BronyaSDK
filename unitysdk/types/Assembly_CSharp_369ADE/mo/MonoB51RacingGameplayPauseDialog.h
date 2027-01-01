#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xD9BE7C0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9BC940)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9BCAE0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9BCE70)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_BUILDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9BCF10)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9BD000)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ISVALID_OFFSET UNITYSDK_OFFSET(0xD9BD3E0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONDIALOGSHOWN_OFFSET UNITYSDK_OFFSET(0xD9BD550)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_CONTINUEMATCH_OFFSET UNITYSDK_OFFSET(0xD9BD630)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_RESTARTMATCH_OFFSET UNITYSDK_OFFSET(0xD9BD710)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_EXITMATCH_OFFSET UNITYSDK_OFFSET(0xD9BD7F0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITBTNCLICK_OFFSET UNITYSDK_OFFSET(0xD9BD8D0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITGAMECONFIRMED_OFFSET UNITYSDK_OFFSET(0xD9BDB40)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONRESTARTBTNCLICK_OFFSET UNITYSDK_OFFSET(0xD9BDD20)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONCONTINUEBTNCLICK_OFFSET UNITYSDK_OFFSET(0xD9BE000)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9BE2E0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETMATCHFLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD9BD4B0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETHUDSERVICE_OFFSET UNITYSDK_OFFSET(0xD9BE640)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITBTNCLICK_B_20_0_OFFSET UNITYSDK_OFFSET(0xD9BE7F0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingGameplayPauseDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87388u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelNameText = 0x40u;
    static constexpr ::std::size_t kField_m_RoundText = 0x48u;
    static constexpr ::std::size_t kField_m_CostTimeText = 0x50u;
    static constexpr ::std::size_t kField_m_BestTimeText = 0x58u;
    static constexpr ::std::size_t kField_m_BtnExitText = 0x60u;
    static constexpr ::std::size_t kField_m_BtnRestartText = 0x68u;
    static constexpr ::std::size_t kField_m_BtnContinueText = 0x70u;
    static constexpr ::std::size_t kField_m_BtnExit = 0x78u;
    static constexpr ::std::size_t kField_m_BtnRestart = 0x80u;
    static constexpr ::std::size_t kField_m_BtnContinue = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9BE7C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9BC940u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9BCAE0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9BCE70u;
    static constexpr ::std::uintptr_t kRva_BuildViewModel = 0xD9BCF10u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9BD000u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xD9BD3E0u;
    static constexpr ::std::uintptr_t kRva_OnDialogShown = 0xD9BD550u;
    static constexpr ::std::uintptr_t kRva_ContinueMatch = 0xD9BD630u;
    static constexpr ::std::uintptr_t kRva_RestartMatch = 0xD9BD710u;
    static constexpr ::std::uintptr_t kRva_ExitMatch = 0xD9BD7F0u;
    static constexpr ::std::uintptr_t kRva_OnExitBtnClick = 0xD9BD8D0u;
    static constexpr ::std::uintptr_t kRva_m_OnExitGameConfirmed = 0xD9BDB40u;
    static constexpr ::std::uintptr_t kRva_OnRestartBtnClick = 0xD9BDD20u;
    static constexpr ::std::uintptr_t kRva_OnContinueBtnClick = 0xD9BE000u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9BE2E0u;
    static constexpr ::std::uintptr_t kRva_m_GetMatchFlowService = 0xD9BD4B0u;
    static constexpr ::std::uintptr_t kRva_m_GetHudService = 0xD9BE640u;
    static constexpr ::std::uintptr_t kRva_m_OnExitBtnClick_b_u_20_0 = 0xD9BE7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingGameplayPauseDialog_TypeDefinitionIndex = 87388u;
#pragma pack(push, 1)
class MonoB51RacingGameplayPauseDialog : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_LevelNameText; // 0x40
    ::RPG::Client::LocalizedText* m_RoundText; // 0x48
    ::RPG::Client::LocalizedText* m_CostTimeText; // 0x50
    ::RPG::Client::LocalizedText* m_BestTimeText; // 0x58
    ::RPG::Client::LocalizedText* m_BtnExitText; // 0x60
    ::RPG::Client::LocalizedText* m_BtnRestartText; // 0x68
    ::RPG::Client::LocalizedText* m_BtnContinueText; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnExit; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnRestart; // 0x80
    ::RPG::Client::AnimatorButton* m_BtnContinue; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9BE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9BC940u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9BCAE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9BCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildViewModel = ::RPG::Client::B51Racing::B51RacingPauseDialogViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildViewModel { static constexpr ::std::uintptr_t rva = 0xD9BCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildViewModel"; using Fn = Fn_BuildViewModel; };
    ::RPG::Client::B51Racing::B51RacingPauseDialogViewModel* BuildViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_BUILDVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingPauseDialogViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_BUILDVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9BD000u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xD9BD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDialogShown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnDialogShown { static constexpr ::std::uintptr_t rva = 0xD9BD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDialogShown"; using Fn = Fn_OnDialogShown; };
    ::System::Boolean OnDialogShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONDIALOGSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONDIALOGSHOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueMatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ContinueMatch { static constexpr ::std::uintptr_t rva = 0xD9BD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueMatch"; using Fn = Fn_ContinueMatch; };
    ::System::Boolean ContinueMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_CONTINUEMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_CONTINUEMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartMatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RestartMatch { static constexpr ::std::uintptr_t rva = 0xD9BD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartMatch"; using Fn = Fn_RestartMatch; };
    ::System::Boolean RestartMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_RESTARTMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_RESTARTMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitMatch { static constexpr ::std::uintptr_t rva = 0xD9BD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitMatch"; using Fn = Fn_ExitMatch; };
    ::System::Void ExitMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_EXITMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_EXITMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBtnClick { static constexpr ::std::uintptr_t rva = 0xD9BD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitBtnClick"; using Fn = Fn_OnExitBtnClick; };
    ::System::Void OnExitBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitGameConfirmed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExitGameConfirmed { static constexpr ::std::uintptr_t rva = 0xD9BDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitGameConfirmed"; using Fn = Fn_m_OnExitGameConfirmed; };
    ::System::Void m_OnExitGameConfirmed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITGAMECONFIRMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITGAMECONFIRMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRestartBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRestartBtnClick { static constexpr ::std::uintptr_t rva = 0xD9BDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRestartBtnClick"; using Fn = Fn_OnRestartBtnClick; };
    ::System::Void OnRestartBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONRESTARTBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONRESTARTBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnContinueBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnContinueBtnClick { static constexpr ::std::uintptr_t rva = 0xD9BE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnContinueBtnClick"; using Fn = Fn_OnContinueBtnClick; };
    ::System::Void OnContinueBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONCONTINUEBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONCONTINUEBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9BE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMatchFlowService = ::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMatchFlowService { static constexpr ::std::uintptr_t rva = 0xD9BD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMatchFlowService"; using Fn = Fn_m_GetMatchFlowService; };
    ::CFEFOGNGCMH* m_GetMatchFlowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETMATCHFLOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETMATCHFLOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHudService = ::HIJPIJFOOCN* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHudService { static constexpr ::std::uintptr_t rva = 0xD9BE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHudService"; using Fn = Fn_m_GetHudService; };
    ::HIJPIJFOOCN* m_GetHudService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETHUDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIJPIJFOOCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_GETHUDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitBtnClick_b_u_20_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnExitBtnClick_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xD9BE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExitBtnClick>b__20_0"; using Fn = Fn_m_OnExitBtnClick_b_u_20_0; };
    ::System::Void m_OnExitBtnClick_b_u_20_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITBTNCLICK_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYPAUSEDIALOG_ONEXITBTNCLICK_B_20_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingGameplayPauseDialog) == 0x90, "MonoB51RacingGameplayPauseDialog size mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_LevelNameText) == 0x40, "MonoB51RacingGameplayPauseDialog.m_LevelNameText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_RoundText) == 0x48, "MonoB51RacingGameplayPauseDialog.m_RoundText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_CostTimeText) == 0x50, "MonoB51RacingGameplayPauseDialog.m_CostTimeText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_BestTimeText) == 0x58, "MonoB51RacingGameplayPauseDialog.m_BestTimeText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_BtnExitText) == 0x60, "MonoB51RacingGameplayPauseDialog.m_BtnExitText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_BtnRestartText) == 0x68, "MonoB51RacingGameplayPauseDialog.m_BtnRestartText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_BtnContinueText) == 0x70, "MonoB51RacingGameplayPauseDialog.m_BtnContinueText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_BtnExit) == 0x78, "MonoB51RacingGameplayPauseDialog.m_BtnExit offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_BtnRestart) == 0x80, "MonoB51RacingGameplayPauseDialog.m_BtnRestart offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayPauseDialog, m_BtnContinue) == 0x88, "MonoB51RacingGameplayPauseDialog.m_BtnContinue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
