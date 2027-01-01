#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEAREACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA9B5B0)
#define RPG_GAMECORE_ROGUEAREACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA9AA70)

namespace RPG::GameCore {
namespace offsets {
struct RogueAreaConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15229u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChestDisplayItemList = 0x10u;
    static constexpr ::std::size_t kField_AreaFigure = 0x18u;
    static constexpr ::std::size_t kField_DisplayMonsterMap = 0x20u;
    static constexpr ::std::size_t kField_AreaTipsIcon = 0x28u;
    static constexpr ::std::size_t kField_DisplayMonsterMap2 = 0x30u;
    static constexpr ::std::size_t kField_RecommendNature = 0x38u;
    static constexpr ::std::size_t kField_AreaEnvironment = 0x40u;
    static constexpr ::std::size_t kField_ScoreMap = 0x48u;
    static constexpr ::std::size_t kField_AreaIcon = 0x50u;
    static constexpr ::std::size_t kField_MapDisplayItemList = 0x58u;
    static constexpr ::std::size_t kField_UnlockID = 0x60u;
    static constexpr ::std::size_t kField_AreaProgress = 0x64u;
    static constexpr ::std::size_t kField_RecommendLevel = 0x68u;
    static constexpr ::std::size_t kField_Difficulty = 0x6Cu;
    static constexpr ::std::size_t kField_FirstReward = 0x70u;
    static constexpr ::std::size_t kField_isActivityArea = 0x74u;
    static constexpr ::std::size_t kField_AreaNameID = 0x78u;
    static constexpr ::std::size_t kField_RecommendSkillTreePoints = 0x88u;
    static constexpr ::std::size_t kField_RogueAreaID = 0x8Cu;
    static constexpr ::std::size_t kField_MonsterEliteDropDisplayID = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA9B5B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA9AA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAreaConfigRow_TypeDefinitionIndex = 15229u;
#pragma pack(push, 1)
class RogueAreaConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* ChestDisplayItemList; // 0x10
    ::System::String* AreaFigure; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonsterMap; // 0x20
    ::System::String* AreaTipsIcon; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonsterMap2; // 0x30
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommendNature; // 0x38
    ::Il2CppArray<::System::UInt32>* AreaEnvironment; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* ScoreMap; // 0x48
    ::System::String* AreaIcon; // 0x50
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* MapDisplayItemList; // 0x58
    ::System::UInt32 UnlockID; // 0x60
    ::System::UInt32 AreaProgress; // 0x64
    ::System::UInt32 RecommendLevel; // 0x68
    ::System::UInt32 Difficulty; // 0x6C
    ::System::UInt32 FirstReward; // 0x70
    ::System::Boolean isActivityArea; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::RPG::Client::TextID AreaNameID; // 0x78
    ::System::UInt32 RecommendSkillTreePoints; // 0x88
    ::System::UInt32 RogueAreaID; // 0x8C
    ::System::UInt32 MonsterEliteDropDisplayID; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA9B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAREACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAREACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAreaConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA9AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAreaConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAREACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAreaConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAREACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAreaConfigRow) == 0x98, "RogueAreaConfigRow size mismatch");
static_assert(offsetof(RogueAreaConfigRow, ChestDisplayItemList) == 0x10, "RogueAreaConfigRow.ChestDisplayItemList offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, AreaFigure) == 0x18, "RogueAreaConfigRow.AreaFigure offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, DisplayMonsterMap) == 0x20, "RogueAreaConfigRow.DisplayMonsterMap offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, AreaTipsIcon) == 0x28, "RogueAreaConfigRow.AreaTipsIcon offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, DisplayMonsterMap2) == 0x30, "RogueAreaConfigRow.DisplayMonsterMap2 offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, RecommendNature) == 0x38, "RogueAreaConfigRow.RecommendNature offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, AreaEnvironment) == 0x40, "RogueAreaConfigRow.AreaEnvironment offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, ScoreMap) == 0x48, "RogueAreaConfigRow.ScoreMap offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, AreaIcon) == 0x50, "RogueAreaConfigRow.AreaIcon offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, MapDisplayItemList) == 0x58, "RogueAreaConfigRow.MapDisplayItemList offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, UnlockID) == 0x60, "RogueAreaConfigRow.UnlockID offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, AreaProgress) == 0x64, "RogueAreaConfigRow.AreaProgress offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, RecommendLevel) == 0x68, "RogueAreaConfigRow.RecommendLevel offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, Difficulty) == 0x6C, "RogueAreaConfigRow.Difficulty offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, FirstReward) == 0x70, "RogueAreaConfigRow.FirstReward offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, isActivityArea) == 0x74, "RogueAreaConfigRow.isActivityArea offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, AreaNameID) == 0x78, "RogueAreaConfigRow.AreaNameID offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, RecommendSkillTreePoints) == 0x88, "RogueAreaConfigRow.RecommendSkillTreePoints offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, RogueAreaID) == 0x8C, "RogueAreaConfigRow.RogueAreaID offset mismatch");
static_assert(offsetof(RogueAreaConfigRow, MonsterEliteDropDisplayID) == 0x90, "RogueAreaConfigRow.MonsterEliteDropDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
