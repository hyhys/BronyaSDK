#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2REPUTATIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9222A0)
#define RPG_GAMECORE_MATCHTHREEV2REPUTATIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F921F00)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2ReputationRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12360u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_ChallengerList = 0x18u;
    static constexpr ::std::size_t kField_BgPath = 0x20u;
    static constexpr ::std::size_t kField_Reputation = 0x28u;
    static constexpr ::std::size_t kField_LevelUpReward = 0x2Cu;
    static constexpr ::std::size_t kField_TabName = 0x30u;
    static constexpr ::std::size_t kField_Title = 0x40u;
    static constexpr ::std::size_t kField_LevelUpDesc = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9222A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F921F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ReputationRow_TypeDefinitionIndex = 12360u;
#pragma pack(push, 1)
class MatchThreeV2ReputationRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::Il2CppArray<::System::UInt32>* ChallengerList; // 0x18
    ::System::String* BgPath; // 0x20
    ::System::UInt32 Reputation; // 0x28
    ::System::UInt32 LevelUpReward; // 0x2C
    ::RPG::Client::TextID TabName; // 0x30
    ::RPG::Client::TextID Title; // 0x40
    ::RPG::Client::TextID LevelUpDesc; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9222A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2REPUTATIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2REPUTATIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2ReputationRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F921F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2ReputationRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2REPUTATIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2ReputationRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2REPUTATIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ReputationRow) == 0x60, "MatchThreeV2ReputationRow size mismatch");
static_assert(offsetof(MatchThreeV2ReputationRow, ImagePath) == 0x10, "MatchThreeV2ReputationRow.ImagePath offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationRow, ChallengerList) == 0x18, "MatchThreeV2ReputationRow.ChallengerList offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationRow, BgPath) == 0x20, "MatchThreeV2ReputationRow.BgPath offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationRow, Reputation) == 0x28, "MatchThreeV2ReputationRow.Reputation offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationRow, LevelUpReward) == 0x2C, "MatchThreeV2ReputationRow.LevelUpReward offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationRow, TabName) == 0x30, "MatchThreeV2ReputationRow.TabName offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationRow, Title) == 0x40, "MatchThreeV2ReputationRow.Title offset mismatch");
static_assert(offsetof(MatchThreeV2ReputationRow, LevelUpDesc) == 0x50, "MatchThreeV2ReputationRow.LevelUpDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
