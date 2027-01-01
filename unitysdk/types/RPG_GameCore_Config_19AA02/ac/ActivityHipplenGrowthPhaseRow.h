#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENGROWTHPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4108A0)
#define RPG_GAMECORE_ACTIVITYHIPPLENGROWTHPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F410620)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenGrowthPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12089u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhaseTrialTitle = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_PhaseTitle = 0x28u;
    static constexpr ::std::size_t kField_BodySize = 0x38u;
    static constexpr ::std::size_t kField_SpeedRatioMultiplier = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4108A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F410620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenGrowthPhaseRow_TypeDefinitionIndex = 12089u;
#pragma pack(push, 1)
class ActivityHipplenGrowthPhaseRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID PhaseTrialTitle; // 0x10
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID PhaseTitle; // 0x28
    ::System::Single BodySize; // 0x38
    ::System::Single SpeedRatioMultiplier; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4108A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENGROWTHPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENGROWTHPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenGrowthPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F410620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenGrowthPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENGROWTHPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenGrowthPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENGROWTHPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenGrowthPhaseRow) == 0x40, "ActivityHipplenGrowthPhaseRow size mismatch");
static_assert(offsetof(ActivityHipplenGrowthPhaseRow, PhaseTrialTitle) == 0x10, "ActivityHipplenGrowthPhaseRow.PhaseTrialTitle offset mismatch");
static_assert(offsetof(ActivityHipplenGrowthPhaseRow, ID) == 0x20, "ActivityHipplenGrowthPhaseRow.ID offset mismatch");
static_assert(offsetof(ActivityHipplenGrowthPhaseRow, PhaseTitle) == 0x28, "ActivityHipplenGrowthPhaseRow.PhaseTitle offset mismatch");
static_assert(offsetof(ActivityHipplenGrowthPhaseRow, BodySize) == 0x38, "ActivityHipplenGrowthPhaseRow.BodySize offset mismatch");
static_assert(offsetof(ActivityHipplenGrowthPhaseRow, SpeedRatioMultiplier) == 0x3C, "ActivityHipplenGrowthPhaseRow.SpeedRatioMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
