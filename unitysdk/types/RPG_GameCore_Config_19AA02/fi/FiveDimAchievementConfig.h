#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMACHIEVEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74EDE0)
#define RPG_GAMECORE_FIVEDIMACHIEVEMENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74EA30)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAchievementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17450u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IceSlideTime = 0x10u;
    static constexpr ::std::size_t kField_IceSlideResetTime = 0x14u;
    static constexpr ::std::size_t kField_OneShootCollectCoinNum = 0x18u;
    static constexpr ::std::size_t kField_StayAirTime = 0x1Cu;
    static constexpr ::std::size_t kField_PassGravityLineInAirTime = 0x20u;
    static constexpr ::std::size_t kField_DashOrbConsecutiveInterval = 0x24u;
    static constexpr ::std::size_t kField_DashOrbConsecutiveCount = 0x28u;
    static constexpr ::std::size_t kField_DashOrbBackForthTime = 0x2Cu;
    static constexpr ::std::size_t kField_DashHitConsecutiveCount = 0x30u;
    static constexpr ::std::size_t kField_MiniGameWithoutCollectCoinTime = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74EDE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74EA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimAchievementConfig_TypeDefinitionIndex = 17450u;
#pragma pack(push, 1)
class FiveDimAchievementConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single IceSlideTime; // 0x10
    ::System::Single IceSlideResetTime; // 0x14
    ::System::Int32 OneShootCollectCoinNum; // 0x18
    ::System::Single StayAirTime; // 0x1C
    ::System::UInt32 PassGravityLineInAirTime; // 0x20
    ::System::Single DashOrbConsecutiveInterval; // 0x24
    ::System::Int32 DashOrbConsecutiveCount; // 0x28
    ::System::Single DashOrbBackForthTime; // 0x2C
    ::System::Int32 DashHitConsecutiveCount; // 0x30
    ::System::Single MiniGameWithoutCollectCoinTime; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMACHIEVEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMACHIEVEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAchievementConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAchievementConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMACHIEVEMENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAchievementConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMACHIEVEMENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimAchievementConfig) == 0x38, "FiveDimAchievementConfig size mismatch");
static_assert(offsetof(FiveDimAchievementConfig, IceSlideTime) == 0x10, "FiveDimAchievementConfig.IceSlideTime offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, IceSlideResetTime) == 0x14, "FiveDimAchievementConfig.IceSlideResetTime offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, OneShootCollectCoinNum) == 0x18, "FiveDimAchievementConfig.OneShootCollectCoinNum offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, StayAirTime) == 0x1C, "FiveDimAchievementConfig.StayAirTime offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, PassGravityLineInAirTime) == 0x20, "FiveDimAchievementConfig.PassGravityLineInAirTime offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, DashOrbConsecutiveInterval) == 0x24, "FiveDimAchievementConfig.DashOrbConsecutiveInterval offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, DashOrbConsecutiveCount) == 0x28, "FiveDimAchievementConfig.DashOrbConsecutiveCount offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, DashOrbBackForthTime) == 0x2C, "FiveDimAchievementConfig.DashOrbBackForthTime offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, DashHitConsecutiveCount) == 0x30, "FiveDimAchievementConfig.DashHitConsecutiveCount offset mismatch");
static_assert(offsetof(FiveDimAchievementConfig, MiniGameWithoutCollectCoinTime) == 0x34, "FiveDimAchievementConfig.MiniGameWithoutCollectCoinTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
