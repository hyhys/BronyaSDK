#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B2BF0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9B1E60)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9B1FA0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9B2540)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHPARTINFO_OFFSET UNITYSDK_OFFSET(0xD9B2660)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHSKILLINFO_OFFSET UNITYSDK_OFFSET(0xD9B27B0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHTARGETREQUIREICONS_OFFSET UNITYSDK_OFFSET(0xD9B29B0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9B23B0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD9B2450)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONEXITCLICK_OFFSET UNITYSDK_OFFSET(0xD9B2A20)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xD9B2B00)
#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONBACKPRESS_OFFSET UNITYSDK_OFFSET(0xD9B2BB0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewDevelopTargetDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87280u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetPartIconControl = 0x40u;
    static constexpr ::std::size_t kField_m_PartSkillIcon = 0x48u;
    static constexpr ::std::size_t kField_m_PartNameText = 0x50u;
    static constexpr ::std::size_t kField_m_PartSkillNameText = 0x58u;
    static constexpr ::std::size_t kField_m_PartSkillNameDesc = 0x60u;
    static constexpr ::std::size_t kField_m_BtnGo = 0x68u;
    static constexpr ::std::size_t kField_m_RequireStatIconListControl = 0x70u;
    static constexpr ::std::size_t kField_m_ListInitialized = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B2BF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9B1E60u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9B1FA0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9B2540u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPartInfo = 0xD9B2660u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSkillInfo = 0xD9B27B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTargetRequireIcons = 0xD9B29B0u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9B23B0u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD9B2450u;
    static constexpr ::std::uintptr_t kRva_m_OnExitClick = 0xD9B2A20u;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xD9B2B00u;
    static constexpr ::std::uintptr_t kRva_m_OnBackPress = 0xD9B2BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewDevelopTargetDialogControl_TypeDefinitionIndex = 87280u;
#pragma pack(push, 1)
class B51RacingNewDevelopTargetDialogControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconControl* m_TargetPartIconControl; // 0x40
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconLiteControl* m_PartSkillIcon; // 0x48
    ::RPG::Client::LocalizedText* m_PartNameText; // 0x50
    ::RPG::Client::LocalizedText* m_PartSkillNameText; // 0x58
    ::RPG::Client::LocalizedText* m_PartSkillNameDesc; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnGo; // 0x68
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListControl* m_RequireStatIconListControl; // 0x70
    ::System::Boolean m_ListInitialized; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9B1E60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9B1FA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9B2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPartInfo = ::System::Void (*)(void*, ::KIIGKJKMCHP*, const ::MethodInfo*);
    struct Hook_m_RefreshPartInfo { static constexpr ::std::uintptr_t rva = 0xD9B2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPartInfo"; using Fn = Fn_m_RefreshPartInfo; };
    ::System::Void m_RefreshPartInfo(::KIIGKJKMCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHPARTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIIGKJKMCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHPARTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSkillInfo = ::System::Void (*)(void*, ::KIIGKJKMCHP*, ::MINFEAKALGE*, const ::MethodInfo*);
    struct Hook_m_RefreshSkillInfo { static constexpr ::std::uintptr_t rva = 0xD9B27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSkillInfo"; using Fn = Fn_m_RefreshSkillInfo; };
    ::System::Void m_RefreshSkillInfo(::KIIGKJKMCHP* a1, ::MINFEAKALGE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHSKILLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIIGKJKMCHP*, ::MINFEAKALGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHSKILLINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshTargetRequireIcons = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshTargetRequireIcons { static constexpr ::std::uintptr_t rva = 0xD9B29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTargetRequireIcons"; using Fn = Fn_m_RefreshTargetRequireIcons; };
    ::System::Void m_RefreshTargetRequireIcons(::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHTARGETREQUIREICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_REFRESHTARGETREQUIREICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9B23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD9B2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitClick { static constexpr ::std::uintptr_t rva = 0xD9B2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitClick"; using Fn = Fn_m_OnExitClick; };
    ::System::Void m_OnExitClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONEXITCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONEXITCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xD9B2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBackPress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBackPress { static constexpr ::std::uintptr_t rva = 0xD9B2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackPress"; using Fn = Fn_m_OnBackPress; };
    ::System::Boolean m_OnBackPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONBACKPRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETDIALOGCONTROL_ONBACKPRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewDevelopTargetDialogControl) == 0x80, "B51RacingNewDevelopTargetDialogControl size mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogControl, m_TargetPartIconControl) == 0x40, "B51RacingNewDevelopTargetDialogControl.m_TargetPartIconControl offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogControl, m_PartSkillIcon) == 0x48, "B51RacingNewDevelopTargetDialogControl.m_PartSkillIcon offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogControl, m_PartNameText) == 0x50, "B51RacingNewDevelopTargetDialogControl.m_PartNameText offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogControl, m_PartSkillNameText) == 0x58, "B51RacingNewDevelopTargetDialogControl.m_PartSkillNameText offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogControl, m_PartSkillNameDesc) == 0x60, "B51RacingNewDevelopTargetDialogControl.m_PartSkillNameDesc offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogControl, m_BtnGo) == 0x68, "B51RacingNewDevelopTargetDialogControl.m_BtnGo offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogControl, m_RequireStatIconListControl) == 0x70, "B51RacingNewDevelopTargetDialogControl.m_RequireStatIconListControl offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetDialogControl, m_ListInitialized) == 0x78, "B51RacingNewDevelopTargetDialogControl.m_ListInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
