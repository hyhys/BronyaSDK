#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_FIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9107A0)
#define RPG_GAMECORE_MATCH3_FIGHTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9105E0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct FightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleShowMaxDuration = 0x10u;
    static constexpr ::std::size_t kField_BirdInitScale = 0x14u;
    static constexpr ::std::size_t kField_BirdScalePerPower = 0x18u;
    static constexpr ::std::size_t kField_BirdMaxScale = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9107A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9105E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightConfig_TypeDefinitionIndex = 26008u;
#pragma pack(push, 1)
class FightConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single BattleShowMaxDuration; // 0x10
    ::System::Single BirdInitScale; // 0x14
    ::System::Single BirdScalePerPower; // 0x18
    ::System::Single BirdMaxScale; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9107A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_FIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_FIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::FightConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9105E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::FightConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_FIGHTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::FightConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_FIGHTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightConfig) == 0x20, "FightConfig size mismatch");
static_assert(offsetof(FightConfig, BattleShowMaxDuration) == 0x10, "FightConfig.BattleShowMaxDuration offset mismatch");
static_assert(offsetof(FightConfig, BirdInitScale) == 0x14, "FightConfig.BirdInitScale offset mismatch");
static_assert(offsetof(FightConfig, BirdScalePerPower) == 0x18, "FightConfig.BirdScalePerPower offset mismatch");
static_assert(offsetof(FightConfig, BirdMaxScale) == 0x1C, "FightConfig.BirdMaxScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
