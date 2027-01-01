#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_MATCHTHREE1V1AICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F914150)
#define RPG_GAMECORE_MATCH3_MATCHTHREE1V1AICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F913250)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct MatchThree1v1AIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26089u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelConfigs = 0x10u;
    static constexpr ::std::size_t kField_AspectConfigs = 0x18u;
    static constexpr ::std::size_t kField_PropPriorityConfigs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F914150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F913250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThree1v1AIConfig_TypeDefinitionIndex = 26089u;
#pragma pack(push, 1)
class MatchThree1v1AIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::Match3::MatchThree1v1AILevelConfig*>* LevelConfigs; // 0x10
    ::Il2CppArray<::RPG::GameCore::Match3::MatchThree1v1AIScoreAspectConfig*>* AspectConfigs; // 0x18
    ::Il2CppArray<::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig*>* PropPriorityConfigs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F914150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREE1V1AICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREE1V1AICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThree1v1AIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F913250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::MatchThree1v1AIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREE1V1AICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThree1v1AIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREE1V1AICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThree1v1AIConfig) == 0x28, "MatchThree1v1AIConfig size mismatch");
static_assert(offsetof(MatchThree1v1AIConfig, LevelConfigs) == 0x10, "MatchThree1v1AIConfig.LevelConfigs offset mismatch");
static_assert(offsetof(MatchThree1v1AIConfig, AspectConfigs) == 0x18, "MatchThree1v1AIConfig.AspectConfigs offset mismatch");
static_assert(offsetof(MatchThree1v1AIConfig, PropPriorityConfigs) == 0x20, "MatchThree1v1AIConfig.PropPriorityConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
