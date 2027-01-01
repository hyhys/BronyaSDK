#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD994950)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD994890)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9946D0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDevelopValueSingleIconItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87279u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatTypeStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_RootStateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_ValueUpStateCtrl = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD994950u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD994890u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9946D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDevelopValueSingleIconItemControl_TypeDefinitionIndex = 87279u;
#pragma pack(push, 1)
class B51RacingDevelopValueSingleIconItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_StatTypeStateCtrl; // 0x40
    ::RPG::Client::UIStateCtrl* m_RootStateCtrl; // 0x48
    ::RPG::Client::UIStateCtrl* m_ValueUpStateCtrl; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD994950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD994890u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9946D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUESINGLEICONITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDevelopValueSingleIconItemControl) == 0x58, "B51RacingDevelopValueSingleIconItemControl size mismatch");
static_assert(offsetof(B51RacingDevelopValueSingleIconItemControl, m_StatTypeStateCtrl) == 0x40, "B51RacingDevelopValueSingleIconItemControl.m_StatTypeStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDevelopValueSingleIconItemControl, m_RootStateCtrl) == 0x48, "B51RacingDevelopValueSingleIconItemControl.m_RootStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDevelopValueSingleIconItemControl, m_ValueUpStateCtrl) == 0x50, "B51RacingDevelopValueSingleIconItemControl.m_ValueUpStateCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
