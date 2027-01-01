#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGAIDANGERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63D390)
#define RPG_GAMECORE_CHENLINGAIDANGERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63D1B0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingAIDangerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16224u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockingObstacleDetectionRange = 0x10u;
    static constexpr ::std::size_t kField_BlockingPathMargin = 0x14u;
    static constexpr ::std::size_t kField_StaticObstacleDangerMultiplier = 0x18u;
    static constexpr ::std::size_t kField_CollisionAheadFactor = 0x1Cu;
    static constexpr ::std::size_t kField_CollisionSafetyMargin = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63D390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63D1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingAIDangerConfig_TypeDefinitionIndex = 16224u;
#pragma pack(push, 1)
class ChenLingAIDangerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single BlockingObstacleDetectionRange; // 0x10
    ::System::Single BlockingPathMargin; // 0x14
    ::System::Single StaticObstacleDangerMultiplier; // 0x18
    ::System::Single CollisionAheadFactor; // 0x1C
    ::System::Single CollisionSafetyMargin; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGAIDANGERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGAIDANGERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingAIDangerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingAIDangerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGAIDANGERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingAIDangerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGAIDANGERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingAIDangerConfig) == 0x28, "ChenLingAIDangerConfig size mismatch");
static_assert(offsetof(ChenLingAIDangerConfig, BlockingObstacleDetectionRange) == 0x10, "ChenLingAIDangerConfig.BlockingObstacleDetectionRange offset mismatch");
static_assert(offsetof(ChenLingAIDangerConfig, BlockingPathMargin) == 0x14, "ChenLingAIDangerConfig.BlockingPathMargin offset mismatch");
static_assert(offsetof(ChenLingAIDangerConfig, StaticObstacleDangerMultiplier) == 0x18, "ChenLingAIDangerConfig.StaticObstacleDangerMultiplier offset mismatch");
static_assert(offsetof(ChenLingAIDangerConfig, CollisionAheadFactor) == 0x1C, "ChenLingAIDangerConfig.CollisionAheadFactor offset mismatch");
static_assert(offsetof(ChenLingAIDangerConfig, CollisionSafetyMargin) == 0x20, "ChenLingAIDangerConfig.CollisionSafetyMargin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
