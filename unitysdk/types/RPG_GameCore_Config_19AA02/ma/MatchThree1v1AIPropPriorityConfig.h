#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreePropType.h"

#define RPG_GAMECORE_MATCH3_MATCHTHREE1V1AIPROPPRIORITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F914700)
#define RPG_GAMECORE_MATCH3_MATCHTHREE1V1AIPROPPRIORITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9145D0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct MatchThree1v1AIPropPriorityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26088u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropType = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F914700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9145D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThree1v1AIPropPriorityConfig_TypeDefinitionIndex = 26088u;
#pragma pack(push, 1)
class MatchThree1v1AIPropPriorityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MatchThreePropType PropType; // 0x10
    ::System::UInt32 Priority; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F914700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREE1V1AIPROPPRIORITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREE1V1AIPROPPRIORITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9145D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREE1V1AIPROPPRIORITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREE1V1AIPROPPRIORITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThree1v1AIPropPriorityConfig) == 0x18, "MatchThree1v1AIPropPriorityConfig size mismatch");
static_assert(offsetof(MatchThree1v1AIPropPriorityConfig, PropType) == 0x10, "MatchThree1v1AIPropPriorityConfig.PropType offset mismatch");
static_assert(offsetof(MatchThree1v1AIPropPriorityConfig, Priority) == 0x14, "MatchThree1v1AIPropPriorityConfig.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
