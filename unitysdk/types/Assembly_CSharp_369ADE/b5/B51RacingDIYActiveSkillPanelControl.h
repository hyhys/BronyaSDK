#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD983BF0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD983260)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD983340)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9835A0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD983640)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_GETSELECTEDCARID_OFFSET UNITYSDK_OFFSET(0xD9838A0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_HASSELECTION_OFFSET UNITYSDK_OFFSET(0xD983940)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONITEM1CLICK_OFFSET UNITYSDK_OFFSET(0xD9839F0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONITEM2CLICK_OFFSET UNITYSDK_OFFSET(0xD983AF0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_REFRESHCHECKEDSTATE_OFFSET UNITYSDK_OFFSET(0xD983770)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYActiveSkillPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87223u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Skill1Control = 0x40u;
    static constexpr ::std::size_t kField_m_Skill2Control = 0x48u;
    static constexpr ::std::size_t kField_m_Skill1Button = 0x50u;
    static constexpr ::std::size_t kField_m_Skill2Button = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD983BF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD983260u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD983340u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9835A0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD983640u;
    static constexpr ::std::uintptr_t kRva_GetSelectedCarID = 0xD9838A0u;
    static constexpr ::std::uintptr_t kRva_HasSelection = 0xD983940u;
    static constexpr ::std::uintptr_t kRva_m_OnItem1Click = 0xD9839F0u;
    static constexpr ::std::uintptr_t kRva_m_OnItem2Click = 0xD983AF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCheckedState = 0xD983770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYActiveSkillPanelControl_TypeDefinitionIndex = 87223u;
#pragma pack(push, 1)
class B51RacingDIYActiveSkillPanelControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemControl* m_Skill1Control; // 0x40
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemControl* m_Skill2Control; // 0x48
    ::RPG::Client::AnimatorButton* m_Skill1Button; // 0x50
    ::RPG::Client::AnimatorButton* m_Skill2Button; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD983BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD983260u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD983340u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9835A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD983640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectedCarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedCarID { static constexpr ::std::uintptr_t rva = 0xD9838A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedCarID"; using Fn = Fn_GetSelectedCarID; };
    ::System::UInt32 GetSelectedCarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_GETSELECTEDCARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_GETSELECTEDCARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSelection { static constexpr ::std::uintptr_t rva = 0xD983940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSelection"; using Fn = Fn_HasSelection; };
    ::System::Boolean HasSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_HASSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_HASSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnItem1Click = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnItem1Click { static constexpr ::std::uintptr_t rva = 0xD9839F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItem1Click"; using Fn = Fn_m_OnItem1Click; };
    ::System::Void m_OnItem1Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONITEM1CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONITEM1CLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnItem2Click = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnItem2Click { static constexpr ::std::uintptr_t rva = 0xD983AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItem2Click"; using Fn = Fn_m_OnItem2Click; };
    ::System::Void m_OnItem2Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONITEM2CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_ONITEM2CLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCheckedState = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingDIYActiveSkillPanelViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshCheckedState { static constexpr ::std::uintptr_t rva = 0xD983770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCheckedState"; using Fn = Fn_m_RefreshCheckedState; };
    ::System::Void m_RefreshCheckedState(::RPG::Client::B51Racing::B51RacingDIYActiveSkillPanelViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_REFRESHCHECKEDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingDIYActiveSkillPanelViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYACTIVESKILLPANELCONTROL_REFRESHCHECKEDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYActiveSkillPanelControl) == 0x60, "B51RacingDIYActiveSkillPanelControl size mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelControl, m_Skill1Control) == 0x40, "B51RacingDIYActiveSkillPanelControl.m_Skill1Control offset mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelControl, m_Skill2Control) == 0x48, "B51RacingDIYActiveSkillPanelControl.m_Skill2Control offset mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelControl, m_Skill1Button) == 0x50, "B51RacingDIYActiveSkillPanelControl.m_Skill1Button offset mismatch");
static_assert(offsetof(B51RacingDIYActiveSkillPanelControl, m_Skill2Button) == 0x58, "B51RacingDIYActiveSkillPanelControl.m_Skill2Button offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
