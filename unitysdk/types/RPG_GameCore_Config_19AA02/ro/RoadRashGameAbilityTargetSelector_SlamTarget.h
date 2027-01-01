#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTargetSelectorConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D4110)
#define RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D40C0)
#define RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D4120)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbilityTargetSelector_SlamTargetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10596u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinRadius = 0x10u;
    static constexpr ::std::size_t kField_MaxRadius = 0x18u;
    static constexpr ::std::size_t kField_FanAngle = 0x20u;
    static constexpr ::std::size_t kField_MinRadiusAdditiveAttributeName = 0x28u;
    static constexpr ::std::size_t kField_MaxRadiusAdditiveAttributeName = 0x30u;
    static constexpr ::std::size_t kField_FanAngleAttributeName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D4110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D40C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D4120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbilityTargetSelector_SlamTargetConfig_TypeDefinitionIndex = 10596u;
#pragma pack(push, 1)
class RoadRashGameAbilityTargetSelector_SlamTargetConfig : public ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig {
public:
    ::RPG::GameCore::FixPoint MinRadius; // 0x10
    ::RPG::GameCore::FixPoint MaxRadius; // 0x18
    ::RPG::GameCore::FixPoint FanAngle; // 0x20
    ::System::String* MinRadiusAdditiveAttributeName; // 0x28
    ::System::String* MaxRadiusAdditiveAttributeName; // 0x30
    ::System::String* FanAngleAttributeName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_SLAMTARGETCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbilityTargetSelector_SlamTargetConfig) == 0x40, "RoadRashGameAbilityTargetSelector_SlamTargetConfig size mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_SlamTargetConfig, MinRadius) == 0x10, "RoadRashGameAbilityTargetSelector_SlamTargetConfig.MinRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_SlamTargetConfig, MaxRadius) == 0x18, "RoadRashGameAbilityTargetSelector_SlamTargetConfig.MaxRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_SlamTargetConfig, FanAngle) == 0x20, "RoadRashGameAbilityTargetSelector_SlamTargetConfig.FanAngle offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_SlamTargetConfig, MinRadiusAdditiveAttributeName) == 0x28, "RoadRashGameAbilityTargetSelector_SlamTargetConfig.MinRadiusAdditiveAttributeName offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_SlamTargetConfig, MaxRadiusAdditiveAttributeName) == 0x30, "RoadRashGameAbilityTargetSelector_SlamTargetConfig.MaxRadiusAdditiveAttributeName offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_SlamTargetConfig, FanAngleAttributeName) == 0x38, "RoadRashGameAbilityTargetSelector_SlamTargetConfig.FanAngleAttributeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
