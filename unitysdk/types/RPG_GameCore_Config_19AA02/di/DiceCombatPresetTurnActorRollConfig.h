#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DICECOMBATPRESETTURNACTORROLLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E3160)
#define RPG_GAMECORE_DICECOMBATPRESETTURNACTORROLLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E3070)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPresetTurnActorRollConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16658u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Result = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E3160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E3070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPresetTurnActorRollConfig_TypeDefinitionIndex = 16658u;
#pragma pack(push, 1)
class DiceCombatPresetTurnActorRollConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* Result; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPRESETTURNACTORROLLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPRESETTURNACTORROLLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPresetTurnActorRollConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPresetTurnActorRollConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPRESETTURNACTORROLLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPresetTurnActorRollConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPRESETTURNACTORROLLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPresetTurnActorRollConfig) == 0x18, "DiceCombatPresetTurnActorRollConfig size mismatch");
static_assert(offsetof(DiceCombatPresetTurnActorRollConfig, Result) == 0x10, "DiceCombatPresetTurnActorRollConfig.Result offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
