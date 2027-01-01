#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97DDF0)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD97CE30)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_BINDSTATITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xD97D010)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD97D490)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD97D690)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_REFRESHACTIVESKILL_OFFSET UNITYSDK_OFFSET(0xD97D740)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_REFRESHSTATBARS_OFFSET UNITYSDK_OFFSET(0xD97DBE0)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD97D5F0)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONBTNSTATDETAILCLICKED_OFFSET UNITYSDK_OFFSET(0xD97DCE0)
#define RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_GETWINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD97DD40)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarInfoPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87221u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillIcon = 0x40u;
    static constexpr ::std::size_t kField_m_SkillNameText = 0x48u;
    static constexpr ::std::size_t kField_m_SkillLevelText = 0x50u;
    static constexpr ::std::size_t kField_m_SkillDescText = 0x58u;
    static constexpr ::std::size_t kField_m_SkillLevelNode = 0x60u;
    static constexpr ::std::size_t kField_m_BtnStatDetail = 0x68u;
    static constexpr ::std::size_t kField_m_StatItemControls = 0x70u;
    static constexpr ::std::size_t kField_m_ConfigRepo = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97DDF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD97CE30u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_BindStatItemControls = 0xD97D010u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD97D490u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD97D690u;
    static constexpr ::std::uintptr_t kRva_m_RefreshActiveSkill = 0xD97D740u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStatBars = 0xD97DBE0u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD97D5F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBtnStatDetailClicked = 0xD97DCE0u;
    static constexpr ::std::uintptr_t kRva_m_GetWindowService = 0xD97DD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarInfoPanelControl_TypeDefinitionIndex = 87221u;
#pragma pack(push, 1)
class B51RacingCarInfoPanelControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Image* m_SkillIcon; // 0x40
    ::RPG::Client::LocalizedText* m_SkillNameText; // 0x48
    ::RPG::Client::LocalizedText* m_SkillLevelText; // 0x50
    ::RPG::Client::LocalizedText* m_SkillDescText; // 0x58
    ::UnityEngine::Transform* m_SkillLevelNode; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnStatDetail; // 0x68
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemControl*>* m_StatItemControls; // 0x70
    ::BDHINPLKOPK* m_ConfigRepo; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD97CE30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_BindStatItemControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindStatItemControls { static constexpr ::std::uintptr_t rva = 0xD97D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStatItemControls"; using Fn = Fn_m_BindStatItemControls; };
    ::System::Void m_BindStatItemControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_BINDSTATITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_BINDSTATITEMCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD97D490u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD97D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshActiveSkill = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarInfoPanelViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshActiveSkill { static constexpr ::std::uintptr_t rva = 0xD97D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshActiveSkill"; using Fn = Fn_m_RefreshActiveSkill; };
    ::System::Void m_RefreshActiveSkill(::RPG::Client::B51Racing::B51RacingCarInfoPanelViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_REFRESHACTIVESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarInfoPanelViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_REFRESHACTIVESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStatBars = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarInfoPanelViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshStatBars { static constexpr ::std::uintptr_t rva = 0xD97DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStatBars"; using Fn = Fn_m_RefreshStatBars; };
    ::System::Void m_RefreshStatBars(::RPG::Client::B51Racing::B51RacingCarInfoPanelViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_REFRESHSTATBARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarInfoPanelViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_REFRESHSTATBARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD97D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBtnStatDetailClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBtnStatDetailClicked { static constexpr ::std::uintptr_t rva = 0xD97DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBtnStatDetailClicked"; using Fn = Fn_m_OnBtnStatDetailClicked; };
    ::System::Void m_OnBtnStatDetailClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONBTNSTATDETAILCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_ONBTNSTATDETAILCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWindowService = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWindowService { static constexpr ::std::uintptr_t rva = 0xD97DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWindowService"; using Fn = Fn_m_GetWindowService; };
    ::IDCOJJANCCK* m_GetWindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_GETWINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARINFOPANELCONTROL_GETWINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarInfoPanelControl) == 0x80, "B51RacingCarInfoPanelControl size mismatch");
static_assert(offsetof(B51RacingCarInfoPanelControl, m_SkillIcon) == 0x40, "B51RacingCarInfoPanelControl.m_SkillIcon offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelControl, m_SkillNameText) == 0x48, "B51RacingCarInfoPanelControl.m_SkillNameText offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelControl, m_SkillLevelText) == 0x50, "B51RacingCarInfoPanelControl.m_SkillLevelText offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelControl, m_SkillDescText) == 0x58, "B51RacingCarInfoPanelControl.m_SkillDescText offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelControl, m_SkillLevelNode) == 0x60, "B51RacingCarInfoPanelControl.m_SkillLevelNode offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelControl, m_BtnStatDetail) == 0x68, "B51RacingCarInfoPanelControl.m_BtnStatDetail offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelControl, m_StatItemControls) == 0x70, "B51RacingCarInfoPanelControl.m_StatItemControls offset mismatch");
static_assert(offsetof(B51RacingCarInfoPanelControl, m_ConfigRepo) == 0x78, "B51RacingCarInfoPanelControl.m_ConfigRepo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
