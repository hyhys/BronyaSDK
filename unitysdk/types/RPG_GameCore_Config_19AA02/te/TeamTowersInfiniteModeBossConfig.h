#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TEAMTOWERSINFINITEMODEBOSSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD6740)
#define RPG_GAMECORE_TEAMTOWERSINFINITEMODEBOSSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD6590)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersInfiniteModeBossConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19759u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BossID = 0x10u;
    static constexpr ::std::size_t kField_BrickDownNormalSpeed = 0x14u;
    static constexpr ::std::size_t kField_BrickDownMaxSpeed = 0x18u;
    static constexpr ::std::size_t kField_BossConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD6740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD6590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersInfiniteModeBossConfig_TypeDefinitionIndex = 19759u;
#pragma pack(push, 1)
class TeamTowersInfiniteModeBossConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 BossID; // 0x10
    ::System::Single BrickDownNormalSpeed; // 0x14
    ::System::Single BrickDownMaxSpeed; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TeamTowersBossConfig* BossConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSINFINITEMODEBOSSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSINFINITEMODEBOSSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersInfiniteModeBossConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersInfiniteModeBossConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSINFINITEMODEBOSSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersInfiniteModeBossConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSINFINITEMODEBOSSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersInfiniteModeBossConfig) == 0x28, "TeamTowersInfiniteModeBossConfig size mismatch");
static_assert(offsetof(TeamTowersInfiniteModeBossConfig, BossID) == 0x10, "TeamTowersInfiniteModeBossConfig.BossID offset mismatch");
static_assert(offsetof(TeamTowersInfiniteModeBossConfig, BrickDownNormalSpeed) == 0x14, "TeamTowersInfiniteModeBossConfig.BrickDownNormalSpeed offset mismatch");
static_assert(offsetof(TeamTowersInfiniteModeBossConfig, BrickDownMaxSpeed) == 0x18, "TeamTowersInfiniteModeBossConfig.BrickDownMaxSpeed offset mismatch");
static_assert(offsetof(TeamTowersInfiniteModeBossConfig, BossConfig) == 0x20, "TeamTowersInfiniteModeBossConfig.BossConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
