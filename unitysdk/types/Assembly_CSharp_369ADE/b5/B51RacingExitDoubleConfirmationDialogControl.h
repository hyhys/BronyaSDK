#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD995690)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD994990)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD994AD0)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD995090)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9952A0)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9952F0)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONCONFIRMCLICK_OFFSET UNITYSDK_OFFSET(0xD995520)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONCLOSECLICK_OFFSET UNITYSDK_OFFSET(0xD9951C0)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONSETTINGSCLICK_OFFSET UNITYSDK_OFFSET(0xD995610)
#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD994FF0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingExitDoubleConfirmationDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87385u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescText = 0x40u;
    static constexpr ::std::size_t kField_m_PlayerTeamRankText = 0x48u;
    static constexpr ::std::size_t kField_m_PlayerTeamScoreText = 0x50u;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x58u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x68u;
    static constexpr ::std::size_t kField_m_BtnSetting = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD995690u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD994990u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD994AD0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBackPressed = 0xD995090u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9952A0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9952F0u;
    static constexpr ::std::uintptr_t kRva_OnConfirmClick = 0xD995520u;
    static constexpr ::std::uintptr_t kRva_OnCloseClick = 0xD9951C0u;
    static constexpr ::std::uintptr_t kRva_OnSettingsClick = 0xD995610u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD994FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingExitDoubleConfirmationDialogControl_TypeDefinitionIndex = 87385u;
#pragma pack(push, 1)
class B51RacingExitDoubleConfirmationDialogControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_DescText; // 0x40
    ::RPG::Client::LocalizedText* m_PlayerTeamRankText; // 0x48
    ::RPG::Client::LocalizedText* m_PlayerTeamScoreText; // 0x50
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x58
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnSetting; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD995690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD994990u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD994AD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBackPressed { static constexpr ::std::uintptr_t rva = 0xD995090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackPressed"; using Fn = Fn_m_OnBackPressed; };
    ::System::Boolean m_OnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9952A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9952F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConfirmClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConfirmClick { static constexpr ::std::uintptr_t rva = 0xD995520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirmClick"; using Fn = Fn_OnConfirmClick; };
    ::System::Void OnConfirmClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONCONFIRMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONCONFIRMCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCloseClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCloseClick { static constexpr ::std::uintptr_t rva = 0xD9951C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseClick"; using Fn = Fn_OnCloseClick; };
    ::System::Void OnCloseClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONCLOSECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONCLOSECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSettingsClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSettingsClick { static constexpr ::std::uintptr_t rva = 0xD995610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSettingsClick"; using Fn = Fn_OnSettingsClick; };
    ::System::Void OnSettingsClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONSETTINGSCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_ONSETTINGSCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD994FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingExitDoubleConfirmationDialogControl) == 0x78, "B51RacingExitDoubleConfirmationDialogControl size mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogControl, m_DescText) == 0x40, "B51RacingExitDoubleConfirmationDialogControl.m_DescText offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogControl, m_PlayerTeamRankText) == 0x48, "B51RacingExitDoubleConfirmationDialogControl.m_PlayerTeamRankText offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogControl, m_PlayerTeamScoreText) == 0x50, "B51RacingExitDoubleConfirmationDialogControl.m_PlayerTeamScoreText offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogControl, m_BtnConfirm) == 0x58, "B51RacingExitDoubleConfirmationDialogControl.m_BtnConfirm offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogControl, m_BtnClose) == 0x60, "B51RacingExitDoubleConfirmationDialogControl.m_BtnClose offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogControl, m_BtnEmptyClose) == 0x68, "B51RacingExitDoubleConfirmationDialogControl.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(B51RacingExitDoubleConfirmationDialogControl, m_BtnSetting) == 0x70, "B51RacingExitDoubleConfirmationDialogControl.m_BtnSetting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
