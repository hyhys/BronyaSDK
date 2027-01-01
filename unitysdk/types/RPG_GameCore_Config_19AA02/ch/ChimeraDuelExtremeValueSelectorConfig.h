#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelEntitiesSelectorConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamSelectorType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelValueSelectorType.h"

#define RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6604C0)
#define RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F660460)
#define RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6604D0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelExtremeValueSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16468u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueSelectorType = 0x10u;
    static constexpr ::std::size_t kField_TeamSelectorType = 0x14u;
    static constexpr ::std::size_t kField_IsLowest = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6604C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F660460u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6604D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelExtremeValueSelectorConfig_TypeDefinitionIndex = 16468u;
#pragma pack(push, 1)
class ChimeraDuelExtremeValueSelectorConfig : public ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig {
public:
    ::RPG::GameCore::ChimeraDuelValueSelectorType ValueSelectorType; // 0x10
    ::RPG::GameCore::ChimeraDuelTeamSelectorType TeamSelectorType; // 0x14
    ::System::Boolean IsLowest; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6604C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelExtremeValueSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F660460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelExtremeValueSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelExtremeValueSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelExtremeValueSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6604D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelExtremeValueSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelExtremeValueSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELEXTREMEVALUESELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelExtremeValueSelectorConfig) == 0x20, "ChimeraDuelExtremeValueSelectorConfig size mismatch");
static_assert(offsetof(ChimeraDuelExtremeValueSelectorConfig, ValueSelectorType) == 0x10, "ChimeraDuelExtremeValueSelectorConfig.ValueSelectorType offset mismatch");
static_assert(offsetof(ChimeraDuelExtremeValueSelectorConfig, TeamSelectorType) == 0x14, "ChimeraDuelExtremeValueSelectorConfig.TeamSelectorType offset mismatch");
static_assert(offsetof(ChimeraDuelExtremeValueSelectorConfig, IsLowest) == 0x18, "ChimeraDuelExtremeValueSelectorConfig.IsLowest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
