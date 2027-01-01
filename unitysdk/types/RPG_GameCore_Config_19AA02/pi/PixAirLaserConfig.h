#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_PIXAIRLASERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DFCF0)
#define RPG_GAMECORE_PIXAIRLASERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DFB00)

namespace RPG::GameCore {
namespace offsets {
struct PixAirLaserConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22389u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LaserHeadPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_LaserTrailPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_LaserHitPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DFCF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DFB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLaserConfig_TypeDefinitionIndex = 22389u;
#pragma pack(push, 1)
class PixAirLaserConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LaserHeadPrefabPath; // 0x10
    ::System::String* LaserTrailPrefabPath; // 0x18
    ::System::String* LaserHitPrefabPath; // 0x20
    ::RPG::GameCore::FixPoint Duration; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRLASERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRLASERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirLaserConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirLaserConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRLASERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirLaserConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRLASERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLaserConfig) == 0x30, "PixAirLaserConfig size mismatch");
static_assert(offsetof(PixAirLaserConfig, LaserHeadPrefabPath) == 0x10, "PixAirLaserConfig.LaserHeadPrefabPath offset mismatch");
static_assert(offsetof(PixAirLaserConfig, LaserTrailPrefabPath) == 0x18, "PixAirLaserConfig.LaserTrailPrefabPath offset mismatch");
static_assert(offsetof(PixAirLaserConfig, LaserHitPrefabPath) == 0x20, "PixAirLaserConfig.LaserHitPrefabPath offset mismatch");
static_assert(offsetof(PixAirLaserConfig, Duration) == 0x28, "PixAirLaserConfig.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
