#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_PHASEVALUEACTIONPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0xF53FD80)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_PHASEVALUEACTIONPAIR_HKHLKMJFFOA_OFFSET UNITYSDK_OFFSET(0xF53ED20)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74192u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhaseValue = 0x10u;
    static constexpr ::std::size_t kField_m_PhaseValues = 0x18u;
    static constexpr ::std::size_t kField_Description = 0x20u;
    static constexpr ::std::size_t kField_ExecuteBehavior = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53FD80u;
    static constexpr ::std::uintptr_t kRva_HKHLKMJFFOA = 0xF53ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair_TypeDefinitionIndex = 74192u;
#pragma pack(push, 1)
class StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair : public ::Il2CppObject {
public:
    ::System::Int32 PhaseValue; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Int32>* m_PhaseValues; // 0x18
    ::System::String* Description; // 0x20
    ::StageHarmonyBaseLinkSlot* ExecuteBehavior; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_PHASEVALUEACTIONPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_PHASEVALUEACTIONPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKHLKMJFFOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKHLKMJFFOA { static constexpr ::std::uintptr_t rva = 0xF53ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHLKMJFFOA"; using Fn = Fn_HKHLKMJFFOA; };
    ::System::Void HKHLKMJFFOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_PHASEVALUEACTIONPAIR_HKHLKMJFFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_PHASEVALUEACTIONPAIR_HKHLKMJFFOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair) == 0x30, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair size mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair, PhaseValue) == 0x10, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair.PhaseValue offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair, m_PhaseValues) == 0x18, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair.m_PhaseValues offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair, Description) == 0x20, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair.Description offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair, ExecuteBehavior) == 0x28, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair.ExecuteBehavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
