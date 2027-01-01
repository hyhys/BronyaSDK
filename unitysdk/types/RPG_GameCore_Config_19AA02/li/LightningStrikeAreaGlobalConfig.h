#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LIGHTNINGSTRIKEAREAGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BB4F0)
#define RPG_GAMECORE_LIGHTNINGSTRIKEAREAGLOBALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8BB3D0)

namespace RPG::GameCore {
namespace offsets {
struct LightningStrikeAreaGlobalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17599u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitConfig = 0x10u;
    static constexpr ::std::size_t kField_AchievementConfig = 0x18u;
    static constexpr ::std::size_t kField_OnHitPlayer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BB4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8BB3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightningStrikeAreaGlobalConfig_TypeDefinitionIndex = 17599u;
#pragma pack(push, 1)
class LightningStrikeAreaGlobalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AdventureHitConfig* HitConfig; // 0x10
    ::RPG::GameCore::LightningStrikeAreaAchievementConfig* AchievementConfig; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnHitPlayer; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIGHTNINGSTRIKEAREAGLOBALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIGHTNINGSTRIKEAREAGLOBALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LightningStrikeAreaGlobalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8BB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LightningStrikeAreaGlobalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIGHTNINGSTRIKEAREAGLOBALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LightningStrikeAreaGlobalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIGHTNINGSTRIKEAREAGLOBALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightningStrikeAreaGlobalConfig) == 0x28, "LightningStrikeAreaGlobalConfig size mismatch");
static_assert(offsetof(LightningStrikeAreaGlobalConfig, HitConfig) == 0x10, "LightningStrikeAreaGlobalConfig.HitConfig offset mismatch");
static_assert(offsetof(LightningStrikeAreaGlobalConfig, AchievementConfig) == 0x18, "LightningStrikeAreaGlobalConfig.AchievementConfig offset mismatch");
static_assert(offsetof(LightningStrikeAreaGlobalConfig, OnHitPlayer) == 0x20, "LightningStrikeAreaGlobalConfig.OnHitPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
