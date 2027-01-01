#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelEntitiesSelectorConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamSelectorType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelValueSelectorType.h"

#define RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F664870)
#define RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F664820)
#define RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F664880)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelMiddleValueSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16469u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueSelectorType = 0x10u;
    static constexpr ::std::size_t kField_TeamSelectorType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F664870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F664820u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F664880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMiddleValueSelectorConfig_TypeDefinitionIndex = 16469u;
#pragma pack(push, 1)
class ChimeraDuelMiddleValueSelectorConfig : public ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig {
public:
    ::RPG::GameCore::ChimeraDuelValueSelectorType ValueSelectorType; // 0x10
    ::RPG::GameCore::ChimeraDuelTeamSelectorType TeamSelectorType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F664870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMiddleValueSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F664820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelMiddleValueSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMiddleValueSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMiddleValueSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F664880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelMiddleValueSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMiddleValueSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELMIDDLEVALUESELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMiddleValueSelectorConfig) == 0x18, "ChimeraDuelMiddleValueSelectorConfig size mismatch");
static_assert(offsetof(ChimeraDuelMiddleValueSelectorConfig, ValueSelectorType) == 0x10, "ChimeraDuelMiddleValueSelectorConfig.ValueSelectorType offset mismatch");
static_assert(offsetof(ChimeraDuelMiddleValueSelectorConfig, TeamSelectorType) == 0x14, "ChimeraDuelMiddleValueSelectorConfig.TeamSelectorType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
