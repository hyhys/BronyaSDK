#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengePeakRewardType.h"

#define RPG_GAMECORE_CHALLENGEPEAKREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6228E0)
#define RPG_GAMECORE_CHALLENGEPEAKREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F622710)

namespace RPG::GameCore {
namespace offsets {
struct ChallengePeakRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13418u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardType = 0x10u;
    static constexpr ::std::size_t kField_TypeValue = 0x14u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_RewardGroupID = 0x1Cu;
    static constexpr ::std::size_t kField_RewardID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6228E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F622710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakRewardRow_TypeDefinitionIndex = 13418u;
#pragma pack(push, 1)
class ChallengePeakRewardRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChallengePeakRewardType RewardType; // 0x10
    ::System::UInt32 TypeValue; // 0x14
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 RewardGroupID; // 0x1C
    ::System::UInt32 RewardID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6228E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEPEAKREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEPEAKREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengePeakRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F622710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengePeakRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEPEAKREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengePeakRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEPEAKREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakRewardRow) == 0x28, "ChallengePeakRewardRow size mismatch");
static_assert(offsetof(ChallengePeakRewardRow, RewardType) == 0x10, "ChallengePeakRewardRow.RewardType offset mismatch");
static_assert(offsetof(ChallengePeakRewardRow, TypeValue) == 0x14, "ChallengePeakRewardRow.TypeValue offset mismatch");
static_assert(offsetof(ChallengePeakRewardRow, ID) == 0x18, "ChallengePeakRewardRow.ID offset mismatch");
static_assert(offsetof(ChallengePeakRewardRow, RewardGroupID) == 0x1C, "ChallengePeakRewardRow.RewardGroupID offset mismatch");
static_assert(offsetof(ChallengePeakRewardRow, RewardID) == 0x20, "ChallengePeakRewardRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
