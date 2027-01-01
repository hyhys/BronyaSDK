#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GRIDFIGHTENEMYDIFFICULTYLVCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C7CE0)
#define RPG_GAMECORE_GRIDFIGHTENEMYDIFFICULTYLVCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C78B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightEnemyDifficultyLvConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14132u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPRatio = 0x10u;
    static constexpr ::std::size_t kField_AllDamageReduce = 0x18u;
    static constexpr ::std::size_t kField_StanceRatio = 0x20u;
    static constexpr ::std::size_t kField_SpeedRatio = 0x28u;
    static constexpr ::std::size_t kField_DefenceRatio = 0x30u;
    static constexpr ::std::size_t kField_AttackRatio = 0x38u;
    static constexpr ::std::size_t kField_EnemyDifficultyLevel = 0x40u;
    static constexpr ::std::size_t kField_ChapterID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C7CE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C78B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEnemyDifficultyLvConfigRow_TypeDefinitionIndex = 14132u;
#pragma pack(push, 1)
class GridFightEnemyDifficultyLvConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint HPRatio; // 0x10
    ::RPG::GameCore::FixPoint AllDamageReduce; // 0x18
    ::RPG::GameCore::FixPoint StanceRatio; // 0x20
    ::RPG::GameCore::FixPoint SpeedRatio; // 0x28
    ::RPG::GameCore::FixPoint DefenceRatio; // 0x30
    ::RPG::GameCore::FixPoint AttackRatio; // 0x38
    ::System::UInt32 EnemyDifficultyLevel; // 0x40
    ::System::UInt32 ChapterID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTENEMYDIFFICULTYLVCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTENEMYDIFFICULTYLVCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEnemyDifficultyLvConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightEnemyDifficultyLvConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTENEMYDIFFICULTYLVCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEnemyDifficultyLvConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTENEMYDIFFICULTYLVCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEnemyDifficultyLvConfigRow) == 0x48, "GridFightEnemyDifficultyLvConfigRow size mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfigRow, HPRatio) == 0x10, "GridFightEnemyDifficultyLvConfigRow.HPRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfigRow, AllDamageReduce) == 0x18, "GridFightEnemyDifficultyLvConfigRow.AllDamageReduce offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfigRow, StanceRatio) == 0x20, "GridFightEnemyDifficultyLvConfigRow.StanceRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfigRow, SpeedRatio) == 0x28, "GridFightEnemyDifficultyLvConfigRow.SpeedRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfigRow, DefenceRatio) == 0x30, "GridFightEnemyDifficultyLvConfigRow.DefenceRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfigRow, AttackRatio) == 0x38, "GridFightEnemyDifficultyLvConfigRow.AttackRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfigRow, EnemyDifficultyLevel) == 0x40, "GridFightEnemyDifficultyLvConfigRow.EnemyDifficultyLevel offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfigRow, ChapterID) == 0x44, "GridFightEnemyDifficultyLvConfigRow.ChapterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
