#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"

#define RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7620C0)
#define RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F762080)
#define RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7620E0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGeckoMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17472u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FallGravityMultiplier = 0x40u;
    static constexpr ::std::size_t kField_MaxFallSpeedMultiplier = 0x44u;
    static constexpr ::std::size_t kField_LandingDuration = 0x48u;
    static constexpr ::std::size_t kField_OnFallEvent = 0x50u;
    static constexpr ::std::size_t kField_OnLandEvent = 0x58u;
    static constexpr ::std::size_t kField_OnRecoverEvent = 0x60u;
    static constexpr ::std::size_t kField_OnHitPlayerEvent = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7620C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F762080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7620E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGeckoMoveConfig_TypeDefinitionIndex = 17472u;
#pragma pack(push, 1)
class FiveDimGeckoMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::System::Single FallGravityMultiplier; // 0x40
    ::System::Single MaxFallSpeedMultiplier; // 0x44
    ::System::Single LandingDuration; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* OnFallEvent; // 0x50
    ::System::String* OnLandEvent; // 0x58
    ::System::String* OnRecoverEvent; // 0x60
    ::System::String* OnHitPlayerEvent; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7620C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGeckoMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F762080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGeckoMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGeckoMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGeckoMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7620E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGeckoMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGeckoMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGECKOMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGeckoMoveConfig) == 0x70, "FiveDimGeckoMoveConfig size mismatch");
static_assert(offsetof(FiveDimGeckoMoveConfig, FallGravityMultiplier) == 0x40, "FiveDimGeckoMoveConfig.FallGravityMultiplier offset mismatch");
static_assert(offsetof(FiveDimGeckoMoveConfig, MaxFallSpeedMultiplier) == 0x44, "FiveDimGeckoMoveConfig.MaxFallSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimGeckoMoveConfig, LandingDuration) == 0x48, "FiveDimGeckoMoveConfig.LandingDuration offset mismatch");
static_assert(offsetof(FiveDimGeckoMoveConfig, OnFallEvent) == 0x50, "FiveDimGeckoMoveConfig.OnFallEvent offset mismatch");
static_assert(offsetof(FiveDimGeckoMoveConfig, OnLandEvent) == 0x58, "FiveDimGeckoMoveConfig.OnLandEvent offset mismatch");
static_assert(offsetof(FiveDimGeckoMoveConfig, OnRecoverEvent) == 0x60, "FiveDimGeckoMoveConfig.OnRecoverEvent offset mismatch");
static_assert(offsetof(FiveDimGeckoMoveConfig, OnHitPlayerEvent) == 0x68, "FiveDimGeckoMoveConfig.OnHitPlayerEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
