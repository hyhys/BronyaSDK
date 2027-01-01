#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSCOREREWARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E1E50)
#define RPG_GAMECORE_GRIDFIGHTSCOREREWARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E1CA0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightScoreRewardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13869u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reward = 0x10u;
    static constexpr ::std::size_t kField_ScoreRow = 0x14u;
    static constexpr ::std::size_t kField_ScoreRank = 0x18u;
    static constexpr ::std::size_t kField_Score = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E1E50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E1CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightScoreRewardConfigRow_TypeDefinitionIndex = 13869u;
#pragma pack(push, 1)
class GridFightScoreRewardConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Reward; // 0x10
    ::System::UInt32 ScoreRow; // 0x14
    ::System::UInt32 ScoreRank; // 0x18
    ::System::UInt32 Score; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSCOREREWARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSCOREREWARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightScoreRewardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightScoreRewardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSCOREREWARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightScoreRewardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSCOREREWARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightScoreRewardConfigRow) == 0x20, "GridFightScoreRewardConfigRow size mismatch");
static_assert(offsetof(GridFightScoreRewardConfigRow, Reward) == 0x10, "GridFightScoreRewardConfigRow.Reward offset mismatch");
static_assert(offsetof(GridFightScoreRewardConfigRow, ScoreRow) == 0x14, "GridFightScoreRewardConfigRow.ScoreRow offset mismatch");
static_assert(offsetof(GridFightScoreRewardConfigRow, ScoreRank) == 0x18, "GridFightScoreRewardConfigRow.ScoreRank offset mismatch");
static_assert(offsetof(GridFightScoreRewardConfigRow, Score) == 0x1C, "GridFightScoreRewardConfigRow.Score offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
