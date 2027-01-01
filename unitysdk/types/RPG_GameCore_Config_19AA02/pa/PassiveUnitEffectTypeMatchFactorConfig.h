#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicEffectType.h"

#define RPG_GAMECORE_PASSIVEUNITEFFECTTYPEMATCHFACTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B46C0)
#define RPG_GAMECORE_PASSIVEUNITEFFECTTYPEMATCHFACTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B4580)

namespace RPG::GameCore {
namespace offsets {
struct PassiveUnitEffectTypeMatchFactorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18713u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PassiveUnitEffectType = 0x10u;
    static constexpr ::std::size_t kField_PassiveUnitEffectTypeMatchFactor = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B46C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B4580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PassiveUnitEffectTypeMatchFactorConfig_TypeDefinitionIndex = 18713u;
#pragma pack(push, 1)
class PassiveUnitEffectTypeMatchFactorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RogueMagicEffectType PassiveUnitEffectType; // 0x10
    ::System::Single PassiveUnitEffectTypeMatchFactor; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PASSIVEUNITEFFECTTYPEMATCHFACTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PASSIVEUNITEFFECTTYPEMATCHFACTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PassiveUnitEffectTypeMatchFactorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PassiveUnitEffectTypeMatchFactorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PASSIVEUNITEFFECTTYPEMATCHFACTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PassiveUnitEffectTypeMatchFactorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PASSIVEUNITEFFECTTYPEMATCHFACTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PassiveUnitEffectTypeMatchFactorConfig) == 0x18, "PassiveUnitEffectTypeMatchFactorConfig size mismatch");
static_assert(offsetof(PassiveUnitEffectTypeMatchFactorConfig, PassiveUnitEffectType) == 0x10, "PassiveUnitEffectTypeMatchFactorConfig.PassiveUnitEffectType offset mismatch");
static_assert(offsetof(PassiveUnitEffectTypeMatchFactorConfig, PassiveUnitEffectTypeMatchFactor) == 0x14, "PassiveUnitEffectTypeMatchFactorConfig.PassiveUnitEffectTypeMatchFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
