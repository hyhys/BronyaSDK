#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97CCF0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD97B610)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDSTATITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xD97B840)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDANIMTRIGGERCALLBACK_OFFSET UNITYSDK_OFFSET(0xD97BCB0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD97BD70)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONTABSELECT_OFFSET UNITYSDK_OFFSET(0xD97BE30)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONGOCLICK_OFFSET UNITYSDK_OFFSET(0xD97C960)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONSTATINFOCLICK_OFFSET UNITYSDK_OFFSET(0xD97CB10)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHDRIVERNAME_OFFSET UNITYSDK_OFFSET(0xD97C280)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHBTNARROWVIEW_OFFSET UNITYSDK_OFFSET(0xD97BF90)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHDRIVERINFO_OFFSET UNITYSDK_OFFSET(0xD97C5A0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHBTNGOSTATE_OFFSET UNITYSDK_OFFSET(0xD97C400)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_PLAYSWITCHTABANIM_OFFSET UNITYSDK_OFFSET(0xD97C8E0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETWINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD97CB70)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETCONSTCONFIG_OFFSET UNITYSDK_OFFSET(0xD97CC20)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETREADYPAGESERVICE_OFFSET UNITYSDK_OFFSET(0xD97CA60)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDANIMTRIGGERCALLBACK_B_13_0_OFFSET UNITYSDK_OFFSET(0xD97CD30)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDriverSelectPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87286u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarImage = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarNameText = 0x48u;
    static constexpr ::std::size_t kField_m_BonusIconListControl = 0x50u;
    static constexpr ::std::size_t kField_m_StatItemControls = 0x58u;
    static constexpr ::std::size_t kField_m_BtnLeftArrowGo = 0x60u;
    static constexpr ::std::size_t kField_m_BtnRightArrowGo = 0x68u;
    static constexpr ::std::size_t kField_m_BtnGo = 0x70u;
    static constexpr ::std::size_t kField_m_BtnGoText = 0x78u;
    static constexpr ::std::size_t kField_m_AnimRoot = 0x80u;
    static constexpr ::std::size_t kField_m_AnimTriggerRoot = 0x88u;
    static constexpr ::std::size_t kField_m_ConstConfig = 0x90u;
    static constexpr ::std::size_t kField_m_IsFirstTabSelect = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97CCF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD97B610u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_BindStatItemControls = 0xD97B840u;
    static constexpr ::std::uintptr_t kRva_m_BindAnimTriggerCallback = 0xD97BCB0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD97BD70u;
    static constexpr ::std::uintptr_t kRva_OnTabSelect = 0xD97BE30u;
    static constexpr ::std::uintptr_t kRva_OnGoClick = 0xD97C960u;
    static constexpr ::std::uintptr_t kRva_OnStatInfoClick = 0xD97CB10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDriverName = 0xD97C280u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBtnArrowView = 0xD97BF90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDriverInfo = 0xD97C5A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBtnGoState = 0xD97C400u;
    static constexpr ::std::uintptr_t kRva_m_PlaySwitchTabAnim = 0xD97C8E0u;
    static constexpr ::std::uintptr_t kRva_m_GetWindowService = 0xD97CB70u;
    static constexpr ::std::uintptr_t kRva_m_GetConstConfig = 0xD97CC20u;
    static constexpr ::std::uintptr_t kRva_m_GetReadyPageService = 0xD97CA60u;
    static constexpr ::std::uintptr_t kRva_u_u_BindAnimTriggerCallback_b_u_13_0 = 0xD97CD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDriverSelectPageControl_TypeDefinitionIndex = 87286u;
#pragma pack(push, 1)
class B51RacingCarDriverSelectPageControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::B51Racing::B51RacingCarDriverSelectPageControl__u_u_c;
    ::UnityEngine::UI::Image* m_AvatarImage; // 0x40
    ::RPG::Client::LocalizedText* m_AvatarNameText; // 0x48
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListControl* m_BonusIconListControl; // 0x50
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemControl*>* m_StatItemControls; // 0x58
    ::UnityEngine::GameObject* m_BtnLeftArrowGo; // 0x60
    ::UnityEngine::GameObject* m_BtnRightArrowGo; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnGo; // 0x70
    ::RPG::Client::LocalizedText* m_BtnGoText; // 0x78
    ::UnityEngine::Animation* m_AnimRoot; // 0x80
    ::RPG::Client::MonoAnimationTrigger* m_AnimTriggerRoot; // 0x88
    ::CIFKCGJNFHF* m_ConstConfig; // 0x90
    ::System::Boolean m_IsFirstTabSelect; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD97B610u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_BindStatItemControls = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_BindStatItemControls { static constexpr ::std::uintptr_t rva = 0xD97B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStatItemControls"; using Fn = Fn_m_BindStatItemControls; };
    ::System::Void m_BindStatItemControls(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDSTATITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDSTATITEMCONTROLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindAnimTriggerCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindAnimTriggerCallback { static constexpr ::std::uintptr_t rva = 0xD97BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindAnimTriggerCallback"; using Fn = Fn_m_BindAnimTriggerCallback; };
    ::System::Void m_BindAnimTriggerCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDANIMTRIGGERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDANIMTRIGGERCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD97BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTabSelect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnTabSelect { static constexpr ::std::uintptr_t rva = 0xD97BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTabSelect"; using Fn = Fn_OnTabSelect; };
    ::System::Void OnTabSelect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONTABSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONTABSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGoClick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnGoClick { static constexpr ::std::uintptr_t rva = 0xD97C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGoClick"; using Fn = Fn_OnGoClick; };
    ::System::Boolean OnGoClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONGOCLICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONGOCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStatInfoClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStatInfoClick { static constexpr ::std::uintptr_t rva = 0xD97CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStatInfoClick"; using Fn = Fn_OnStatInfoClick; };
    ::System::Void OnStatInfoClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONSTATINFOCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_ONSTATINFOCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDriverName = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RefreshDriverName { static constexpr ::std::uintptr_t rva = 0xD97C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDriverName"; using Fn = Fn_m_RefreshDriverName; };
    ::System::Void m_RefreshDriverName(::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHDRIVERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHDRIVERNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshBtnArrowView = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshBtnArrowView { static constexpr ::std::uintptr_t rva = 0xD97BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBtnArrowView"; using Fn = Fn_m_RefreshBtnArrowView; };
    ::System::Void m_RefreshBtnArrowView(::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHBTNARROWVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHBTNARROWVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDriverInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDriverInfo { static constexpr ::std::uintptr_t rva = 0xD97C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDriverInfo"; using Fn = Fn_m_RefreshDriverInfo; };
    ::System::Void m_RefreshDriverInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHDRIVERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHDRIVERINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBtnGoState = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshBtnGoState { static constexpr ::std::uintptr_t rva = 0xD97C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBtnGoState"; using Fn = Fn_m_RefreshBtnGoState; };
    ::System::Void m_RefreshBtnGoState(::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHBTNGOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDriverSelectPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_REFRESHBTNGOSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlaySwitchTabAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlaySwitchTabAnim { static constexpr ::std::uintptr_t rva = 0xD97C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlaySwitchTabAnim"; using Fn = Fn_m_PlaySwitchTabAnim; };
    ::System::Void m_PlaySwitchTabAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_PLAYSWITCHTABANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_PLAYSWITCHTABANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWindowService = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWindowService { static constexpr ::std::uintptr_t rva = 0xD97CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWindowService"; using Fn = Fn_m_GetWindowService; };
    ::IDCOJJANCCK* m_GetWindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETWINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETWINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConstConfig = ::CIFKCGJNFHF* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConstConfig { static constexpr ::std::uintptr_t rva = 0xD97CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstConfig"; using Fn = Fn_m_GetConstConfig; };
    ::CIFKCGJNFHF* m_GetConstConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETCONSTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIFKCGJNFHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETCONSTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetReadyPageService = ::FKEIEEJIBPB* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetReadyPageService { static constexpr ::std::uintptr_t rva = 0xD97CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetReadyPageService"; using Fn = Fn_m_GetReadyPageService; };
    ::FKEIEEJIBPB* m_GetReadyPageService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETREADYPAGESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKEIEEJIBPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_GETREADYPAGESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindAnimTriggerCallback_b_u_13_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_BindAnimTriggerCallback_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xD97CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindAnimTriggerCallback>b__13_0"; using Fn = Fn_u_u_BindAnimTriggerCallback_b_u_13_0; };
    ::System::Void u_u_BindAnimTriggerCallback_b_u_13_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDANIMTRIGGERCALLBACK_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_BINDANIMTRIGGERCALLBACK_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDriverSelectPageControl) == 0xA0, "B51RacingCarDriverSelectPageControl size mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_AvatarImage) == 0x40, "B51RacingCarDriverSelectPageControl.m_AvatarImage offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_AvatarNameText) == 0x48, "B51RacingCarDriverSelectPageControl.m_AvatarNameText offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_BonusIconListControl) == 0x50, "B51RacingCarDriverSelectPageControl.m_BonusIconListControl offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_StatItemControls) == 0x58, "B51RacingCarDriverSelectPageControl.m_StatItemControls offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_BtnLeftArrowGo) == 0x60, "B51RacingCarDriverSelectPageControl.m_BtnLeftArrowGo offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_BtnRightArrowGo) == 0x68, "B51RacingCarDriverSelectPageControl.m_BtnRightArrowGo offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_BtnGo) == 0x70, "B51RacingCarDriverSelectPageControl.m_BtnGo offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_BtnGoText) == 0x78, "B51RacingCarDriverSelectPageControl.m_BtnGoText offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_AnimRoot) == 0x80, "B51RacingCarDriverSelectPageControl.m_AnimRoot offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_AnimTriggerRoot) == 0x88, "B51RacingCarDriverSelectPageControl.m_AnimTriggerRoot offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_ConstConfig) == 0x90, "B51RacingCarDriverSelectPageControl.m_ConstConfig offset mismatch");
static_assert(offsetof(B51RacingCarDriverSelectPageControl, m_IsFirstTabSelect) == 0x98, "B51RacingCarDriverSelectPageControl.m_IsFirstTabSelect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
