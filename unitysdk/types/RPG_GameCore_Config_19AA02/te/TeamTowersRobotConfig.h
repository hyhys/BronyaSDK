#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TEAMTOWERSROBOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD7730)
#define RPG_GAMECORE_TEAMTOWERSROBOTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD7440)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersRobotConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19752u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerOffset = 0x10u;
    static constexpr ::std::size_t kField_BaseMoveDuration = 0x1Cu;
    static constexpr ::std::size_t kField_MinMoveSpeed = 0x20u;
    static constexpr ::std::size_t kField_RotateTurnInRatio = 0x24u;
    static constexpr ::std::size_t kField_RotateTurnOutRatio = 0x28u;
    static constexpr ::std::size_t kField_MaxRotationDeltaX = 0x2Cu;
    static constexpr ::std::size_t kField_ThrowBrickHeightOffset = 0x30u;
    static constexpr ::std::size_t kField_ThrowBrickMaxFallDistance = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD7730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD7440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersRobotConfig_TypeDefinitionIndex = 19752u;
#pragma pack(push, 1)
class TeamTowersRobotConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 PlayerOffset; // 0x10
    ::System::Single BaseMoveDuration; // 0x1C
    ::System::Single MinMoveSpeed; // 0x20
    ::System::Single RotateTurnInRatio; // 0x24
    ::System::Single RotateTurnOutRatio; // 0x28
    ::System::Single MaxRotationDeltaX; // 0x2C
    ::System::Single ThrowBrickHeightOffset; // 0x30
    ::System::Single ThrowBrickMaxFallDistance; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSROBOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSROBOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersRobotConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersRobotConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSROBOTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersRobotConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSROBOTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersRobotConfig) == 0x38, "TeamTowersRobotConfig size mismatch");
static_assert(offsetof(TeamTowersRobotConfig, PlayerOffset) == 0x10, "TeamTowersRobotConfig.PlayerOffset offset mismatch");
static_assert(offsetof(TeamTowersRobotConfig, BaseMoveDuration) == 0x1C, "TeamTowersRobotConfig.BaseMoveDuration offset mismatch");
static_assert(offsetof(TeamTowersRobotConfig, MinMoveSpeed) == 0x20, "TeamTowersRobotConfig.MinMoveSpeed offset mismatch");
static_assert(offsetof(TeamTowersRobotConfig, RotateTurnInRatio) == 0x24, "TeamTowersRobotConfig.RotateTurnInRatio offset mismatch");
static_assert(offsetof(TeamTowersRobotConfig, RotateTurnOutRatio) == 0x28, "TeamTowersRobotConfig.RotateTurnOutRatio offset mismatch");
static_assert(offsetof(TeamTowersRobotConfig, MaxRotationDeltaX) == 0x2C, "TeamTowersRobotConfig.MaxRotationDeltaX offset mismatch");
static_assert(offsetof(TeamTowersRobotConfig, ThrowBrickHeightOffset) == 0x30, "TeamTowersRobotConfig.ThrowBrickHeightOffset offset mismatch");
static_assert(offsetof(TeamTowersRobotConfig, ThrowBrickMaxFallDistance) == 0x34, "TeamTowersRobotConfig.ThrowBrickMaxFallDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
