#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD96BE70)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD96B2D0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD96B470)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETEXPBARVALUE_OFFSET UNITYSDK_OFFSET(0xD96BBC0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETCHECKED_OFFSET UNITYSDK_OFFSET(0xD96BCC0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETCURRENT_OFFSET UNITYSDK_OFFSET(0xD96BD20)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_REFRESHSKILLINFO_OFFSET UNITYSDK_OFFSET(0xD96B580)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_REFRESHEXPBAR_OFFSET UNITYSDK_OFFSET(0xD96BAA0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_GETCONFIGREPO_OFFSET UNITYSDK_OFFSET(0xD96BDA0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarActiveSkillItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87180u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon = 0x40u;
    static constexpr ::std::size_t kField_m_NameText = 0x48u;
    static constexpr ::std::size_t kField_m_LevelNumText = 0x50u;
    static constexpr ::std::size_t kField_m_CurLevelText = 0x58u;
    static constexpr ::std::size_t kField_m_NextLevelText = 0x60u;
    static constexpr ::std::size_t kField_m_ExpBar = 0x68u;
    static constexpr ::std::size_t kField_m_DescrText = 0x70u;
    static constexpr ::std::size_t kField_m_AnimatorButton = 0x78u;
    static constexpr ::std::size_t kField_m_UINavigationButton = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentStateCtrl = 0x88u;
    static constexpr ::std::size_t kField_m_ConfigRepo = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96BE70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD96B2D0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD96B470u;
    static constexpr ::std::uintptr_t kRva_SetExpBarValue = 0xD96BBC0u;
    static constexpr ::std::uintptr_t kRva_SetChecked = 0xD96BCC0u;
    static constexpr ::std::uintptr_t kRva_SetCurrent = 0xD96BD20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSkillInfo = 0xD96B580u;
    static constexpr ::std::uintptr_t kRva_m_RefreshExpBar = 0xD96BAA0u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigRepo = 0xD96BDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarActiveSkillItemControl_TypeDefinitionIndex = 87180u;
#pragma pack(push, 1)
class B51RacingCarActiveSkillItemControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Image* m_Icon; // 0x40
    ::RPG::Client::LocalizedText* m_NameText; // 0x48
    ::RPG::Client::LocalizedText* m_LevelNumText; // 0x50
    ::RPG::Client::LocalizedText* m_CurLevelText; // 0x58
    ::RPG::Client::LocalizedText* m_NextLevelText; // 0x60
    ::UnityEngine::UI::Slider* m_ExpBar; // 0x68
    ::RPG::Client::LocalizedText* m_DescrText; // 0x70
    ::RPG::Client::AnimatorButton* m_AnimatorButton; // 0x78
    ::RPG::UINavigation::UINavigationButton* m_UINavigationButton; // 0x80
    ::RPG::Client::UIStateCtrl* m_CurrentStateCtrl; // 0x88
    ::BDHINPLKOPK* m_ConfigRepo; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD96B2D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD96B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetExpBarValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetExpBarValue { static constexpr ::std::uintptr_t rva = 0xD96BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExpBarValue"; using Fn = Fn_SetExpBarValue; };
    ::System::Void SetExpBarValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETEXPBARVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETEXPBARVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChecked { static constexpr ::std::uintptr_t rva = 0xD96BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChecked"; using Fn = Fn_SetChecked; };
    ::System::Void SetChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrent { static constexpr ::std::uintptr_t rva = 0xD96BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrent"; using Fn = Fn_SetCurrent; };
    ::System::Void SetCurrent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_SETCURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSkillInfo = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshSkillInfo { static constexpr ::std::uintptr_t rva = 0xD96B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSkillInfo"; using Fn = Fn_m_RefreshSkillInfo; };
    ::System::Void m_RefreshSkillInfo(::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_REFRESHSKILLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_REFRESHSKILLINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshExpBar = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshExpBar { static constexpr ::std::uintptr_t rva = 0xD96BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshExpBar"; using Fn = Fn_m_RefreshExpBar; };
    ::System::Void m_RefreshExpBar(::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_REFRESHEXPBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_REFRESHEXPBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetConfigRepo = ::BDHINPLKOPK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfigRepo { static constexpr ::std::uintptr_t rva = 0xD96BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigRepo"; using Fn = Fn_m_GetConfigRepo; };
    ::BDHINPLKOPK* m_GetConfigRepo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_GETCONFIGREPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLITEMCONTROL_GETCONFIGREPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarActiveSkillItemControl) == 0x98, "B51RacingCarActiveSkillItemControl size mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_Icon) == 0x40, "B51RacingCarActiveSkillItemControl.m_Icon offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_NameText) == 0x48, "B51RacingCarActiveSkillItemControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_LevelNumText) == 0x50, "B51RacingCarActiveSkillItemControl.m_LevelNumText offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_CurLevelText) == 0x58, "B51RacingCarActiveSkillItemControl.m_CurLevelText offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_NextLevelText) == 0x60, "B51RacingCarActiveSkillItemControl.m_NextLevelText offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_ExpBar) == 0x68, "B51RacingCarActiveSkillItemControl.m_ExpBar offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_DescrText) == 0x70, "B51RacingCarActiveSkillItemControl.m_DescrText offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_AnimatorButton) == 0x78, "B51RacingCarActiveSkillItemControl.m_AnimatorButton offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_UINavigationButton) == 0x80, "B51RacingCarActiveSkillItemControl.m_UINavigationButton offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_CurrentStateCtrl) == 0x88, "B51RacingCarActiveSkillItemControl.m_CurrentStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillItemControl, m_ConfigRepo) == 0x90, "B51RacingCarActiveSkillItemControl.m_ConfigRepo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
