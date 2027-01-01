#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_MATCH3ENVACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F913550)
#define RPG_GAMECORE_MATCH3_MATCH3ENVACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F913410)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct Match3EnvActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26060u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Trigger = 0x10u;
    static constexpr ::std::size_t kField_Condition = 0x18u;
    static constexpr ::std::size_t kField_Actions = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F913550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F913410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match3EnvActionConfig_TypeDefinitionIndex = 26060u;
#pragma pack(push, 1)
class Match3EnvActionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::Match3::Match3TriggerBase* Trigger; // 0x10
    ::RPG::GameCore::Match3::Match3ConditionBase* Condition; // 0x18
    ::Il2CppArray<::RPG::GameCore::Match3::Match3ActionBase*>* Actions; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F913550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3ENVACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3ENVACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3EnvActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F913410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::Match3EnvActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3ENVACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3EnvActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3ENVACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match3EnvActionConfig) == 0x28, "Match3EnvActionConfig size mismatch");
static_assert(offsetof(Match3EnvActionConfig, Trigger) == 0x10, "Match3EnvActionConfig.Trigger offset mismatch");
static_assert(offsetof(Match3EnvActionConfig, Condition) == 0x18, "Match3EnvActionConfig.Condition offset mismatch");
static_assert(offsetof(Match3EnvActionConfig, Actions) == 0x20, "Match3EnvActionConfig.Actions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
