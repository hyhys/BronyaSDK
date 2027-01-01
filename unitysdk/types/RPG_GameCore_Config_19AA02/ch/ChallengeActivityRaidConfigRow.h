#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHALLENGEACTIVITYRAIDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F61AC60)
#define RPG_GAMECORE_CHALLENGEACTIVITYRAIDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F61A590)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeActivityRaidConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13386u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_MonsterList = 0x18u;
    static constexpr ::std::size_t kField_ScoringGroupID = 0x20u;
    static constexpr ::std::size_t kField_ChallengeID = 0x24u;
    static constexpr ::std::size_t kField_ScheduleDataID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F61AC60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F61A590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeActivityRaidConfigRow_TypeDefinitionIndex = 13386u;
#pragma pack(push, 1)
class ChallengeActivityRaidConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* MonsterList; // 0x18
    ::System::UInt32 ScoringGroupID; // 0x20
    ::System::UInt32 ChallengeID; // 0x24
    ::System::UInt32 ScheduleDataID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F61AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEACTIVITYRAIDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEACTIVITYRAIDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeActivityRaidConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F61A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeActivityRaidConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEACTIVITYRAIDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeActivityRaidConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEACTIVITYRAIDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeActivityRaidConfigRow) == 0x30, "ChallengeActivityRaidConfigRow size mismatch");
static_assert(offsetof(ChallengeActivityRaidConfigRow, IconPath) == 0x10, "ChallengeActivityRaidConfigRow.IconPath offset mismatch");
static_assert(offsetof(ChallengeActivityRaidConfigRow, MonsterList) == 0x18, "ChallengeActivityRaidConfigRow.MonsterList offset mismatch");
static_assert(offsetof(ChallengeActivityRaidConfigRow, ScoringGroupID) == 0x20, "ChallengeActivityRaidConfigRow.ScoringGroupID offset mismatch");
static_assert(offsetof(ChallengeActivityRaidConfigRow, ChallengeID) == 0x24, "ChallengeActivityRaidConfigRow.ChallengeID offset mismatch");
static_assert(offsetof(ChallengeActivityRaidConfigRow, ScheduleDataID) == 0x28, "ChallengeActivityRaidConfigRow.ScheduleDataID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
