#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_PROGRESSKEYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DC220)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_PROGRESSKEYFRAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DC070)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10616u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerProgress = 0x10u;
    static constexpr ::std::size_t kField_TargetDistance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DC220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DC070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe_TypeDefinitionIndex = 10616u;
#pragma pack(push, 1)
class RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint PlayerProgress; // 0x10
    ::RPG::GameCore::FixPoint TargetDistance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_PROGRESSKEYFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_PROGRESSKEYFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_PROGRESSKEYFRAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_MATCHLEVELAICONFIG_PROGRESSKEYFRAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe) == 0x20, "RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe size mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe, PlayerProgress) == 0x10, "RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe.PlayerProgress offset mismatch");
static_assert(offsetof(RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe, TargetDistance) == 0x18, "RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe.TargetDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
