#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STEPONPOSECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7E6E0)
#define RPG_GAMECORE_STEPONPOSECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7E430)

namespace RPG::GameCore {
namespace offsets {
struct StepOnPoseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16999u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StepOnPoseStateGroup = 0x10u;
    static constexpr ::std::size_t kField_StepOnPoseStateA = 0x18u;
    static constexpr ::std::size_t kField_StepOnPoseStateB = 0x20u;
    static constexpr ::std::size_t kField_StepOnPoseStateAtoB = 0x28u;
    static constexpr ::std::size_t kField_StepOnPoseStateBtoA = 0x30u;
    static constexpr ::std::size_t kField_StepOnPoseRTPC = 0x38u;
    static constexpr ::std::size_t kField_OnStepOnPoseEvent = 0x40u;
    static constexpr ::std::size_t kField_LeaveStepOnPoseEvent = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC7E6E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7E430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StepOnPoseConfig_TypeDefinitionIndex = 16999u;
#pragma pack(push, 1)
class StepOnPoseConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StepOnPoseStateGroup; // 0x10
    ::System::String* StepOnPoseStateA; // 0x18
    ::System::String* StepOnPoseStateB; // 0x20
    ::System::String* StepOnPoseStateAtoB; // 0x28
    ::System::String* StepOnPoseStateBtoA; // 0x30
    ::System::String* StepOnPoseRTPC; // 0x38
    ::System::String* OnStepOnPoseEvent; // 0x40
    ::System::String* LeaveStepOnPoseEvent; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC7E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STEPONPOSECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STEPONPOSECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StepOnPoseConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StepOnPoseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STEPONPOSECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StepOnPoseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STEPONPOSECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StepOnPoseConfig) == 0x50, "StepOnPoseConfig size mismatch");
static_assert(offsetof(StepOnPoseConfig, StepOnPoseStateGroup) == 0x10, "StepOnPoseConfig.StepOnPoseStateGroup offset mismatch");
static_assert(offsetof(StepOnPoseConfig, StepOnPoseStateA) == 0x18, "StepOnPoseConfig.StepOnPoseStateA offset mismatch");
static_assert(offsetof(StepOnPoseConfig, StepOnPoseStateB) == 0x20, "StepOnPoseConfig.StepOnPoseStateB offset mismatch");
static_assert(offsetof(StepOnPoseConfig, StepOnPoseStateAtoB) == 0x28, "StepOnPoseConfig.StepOnPoseStateAtoB offset mismatch");
static_assert(offsetof(StepOnPoseConfig, StepOnPoseStateBtoA) == 0x30, "StepOnPoseConfig.StepOnPoseStateBtoA offset mismatch");
static_assert(offsetof(StepOnPoseConfig, StepOnPoseRTPC) == 0x38, "StepOnPoseConfig.StepOnPoseRTPC offset mismatch");
static_assert(offsetof(StepOnPoseConfig, OnStepOnPoseEvent) == 0x40, "StepOnPoseConfig.OnStepOnPoseEvent offset mismatch");
static_assert(offsetof(StepOnPoseConfig, LeaveStepOnPoseEvent) == 0x48, "StepOnPoseConfig.LeaveStepOnPoseEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
