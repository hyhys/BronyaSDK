#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B4F30)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9B4F60)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9B35C0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9B3790)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCLOSECLICK_OFFSET UNITYSDK_OFFSET(0xD9B3D70)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCLOSECLICK_OFFSET_2 UNITYSDK_OFFSET(0xD9B3DC0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONITEM1CLICK_OFFSET UNITYSDK_OFFSET(0xD9B42C0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONITEM2CLICK_OFFSET UNITYSDK_OFFSET(0xD9B44B0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETSELECTEDPARTID_OFFSET UNITYSDK_OFFSET(0xD9B4560)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCONFIRMCLICK_OFFSET UNITYSDK_OFFSET(0xD9B4620)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETCARDIYSERVICE_OFFSET UNITYSDK_OFFSET(0xD9B4150)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETWINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD9B47E0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD9B48B0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SHOWNEWPARTDISPLAYPAGE_OFFSET UNITYSDK_OFFSET(0xD9B49A0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_BLOCKINTERACTION_OFFSET UNITYSDK_OFFSET(0xD9B4200)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_RELEASEBLOCK_OFFSET UNITYSDK_OFFSET(0xD9B4A50)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPNORMALCARICON_OFFSET UNITYSDK_OFFSET(0xD9B38D0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPSKILLINFO_OFFSET UNITYSDK_OFFSET(0xD9B3A60)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_PREINITKEEPMODE_OFFSET UNITYSDK_OFFSET(0xD9B3C30)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_REFRESHCHECKEDSTATE_OFFSET UNITYSDK_OFFSET(0xD9B4370)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONINITIALIZECOMPONENT_B_9_0_OFFSET UNITYSDK_OFFSET(0xD9B5190)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewPartHintDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87243u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentsStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_NormalCarPartIconControl = 0x48u;
    static constexpr ::std::size_t kField_m_NewPartSubSkillIconControl = 0x50u;
    static constexpr ::std::size_t kField_m_NewPartNameText = 0x58u;
    static constexpr ::std::size_t kField_m_NewPartSubSkillNameText = 0x60u;
    static constexpr ::std::size_t kField_m_Item1Control = 0x68u;
    static constexpr ::std::size_t kField_m_Item2Control = 0x70u;
    static constexpr ::std::size_t kField_m_BtnGo = 0x78u;
    static constexpr ::std::size_t kField_m_KeepAnimTrigger = 0x80u;
    static constexpr ::std::size_t kField_m_WindowService = 0x88u;
    static constexpr ::std::size_t kField_m_BlockUID = 0x90u;
    static constexpr ::std::uint32_t kStatic_m_SLOT_TYPE_NAME_MAP = 0x60600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B4F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9B4F60u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9B35C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9B3790u;
    static constexpr ::std::uintptr_t kRva_OnCloseClick = 0xD9B3D70u;
    static constexpr ::std::uintptr_t kRva_OnCloseClick_2 = 0xD9B3DC0u;
    static constexpr ::std::uintptr_t kRva_OnItem1Click = 0xD9B42C0u;
    static constexpr ::std::uintptr_t kRva_OnItem2Click = 0xD9B44B0u;
    static constexpr ::std::uintptr_t kRva_GetSelectedPartID = 0xD9B4560u;
    static constexpr ::std::uintptr_t kRva_OnConfirmClick = 0xD9B4620u;
    static constexpr ::std::uintptr_t kRva_m_GetCarDIYService = 0xD9B4150u;
    static constexpr ::std::uintptr_t kRva_m_GetWindowService = 0xD9B47E0u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD9B48B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowNewPartDisplayPage = 0xD9B49A0u;
    static constexpr ::std::uintptr_t kRva_m_BlockInteraction = 0xD9B4200u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseBlock = 0xD9B4A50u;
    static constexpr ::std::uintptr_t kRva_m_SetupNormalCarIcon = 0xD9B38D0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSkillInfo = 0xD9B3A60u;
    static constexpr ::std::uintptr_t kRva_m_PreInitKeepMode = 0xD9B3C30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCheckedState = 0xD9B4370u;
    static constexpr ::std::uintptr_t kRva_u_u_OnInitializeComponent_b_u_9_0 = 0xD9B5190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewPartHintDialogControl_TypeDefinitionIndex = 87243u;
#pragma pack(push, 1)
class B51RacingNewPartHintDialogControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::B51Racing::B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::B51Racing::B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass18_1 = ::RPG::Client::B51Racing::B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1;
    ::RPG::Client::UIStateCtrl* m_ContentsStateCtrl; // 0x40
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconControl* m_NormalCarPartIconControl; // 0x48
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconLiteControl* m_NewPartSubSkillIconControl; // 0x50
    ::RPG::Client::LocalizedText* m_NewPartNameText; // 0x58
    ::RPG::Client::LocalizedText* m_NewPartSubSkillNameText; // 0x60
    ::RPG::Client::B51Racing::B51RacingPartRetentionItemControl* m_Item1Control; // 0x68
    ::RPG::Client::B51Racing::B51RacingPartRetentionItemControl* m_Item2Control; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnGo; // 0x78
    ::RPG::Client::MonoAnimationTrigger* m_KeepAnimTrigger; // 0x80
    ::IDCOJJANCCK* m_WindowService; // 0x88
    ::System::UInt32 m_BlockUID; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::RPG::Client::TextID>** StaticGet_m_SLOT_TYPE_NAME_MAP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::RPG::Client::TextID>**>(::Il2CppClass::GetStaticFieldFromIndex(B51RacingNewPartHintDialogControl_TypeDefinitionIndex, 0x60600u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9B4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9B35C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9B3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCloseClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCloseClick { static constexpr ::std::uintptr_t rva = 0xD9B3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseClick"; using Fn = Fn_OnCloseClick; };
    ::System::Void OnCloseClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCLOSECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCLOSECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCloseClick_2 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnCloseClick_2 { static constexpr ::std::uintptr_t rva = 0xD9B3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseClick"; using Fn = Fn_OnCloseClick_2; };
    ::System::Void OnCloseClick_2(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCLOSECLICK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCLOSECLICK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItem1Click = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnItem1Click { static constexpr ::std::uintptr_t rva = 0xD9B42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItem1Click"; using Fn = Fn_OnItem1Click; };
    ::System::Void OnItem1Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONITEM1CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONITEM1CLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnItem2Click = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnItem2Click { static constexpr ::std::uintptr_t rva = 0xD9B44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItem2Click"; using Fn = Fn_OnItem2Click; };
    ::System::Void OnItem2Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONITEM2CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONITEM2CLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectedPartID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedPartID { static constexpr ::std::uintptr_t rva = 0xD9B4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedPartID"; using Fn = Fn_GetSelectedPartID; };
    ::System::UInt32 GetSelectedPartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETSELECTEDPARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETSELECTEDPARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConfirmClick = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnConfirmClick { static constexpr ::std::uintptr_t rva = 0xD9B4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirmClick"; using Fn = Fn_OnConfirmClick; };
    ::System::Void OnConfirmClick(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCONFIRMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONCONFIRMCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCarDIYService = ::DBPABFJKNGL* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarDIYService { static constexpr ::std::uintptr_t rva = 0xD9B4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarDIYService"; using Fn = Fn_m_GetCarDIYService; };
    ::DBPABFJKNGL* m_GetCarDIYService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETCARDIYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBPABFJKNGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETCARDIYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWindowService = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWindowService { static constexpr ::std::uintptr_t rva = 0xD9B47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWindowService"; using Fn = Fn_m_GetWindowService; };
    ::IDCOJJANCCK* m_GetWindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETWINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETWINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD9B48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowNewPartDisplayPage = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_ShowNewPartDisplayPage { static constexpr ::std::uintptr_t rva = 0xD9B49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowNewPartDisplayPage"; using Fn = Fn_m_ShowNewPartDisplayPage; };
    ::System::Void m_ShowNewPartDisplayPage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SHOWNEWPARTDISPLAYPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SHOWNEWPARTDISPLAYPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BlockInteraction = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_BlockInteraction { static constexpr ::std::uintptr_t rva = 0xD9B4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BlockInteraction"; using Fn = Fn_m_BlockInteraction; };
    ::System::UInt32 m_BlockInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_BLOCKINTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_BLOCKINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseBlock { static constexpr ::std::uintptr_t rva = 0xD9B4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseBlock"; using Fn = Fn_m_ReleaseBlock; };
    ::System::Void m_ReleaseBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_RELEASEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_RELEASEBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupNormalCarIcon = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_SetupNormalCarIcon { static constexpr ::std::uintptr_t rva = 0xD9B38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupNormalCarIcon"; using Fn = Fn_m_SetupNormalCarIcon; };
    ::System::Void m_SetupNormalCarIcon(::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPNORMALCARICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPNORMALCARICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupSkillInfo = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_SetupSkillInfo { static constexpr ::std::uintptr_t rva = 0xD9B3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSkillInfo"; using Fn = Fn_m_SetupSkillInfo; };
    ::System::Void m_SetupSkillInfo(::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPSKILLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_SETUPSKILLINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreInitKeepMode = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_PreInitKeepMode { static constexpr ::std::uintptr_t rva = 0xD9B3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreInitKeepMode"; using Fn = Fn_m_PreInitKeepMode; };
    ::System::Void m_PreInitKeepMode(::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_PREINITKEEPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_PREINITKEEPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshCheckedState = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshCheckedState { static constexpr ::std::uintptr_t rva = 0xD9B4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCheckedState"; using Fn = Fn_m_RefreshCheckedState; };
    ::System::Void m_RefreshCheckedState(::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_REFRESHCHECKEDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_REFRESHCHECKEDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnInitializeComponent_b_u_9_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_OnInitializeComponent_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xD9B5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnInitializeComponent>b__9_0"; using Fn = Fn_u_u_OnInitializeComponent_b_u_9_0; };
    ::System::Void u_u_OnInitializeComponent_b_u_9_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONINITIALIZECOMPONENT_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_ONINITIALIZECOMPONENT_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewPartHintDialogControl) == 0x98, "B51RacingNewPartHintDialogControl size mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_ContentsStateCtrl) == 0x40, "B51RacingNewPartHintDialogControl.m_ContentsStateCtrl offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_NormalCarPartIconControl) == 0x48, "B51RacingNewPartHintDialogControl.m_NormalCarPartIconControl offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_NewPartSubSkillIconControl) == 0x50, "B51RacingNewPartHintDialogControl.m_NewPartSubSkillIconControl offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_NewPartNameText) == 0x58, "B51RacingNewPartHintDialogControl.m_NewPartNameText offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_NewPartSubSkillNameText) == 0x60, "B51RacingNewPartHintDialogControl.m_NewPartSubSkillNameText offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_Item1Control) == 0x68, "B51RacingNewPartHintDialogControl.m_Item1Control offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_Item2Control) == 0x70, "B51RacingNewPartHintDialogControl.m_Item2Control offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_BtnGo) == 0x78, "B51RacingNewPartHintDialogControl.m_BtnGo offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_KeepAnimTrigger) == 0x80, "B51RacingNewPartHintDialogControl.m_KeepAnimTrigger offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_WindowService) == 0x88, "B51RacingNewPartHintDialogControl.m_WindowService offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl, m_BlockUID) == 0x90, "B51RacingNewPartHintDialogControl.m_BlockUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
