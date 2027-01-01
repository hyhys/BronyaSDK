#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_MATCHTHREE1V1AILEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F914300)
#define RPG_GAMECORE_MATCH3_MATCHTHREE1V1AILEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F914160)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct MatchThree1v1AILevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26086u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_PriorityRetainMap = 0x18u;
    static constexpr ::std::size_t kField_MaxPropUseCountMap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F914300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F914160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThree1v1AILevelConfig_TypeDefinitionIndex = 26086u;
#pragma pack(push, 1)
class MatchThree1v1AILevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Level; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::Match3::MatchThree1v1AIPriorityRetainMap*>* PriorityRetainMap; // 0x18
    ::Il2CppArray<::System::UInt32>* MaxPropUseCountMap; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F914300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREE1V1AILEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREE1V1AILEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThree1v1AILevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F914160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::MatchThree1v1AILevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCHTHREE1V1AILEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::MatchThree1v1AILevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCHTHREE1V1AILEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThree1v1AILevelConfig) == 0x28, "MatchThree1v1AILevelConfig size mismatch");
static_assert(offsetof(MatchThree1v1AILevelConfig, Level) == 0x10, "MatchThree1v1AILevelConfig.Level offset mismatch");
static_assert(offsetof(MatchThree1v1AILevelConfig, PriorityRetainMap) == 0x18, "MatchThree1v1AILevelConfig.PriorityRetainMap offset mismatch");
static_assert(offsetof(MatchThree1v1AILevelConfig, MaxPropUseCountMap) == 0x20, "MatchThree1v1AILevelConfig.MaxPropUseCountMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
