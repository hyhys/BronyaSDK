#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GRIDFIGHTMODIFIERADDNPCANDBONUSRULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CFBF0)
#define RPG_GAMECORE_GRIDFIGHTMODIFIERADDNPCANDBONUSRULECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7CFBB0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightModifierAddNpcAndBonusRuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CFBF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7CFBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModifierAddNpcAndBonusRuleConfig_TypeDefinitionIndex = 20425u;
#pragma pack(push, 1)
class GridFightModifierAddNpcAndBonusRuleConfig : public ::RPG::GameCore::JsonConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMODIFIERADDNPCANDBONUSRULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMODIFIERADDNPCANDBONUSRULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModifierAddNpcAndBonusRuleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7CFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightModifierAddNpcAndBonusRuleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMODIFIERADDNPCANDBONUSRULECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModifierAddNpcAndBonusRuleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMODIFIERADDNPCANDBONUSRULECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModifierAddNpcAndBonusRuleConfig) == 0x10, "GridFightModifierAddNpcAndBonusRuleConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
