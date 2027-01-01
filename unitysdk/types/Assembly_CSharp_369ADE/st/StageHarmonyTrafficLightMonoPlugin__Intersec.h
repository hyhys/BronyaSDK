#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF53FA90)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_EMMIMPKEIOG_OFFSET UNITYSDK_OFFSET(0xF53EC30)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyTrafficLightMonoPlugin__IntersectionPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74191u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhaseID = 0x10u;
    static constexpr ::std::size_t kField_m_PhaseIDs = 0x18u;
    static constexpr ::std::size_t kField_DecodeSignalValue = 0x20u;
    static constexpr ::std::size_t kField_Description = 0x28u;
    static constexpr ::std::size_t kField_PhaseValueActionPairs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53FA90u;
    static constexpr ::std::uintptr_t kRva_EMMIMPKEIOG = 0xF53EC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTrafficLightMonoPlugin__IntersectionPhase_TypeDefinitionIndex = 74191u;
#pragma pack(push, 1)
class StageHarmonyTrafficLightMonoPlugin__IntersectionPhase : public ::Il2CppObject {
public:
    using PhaseValueActionPair = ::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair;
    ::System::Int32 PhaseID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Int32>* m_PhaseIDs; // 0x18
    ::System::Int32 DecodeSignalValue; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* Description; // 0x28
    ::Il2CppList<::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair*>* PhaseValueActionPairs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMMIMPKEIOG = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EMMIMPKEIOG { static constexpr ::std::uintptr_t rva = 0xF53EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMIMPKEIOG"; using Fn = Fn_EMMIMPKEIOG; };
    ::System::Int32 EMMIMPKEIOG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_EMMIMPKEIOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_INTERSECTIONPHASE_EMMIMPKEIOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase) == 0x38, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase size mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase, PhaseID) == 0x10, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase.PhaseID offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase, m_PhaseIDs) == 0x18, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase.m_PhaseIDs offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase, DecodeSignalValue) == 0x20, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase.DecodeSignalValue offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase, Description) == 0x28, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase.Description offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin__IntersectionPhase, PhaseValueActionPairs) == 0x30, "StageHarmonyTrafficLightMonoPlugin__IntersectionPhase.PhaseValueActionPairs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
