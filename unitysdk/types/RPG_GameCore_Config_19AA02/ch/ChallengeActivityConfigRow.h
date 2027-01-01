#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHALLENGEACTIVITYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F619D10)
#define RPG_GAMECORE_CHALLENGEACTIVITYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F619B20)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeActivityConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13384u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityRewardList = 0x10u;
    static constexpr ::std::size_t kField_MarkScoreList = 0x18u;
    static constexpr ::std::size_t kField_ChallengeList = 0x20u;
    static constexpr ::std::size_t kField_ActivityID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F619D10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F619B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeActivityConfigRow_TypeDefinitionIndex = 13384u;
#pragma pack(push, 1)
class ChallengeActivityConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ActivityRewardList; // 0x10
    ::Il2CppArray<::System::UInt32>* MarkScoreList; // 0x18
    ::Il2CppArray<::System::UInt32>* ChallengeList; // 0x20
    ::System::UInt32 ActivityID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F619D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEACTIVITYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEACTIVITYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeActivityConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F619B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeActivityConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEACTIVITYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeActivityConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEACTIVITYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeActivityConfigRow) == 0x30, "ChallengeActivityConfigRow size mismatch");
static_assert(offsetof(ChallengeActivityConfigRow, ActivityRewardList) == 0x10, "ChallengeActivityConfigRow.ActivityRewardList offset mismatch");
static_assert(offsetof(ChallengeActivityConfigRow, MarkScoreList) == 0x18, "ChallengeActivityConfigRow.MarkScoreList offset mismatch");
static_assert(offsetof(ChallengeActivityConfigRow, ChallengeList) == 0x20, "ChallengeActivityConfigRow.ChallengeList offset mismatch");
static_assert(offsetof(ChallengeActivityConfigRow, ActivityID) == 0x28, "ChallengeActivityConfigRow.ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
