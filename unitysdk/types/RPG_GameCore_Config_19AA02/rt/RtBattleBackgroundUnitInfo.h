#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTBATTLEBACKGROUNDUNITINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB05750)
#define RPG_GAMECORE_RTBATTLEBACKGROUNDUNITINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB054E0)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleBackgroundUnitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18840u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x10u;
    static constexpr ::std::size_t kField_UseTeamDir = 0x14u;
    static constexpr ::std::size_t kField_DirAngle = 0x18u;
    static constexpr ::std::size_t kField_UnitID = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB05750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB054E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleBackgroundUnitInfo_TypeDefinitionIndex = 18840u;
#pragma pack(push, 1)
class RtBattleBackgroundUnitInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x10
    ::System::Boolean UseTeamDir; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::FixPoint DirAngle; // 0x18
    ::System::UInt32 UnitID; // 0x20
    ::System::UInt32 Level; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB05750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEBACKGROUNDUNITINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEBACKGROUNDUNITINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleBackgroundUnitInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB054E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleBackgroundUnitInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEBACKGROUNDUNITINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleBackgroundUnitInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEBACKGROUNDUNITINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleBackgroundUnitInfo) == 0x28, "RtBattleBackgroundUnitInfo size mismatch");
static_assert(offsetof(RtBattleBackgroundUnitInfo, Team) == 0x10, "RtBattleBackgroundUnitInfo.Team offset mismatch");
static_assert(offsetof(RtBattleBackgroundUnitInfo, UseTeamDir) == 0x14, "RtBattleBackgroundUnitInfo.UseTeamDir offset mismatch");
static_assert(offsetof(RtBattleBackgroundUnitInfo, DirAngle) == 0x18, "RtBattleBackgroundUnitInfo.DirAngle offset mismatch");
static_assert(offsetof(RtBattleBackgroundUnitInfo, UnitID) == 0x20, "RtBattleBackgroundUnitInfo.UnitID offset mismatch");
static_assert(offsetof(RtBattleBackgroundUnitInfo, Level) == 0x24, "RtBattleBackgroundUnitInfo.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
