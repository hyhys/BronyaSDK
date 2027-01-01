#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTargetSelectorConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D3C40)
#define RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D3BF0)
#define RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D3C50)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbilityTargetSelector_FireTargetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10592u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinRadius = 0x10u;
    static constexpr ::std::size_t kField_MaxRadius = 0x18u;
    static constexpr ::std::size_t kField_FanAngle = 0x20u;
    static constexpr ::std::size_t kField_CurrentLevelAttributeName = 0x28u;
    static constexpr ::std::size_t kField_MultiTargetMinLevel = 0x30u;
    static constexpr ::std::size_t kField_Lv3ToggleName = 0x38u;
    static constexpr ::std::size_t kField_Lv3MinRadius = 0x40u;
    static constexpr ::std::size_t kField_Lv3MaxRadius = 0x48u;
    static constexpr ::std::size_t kField_Lv3FanAngle = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D3C40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D3BF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D3C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbilityTargetSelector_FireTargetConfig_TypeDefinitionIndex = 10592u;
#pragma pack(push, 1)
class RoadRashGameAbilityTargetSelector_FireTargetConfig : public ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig {
public:
    ::RPG::GameCore::FixPoint MinRadius; // 0x10
    ::RPG::GameCore::FixPoint MaxRadius; // 0x18
    ::RPG::GameCore::FixPoint FanAngle; // 0x20
    ::System::String* CurrentLevelAttributeName; // 0x28
    ::RPG::GameCore::FixPoint MultiTargetMinLevel; // 0x30
    ::System::String* Lv3ToggleName; // 0x38
    ::RPG::GameCore::FixPoint Lv3MinRadius; // 0x40
    ::RPG::GameCore::FixPoint Lv3MaxRadius; // 0x48
    ::RPG::GameCore::FixPoint Lv3FanAngle; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITYTARGETSELECTOR_FIRETARGETCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbilityTargetSelector_FireTargetConfig) == 0x58, "RoadRashGameAbilityTargetSelector_FireTargetConfig size mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, MinRadius) == 0x10, "RoadRashGameAbilityTargetSelector_FireTargetConfig.MinRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, MaxRadius) == 0x18, "RoadRashGameAbilityTargetSelector_FireTargetConfig.MaxRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, FanAngle) == 0x20, "RoadRashGameAbilityTargetSelector_FireTargetConfig.FanAngle offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, CurrentLevelAttributeName) == 0x28, "RoadRashGameAbilityTargetSelector_FireTargetConfig.CurrentLevelAttributeName offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, MultiTargetMinLevel) == 0x30, "RoadRashGameAbilityTargetSelector_FireTargetConfig.MultiTargetMinLevel offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, Lv3ToggleName) == 0x38, "RoadRashGameAbilityTargetSelector_FireTargetConfig.Lv3ToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, Lv3MinRadius) == 0x40, "RoadRashGameAbilityTargetSelector_FireTargetConfig.Lv3MinRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, Lv3MaxRadius) == 0x48, "RoadRashGameAbilityTargetSelector_FireTargetConfig.Lv3MaxRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbilityTargetSelector_FireTargetConfig, Lv3FanAngle) == 0x50, "RoadRashGameAbilityTargetSelector_FireTargetConfig.Lv3FanAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
