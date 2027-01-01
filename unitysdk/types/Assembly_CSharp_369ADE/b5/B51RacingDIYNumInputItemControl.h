#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD986200)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD986040)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9860E0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYNumInputItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87228u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DigitText = 0x40u;
    static constexpr ::std::size_t kField_m_BlinkEffStateCtrl = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD986200u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD986040u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9860E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYNumInputItemControl_TypeDefinitionIndex = 87228u;
#pragma pack(push, 1)
class B51RacingDIYNumInputItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_DigitText; // 0x40
    ::RPG::Client::UIStateCtrl* m_BlinkEffStateCtrl; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD986200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD986040u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9860E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMINPUTITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYNumInputItemControl) == 0x50, "B51RacingDIYNumInputItemControl size mismatch");
static_assert(offsetof(B51RacingDIYNumInputItemControl, m_DigitText) == 0x40, "B51RacingDIYNumInputItemControl.m_DigitText offset mismatch");
static_assert(offsetof(B51RacingDIYNumInputItemControl, m_BlinkEffStateCtrl) == 0x48, "B51RacingDIYNumInputItemControl.m_BlinkEffStateCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
