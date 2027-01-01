#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeRarityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeScoreFinishType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeScoreType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEPVPSCOREROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F91D620)
#define RPG_GAMECORE_MATCHTHREEPVPSCOREROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91CD20)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreePVPScoreRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12329u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Title = 0x10u;
    static constexpr ::std::size_t kField_Param2 = 0x20u;
    static constexpr ::std::size_t kField_FixedScore = 0x24u;
    static constexpr ::std::size_t kField_Desc = 0x28u;
    static constexpr ::std::size_t kField_Rarity = 0x38u;
    static constexpr ::std::size_t kField_Param1 = 0x3Cu;
    static constexpr ::std::size_t kField_ScoreID = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::size_t kField_Title2 = 0x48u;
    static constexpr ::std::size_t kField_FinishType = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F91D620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91CD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePVPScoreRow_TypeDefinitionIndex = 12329u;
#pragma pack(push, 1)
class MatchThreePVPScoreRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Title; // 0x10
    ::System::UInt32 Param2; // 0x20
    ::System::UInt32 FixedScore; // 0x24
    ::RPG::Client::TextID Desc; // 0x28
    ::RPG::GameCore::MatchThreeRarityType Rarity; // 0x38
    ::System::UInt32 Param1; // 0x3C
    ::System::UInt32 ScoreID; // 0x40
    ::RPG::GameCore::MatchThreeScoreType Type; // 0x44
    ::RPG::Client::TextID Title2; // 0x48
    ::RPG::GameCore::MatchThreeScoreFinishType FinishType; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F91D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEPVPSCOREROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEPVPSCOREROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreePVPScoreRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreePVPScoreRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEPVPSCOREROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreePVPScoreRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEPVPSCOREROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePVPScoreRow) == 0x60, "MatchThreePVPScoreRow size mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, Title) == 0x10, "MatchThreePVPScoreRow.Title offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, Param2) == 0x20, "MatchThreePVPScoreRow.Param2 offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, FixedScore) == 0x24, "MatchThreePVPScoreRow.FixedScore offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, Desc) == 0x28, "MatchThreePVPScoreRow.Desc offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, Rarity) == 0x38, "MatchThreePVPScoreRow.Rarity offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, Param1) == 0x3C, "MatchThreePVPScoreRow.Param1 offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, ScoreID) == 0x40, "MatchThreePVPScoreRow.ScoreID offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, Type) == 0x44, "MatchThreePVPScoreRow.Type offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, Title2) == 0x48, "MatchThreePVPScoreRow.Title2 offset mismatch");
static_assert(offsetof(MatchThreePVPScoreRow, FinishType) == 0x58, "MatchThreePVPScoreRow.FinishType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
