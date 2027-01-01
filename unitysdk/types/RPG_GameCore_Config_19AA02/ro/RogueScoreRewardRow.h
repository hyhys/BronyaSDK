#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUESCOREREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE7D50)
#define RPG_GAMECORE_ROGUESCOREREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAE76B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueScoreRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15460u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardPoolID = 0x10u;
    static constexpr ::std::size_t kField_Score = 0x14u;
    static constexpr ::std::size_t kField_ScoreRow = 0x18u;
    static constexpr ::std::size_t kField_Reward = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE7D50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAE76B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueScoreRewardRow_TypeDefinitionIndex = 15460u;
#pragma pack(push, 1)
class RogueScoreRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardPoolID; // 0x10
    ::System::UInt32 Score; // 0x14
    ::System::UInt32 ScoreRow; // 0x18
    ::System::UInt32 Reward; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUESCOREREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUESCOREREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueScoreRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAE76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueScoreRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUESCOREREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueScoreRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUESCOREREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueScoreRewardRow) == 0x20, "RogueScoreRewardRow size mismatch");
static_assert(offsetof(RogueScoreRewardRow, RewardPoolID) == 0x10, "RogueScoreRewardRow.RewardPoolID offset mismatch");
static_assert(offsetof(RogueScoreRewardRow, Score) == 0x14, "RogueScoreRewardRow.Score offset mismatch");
static_assert(offsetof(RogueScoreRewardRow, ScoreRow) == 0x18, "RogueScoreRewardRow.ScoreRow offset mismatch");
static_assert(offsetof(RogueScoreRewardRow, Reward) == 0x1C, "RogueScoreRewardRow.Reward offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
