#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThree1v1AIScoreApsect.h"

#define RPG_GAMECORE_MATCH3_MATCHTHREE1V1AISCOREASPECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F914890)
#define RPG_GAMECORE_MATCH3_MATCHTHREE1V1AISCOREASPECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F914710)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct MatchThree1v1AIScoreAspectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26087u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Aspect = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x14u;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F914890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F914710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThree1v1AIScoreAspectConfig_TypeDefinitionIndex = 26087u;
#pragma pack(push, 1)
class MatchThree1v1AIScoreAspectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::Match3::MatchThree1v1AIScoreApsect Aspect; // 0x10
    ::System::UInt32 Priority; // 0x14
    ::System::Single Weight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F914890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREE1V1AISCOREASPECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREE1V1AISCOREASPECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThree1v1AIScoreAspectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F914710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::MatchThree1v1AIScoreAspectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREE1V1AISCOREASPECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThree1v1AIScoreAspectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREE1V1AISCOREASPECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThree1v1AIScoreAspectConfig) == 0x20, "MatchThree1v1AIScoreAspectConfig size mismatch");
static_assert(offsetof(MatchThree1v1AIScoreAspectConfig, Aspect) == 0x10, "MatchThree1v1AIScoreAspectConfig.Aspect offset mismatch");
static_assert(offsetof(MatchThree1v1AIScoreAspectConfig, Priority) == 0x14, "MatchThree1v1AIScoreAspectConfig.Priority offset mismatch");
static_assert(offsetof(MatchThree1v1AIScoreAspectConfig, Weight) == 0x18, "MatchThree1v1AIScoreAspectConfig.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
