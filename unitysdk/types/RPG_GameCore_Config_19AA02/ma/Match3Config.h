#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_MATCH3CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F912C70)
#define RPG_GAMECORE_MATCH3_MATCH3CONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F912AD0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct Match3Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26091u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChessBoardConfig = 0x10u;
    static constexpr ::std::size_t kField_FightConfig = 0x18u;
    static constexpr ::std::size_t kField_TemplateApplyConfig = 0x20u;
    static constexpr ::std::size_t kField_TagBehaviorConfig = 0x28u;
    static constexpr ::std::size_t kField_OneOnOneConfig = 0x30u;
    static constexpr ::std::size_t kField_PropSystemConfig = 0x38u;
    static constexpr ::std::size_t kField_AI1v1Config = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F912C70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F912AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match3Config_TypeDefinitionIndex = 26091u;
#pragma pack(push, 1)
class Match3Config : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::Match3::ChessBoardConfig* ChessBoardConfig; // 0x10
    ::RPG::GameCore::Match3::FightConfig* FightConfig; // 0x18
    ::RPG::GameCore::Match3::Match3TemplateApplyConfig* TemplateApplyConfig; // 0x20
    ::RPG::GameCore::Match3::TagBehaviourConfig* TagBehaviorConfig; // 0x28
    ::RPG::GameCore::Match3::OneOnOneConfig* OneOnOneConfig; // 0x30
    ::RPG::GameCore::Match3::MatchThreePropSystemConfig* PropSystemConfig; // 0x38
    ::RPG::GameCore::Match3::MatchThree1v1AIConfig* AI1v1Config; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F912C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3CONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3Config**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F912AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::Match3Config** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3CONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3Config**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3CONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match3Config) == 0x48, "Match3Config size mismatch");
static_assert(offsetof(Match3Config, ChessBoardConfig) == 0x10, "Match3Config.ChessBoardConfig offset mismatch");
static_assert(offsetof(Match3Config, FightConfig) == 0x18, "Match3Config.FightConfig offset mismatch");
static_assert(offsetof(Match3Config, TemplateApplyConfig) == 0x20, "Match3Config.TemplateApplyConfig offset mismatch");
static_assert(offsetof(Match3Config, TagBehaviorConfig) == 0x28, "Match3Config.TagBehaviorConfig offset mismatch");
static_assert(offsetof(Match3Config, OneOnOneConfig) == 0x30, "Match3Config.OneOnOneConfig offset mismatch");
static_assert(offsetof(Match3Config, PropSystemConfig) == 0x38, "Match3Config.PropSystemConfig offset mismatch");
static_assert(offsetof(Match3Config, AI1v1Config) == 0x40, "Match3Config.AI1v1Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
