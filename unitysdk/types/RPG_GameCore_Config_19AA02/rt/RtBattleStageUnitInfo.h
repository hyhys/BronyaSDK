#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define RPG_GAMECORE_RTBATTLESTAGEUNITINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB090E0)
#define RPG_GAMECORE_RTBATTLESTAGEUNITINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB08E30)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleStageUnitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18839u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x10u;
    static constexpr ::std::size_t kField_Pos = 0x14u;
    static constexpr ::std::size_t kField_UseTeamDir = 0x1Cu;
    static constexpr ::std::size_t kField_DirAngle = 0x20u;
    static constexpr ::std::size_t kField_UnitID = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB090E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB08E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleStageUnitInfo_TypeDefinitionIndex = 18839u;
#pragma pack(push, 1)
class RtBattleStageUnitInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x10
    ::RPG::GameCore::IVec2 Pos; // 0x14
    ::System::Boolean UseTeamDir; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::FixPoint DirAngle; // 0x20
    ::System::UInt32 UnitID; // 0x28
    ::System::UInt32 Level; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB090E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLESTAGEUNITINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLESTAGEUNITINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleStageUnitInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB08E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleStageUnitInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLESTAGEUNITINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleStageUnitInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLESTAGEUNITINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleStageUnitInfo) == 0x30, "RtBattleStageUnitInfo size mismatch");
static_assert(offsetof(RtBattleStageUnitInfo, Team) == 0x10, "RtBattleStageUnitInfo.Team offset mismatch");
static_assert(offsetof(RtBattleStageUnitInfo, Pos) == 0x14, "RtBattleStageUnitInfo.Pos offset mismatch");
static_assert(offsetof(RtBattleStageUnitInfo, UseTeamDir) == 0x1C, "RtBattleStageUnitInfo.UseTeamDir offset mismatch");
static_assert(offsetof(RtBattleStageUnitInfo, DirAngle) == 0x20, "RtBattleStageUnitInfo.DirAngle offset mismatch");
static_assert(offsetof(RtBattleStageUnitInfo, UnitID) == 0x28, "RtBattleStageUnitInfo.UnitID offset mismatch");
static_assert(offsetof(RtBattleStageUnitInfo, Level) == 0x2C, "RtBattleStageUnitInfo.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
