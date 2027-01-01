#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define RPG_GAMECORE_RTDEFENCESPAWNMONSTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB15420)
#define RPG_GAMECORE_RTDEFENCESPAWNMONSTERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB15190)

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceSpawnMonsterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18852u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x10u;
    static constexpr ::std::size_t kField_Pos = 0x18u;
    static constexpr ::std::size_t kField_UnitID = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x2Cu;
    static constexpr ::std::size_t kField_UseTeamBornPoint = 0x30u;
    static constexpr ::std::size_t kField_Count = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB15420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB15190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDefenceSpawnMonsterInfo_TypeDefinitionIndex = 18852u;
#pragma pack(push, 1)
class RtDefenceSpawnMonsterInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixVec2 Pos; // 0x18
    ::System::UInt32 UnitID; // 0x28
    ::System::UInt32 Level; // 0x2C
    ::System::Boolean UseTeamBornPoint; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 Count; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB15420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCESPAWNMONSTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCESPAWNMONSTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceSpawnMonsterInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB15190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDefenceSpawnMonsterInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCESPAWNMONSTERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceSpawnMonsterInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCESPAWNMONSTERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDefenceSpawnMonsterInfo) == 0x38, "RtDefenceSpawnMonsterInfo size mismatch");
static_assert(offsetof(RtDefenceSpawnMonsterInfo, Team) == 0x10, "RtDefenceSpawnMonsterInfo.Team offset mismatch");
static_assert(offsetof(RtDefenceSpawnMonsterInfo, Pos) == 0x18, "RtDefenceSpawnMonsterInfo.Pos offset mismatch");
static_assert(offsetof(RtDefenceSpawnMonsterInfo, UnitID) == 0x28, "RtDefenceSpawnMonsterInfo.UnitID offset mismatch");
static_assert(offsetof(RtDefenceSpawnMonsterInfo, Level) == 0x2C, "RtDefenceSpawnMonsterInfo.Level offset mismatch");
static_assert(offsetof(RtDefenceSpawnMonsterInfo, UseTeamBornPoint) == 0x30, "RtDefenceSpawnMonsterInfo.UseTeamBornPoint offset mismatch");
static_assert(offsetof(RtDefenceSpawnMonsterInfo, Count) == 0x34, "RtDefenceSpawnMonsterInfo.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
