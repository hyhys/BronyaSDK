#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9941D0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD993E80)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD993FA0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDevelopValueIconItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87277u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatTypeStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_RootStateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_ValueUpStateCtrl = 0x50u;
    static constexpr ::std::size_t kField_m_TargetStateCtrl = 0x58u;
    static constexpr ::std::size_t kField_m_AvatarStateCtrl = 0x60u;
    static constexpr ::std::size_t kField_m_NumText = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9941D0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD993E80u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD993FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDevelopValueIconItemControl_TypeDefinitionIndex = 87277u;
#pragma pack(push, 1)
class B51RacingDevelopValueIconItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_StatTypeStateCtrl; // 0x40
    ::RPG::Client::UIStateCtrl* m_RootStateCtrl; // 0x48
    ::RPG::Client::UIStateCtrl* m_ValueUpStateCtrl; // 0x50
    ::RPG::Client::UIStateCtrl* m_TargetStateCtrl; // 0x58
    ::RPG::Client::UIStateCtrl* m_AvatarStateCtrl; // 0x60
    ::RPG::Client::LocalizedText* m_NumText; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9941D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD993E80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD993FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDevelopValueIconItemControl) == 0x70, "B51RacingDevelopValueIconItemControl size mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemControl, m_StatTypeStateCtrl) == 0x40, "B51RacingDevelopValueIconItemControl.m_StatTypeStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemControl, m_RootStateCtrl) == 0x48, "B51RacingDevelopValueIconItemControl.m_RootStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemControl, m_ValueUpStateCtrl) == 0x50, "B51RacingDevelopValueIconItemControl.m_ValueUpStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemControl, m_TargetStateCtrl) == 0x58, "B51RacingDevelopValueIconItemControl.m_TargetStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemControl, m_AvatarStateCtrl) == 0x60, "B51RacingDevelopValueIconItemControl.m_AvatarStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconItemControl, m_NumText) == 0x68, "B51RacingDevelopValueIconItemControl.m_NumText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
