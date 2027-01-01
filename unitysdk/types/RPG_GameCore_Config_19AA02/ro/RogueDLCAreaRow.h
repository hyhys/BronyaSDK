#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChessRogueAreaGroupID.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChessRogueDifficultyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCAREAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAAAEA0)
#define RPG_GAMECORE_ROGUEDLCAREAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAAA400)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCAreaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15287u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerIDList = 0x10u;
    static constexpr ::std::size_t kField_AreaScoreMap = 0x18u;
    static constexpr ::std::size_t kField_DisplayMonsterMap = 0x20u;
    static constexpr ::std::size_t kField_RecommendNature = 0x28u;
    static constexpr ::std::size_t kField_DifficultyID = 0x30u;
    static constexpr ::std::size_t kField_AreaDescID = 0x38u;
    static constexpr ::std::size_t kField_MonsterEliteDropDisplayID = 0x48u;
    static constexpr ::std::size_t kField_SubType = 0x4Cu;
    static constexpr ::std::size_t kField_AreaNameID = 0x50u;
    static constexpr ::std::size_t kField_RecommendLevel = 0x60u;
    static constexpr ::std::size_t kField_AreaID = 0x64u;
    static constexpr ::std::size_t kField_AreaGroupID = 0x68u;
    static constexpr ::std::size_t kField_UnlockID = 0x6Cu;
    static constexpr ::std::size_t kField_IsHard = 0x70u;
    static constexpr ::std::size_t kField_FirstReward = 0x74u;
    static constexpr ::std::size_t kField_Difficulty = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAAAEA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAAA400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCAreaRow_TypeDefinitionIndex = 15287u;
#pragma pack(push, 1)
class RogueDLCAreaRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LayerIDList; // 0x10
    ::Il2CppArray<::GGONADMNDLP*>* AreaScoreMap; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonsterMap; // 0x20
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommendNature; // 0x28
    ::Il2CppArray<::System::UInt32>* DifficultyID; // 0x30
    ::RPG::Client::TextID AreaDescID; // 0x38
    ::System::UInt32 MonsterEliteDropDisplayID; // 0x48
    ::RPG::GameCore::RogueSubMode SubType; // 0x4C
    ::RPG::Client::TextID AreaNameID; // 0x50
    ::System::UInt32 RecommendLevel; // 0x60
    ::System::UInt32 AreaID; // 0x64
    ::RPG::GameCore::ChessRogueAreaGroupID AreaGroupID; // 0x68
    ::System::UInt32 UnlockID; // 0x6C
    ::System::Boolean IsHard; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 FirstReward; // 0x74
    ::RPG::GameCore::ChessRogueDifficultyType Difficulty; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAAAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAREAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAREAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAreaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAAA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCAreaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAREAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAreaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAREAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCAreaRow) == 0x80, "RogueDLCAreaRow size mismatch");
static_assert(offsetof(RogueDLCAreaRow, LayerIDList) == 0x10, "RogueDLCAreaRow.LayerIDList offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, AreaScoreMap) == 0x18, "RogueDLCAreaRow.AreaScoreMap offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, DisplayMonsterMap) == 0x20, "RogueDLCAreaRow.DisplayMonsterMap offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, RecommendNature) == 0x28, "RogueDLCAreaRow.RecommendNature offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, DifficultyID) == 0x30, "RogueDLCAreaRow.DifficultyID offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, AreaDescID) == 0x38, "RogueDLCAreaRow.AreaDescID offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, MonsterEliteDropDisplayID) == 0x48, "RogueDLCAreaRow.MonsterEliteDropDisplayID offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, SubType) == 0x4C, "RogueDLCAreaRow.SubType offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, AreaNameID) == 0x50, "RogueDLCAreaRow.AreaNameID offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, RecommendLevel) == 0x60, "RogueDLCAreaRow.RecommendLevel offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, AreaID) == 0x64, "RogueDLCAreaRow.AreaID offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, AreaGroupID) == 0x68, "RogueDLCAreaRow.AreaGroupID offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, UnlockID) == 0x6C, "RogueDLCAreaRow.UnlockID offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, IsHard) == 0x70, "RogueDLCAreaRow.IsHard offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, FirstReward) == 0x74, "RogueDLCAreaRow.FirstReward offset mismatch");
static_assert(offsetof(RogueDLCAreaRow, Difficulty) == 0x78, "RogueDLCAreaRow.Difficulty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
