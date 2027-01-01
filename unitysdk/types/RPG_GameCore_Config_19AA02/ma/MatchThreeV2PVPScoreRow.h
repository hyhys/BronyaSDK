#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeRarityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeScoreFinishType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeScoreType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2PVPSCOREROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F921EF0)
#define RPG_GAMECORE_MATCHTHREEV2PVPSCOREROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9219D0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2PVPScoreRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12372u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedScoreMap = 0x10u;
    static constexpr ::std::size_t kField_ParamMap = 0x18u;
    static constexpr ::std::size_t kField_GameModeList = 0x20u;
    static constexpr ::std::size_t kField_ScoreID = 0x28u;
    static constexpr ::std::size_t kField_ActivityID = 0x2Cu;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_Param = 0x34u;
    static constexpr ::std::size_t kField_Desc = 0x38u;
    static constexpr ::std::size_t kField_Title = 0x48u;
    static constexpr ::std::size_t kField_FinishType = 0x58u;
    static constexpr ::std::size_t kField_Rarity = 0x5Cu;
    static constexpr ::std::size_t kField_Title2 = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F921EF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9219D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PVPScoreRow_TypeDefinitionIndex = 12372u;
#pragma pack(push, 1)
class MatchThreeV2PVPScoreRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* FixedScoreMap; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* ParamMap; // 0x18
    ::Il2CppArray<::RPG::GameCore::MultiPlayerGameMode>* GameModeList; // 0x20
    ::System::UInt32 ScoreID; // 0x28
    ::System::UInt32 ActivityID; // 0x2C
    ::RPG::GameCore::MatchThreeScoreType Type; // 0x30
    ::System::Int32 Param; // 0x34
    ::RPG::Client::TextID Desc; // 0x38
    ::RPG::Client::TextID Title; // 0x48
    ::RPG::GameCore::MatchThreeScoreFinishType FinishType; // 0x58
    ::RPG::GameCore::MatchThreeRarityType Rarity; // 0x5C
    ::RPG::Client::TextID Title2; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F921EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2PVPSCOREROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2PVPSCOREROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2PVPScoreRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9219D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2PVPScoreRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2PVPSCOREROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2PVPScoreRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2PVPSCOREROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PVPScoreRow) == 0x70, "MatchThreeV2PVPScoreRow size mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, FixedScoreMap) == 0x10, "MatchThreeV2PVPScoreRow.FixedScoreMap offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, ParamMap) == 0x18, "MatchThreeV2PVPScoreRow.ParamMap offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, GameModeList) == 0x20, "MatchThreeV2PVPScoreRow.GameModeList offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, ScoreID) == 0x28, "MatchThreeV2PVPScoreRow.ScoreID offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, ActivityID) == 0x2C, "MatchThreeV2PVPScoreRow.ActivityID offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, Type) == 0x30, "MatchThreeV2PVPScoreRow.Type offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, Param) == 0x34, "MatchThreeV2PVPScoreRow.Param offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, Desc) == 0x38, "MatchThreeV2PVPScoreRow.Desc offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, Title) == 0x48, "MatchThreeV2PVPScoreRow.Title offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, FinishType) == 0x58, "MatchThreeV2PVPScoreRow.FinishType offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, Rarity) == 0x5C, "MatchThreeV2PVPScoreRow.Rarity offset mismatch");
static_assert(offsetof(MatchThreeV2PVPScoreRow, Title2) == 0x60, "MatchThreeV2PVPScoreRow.Title2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
