#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelEntitiesSelectorConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamSelectorType.h"

#define RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F662060)
#define RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F662010)
#define RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F662070)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelGroupEntitiesSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16439u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamSelectorType = 0x10u;
    static constexpr ::std::size_t kField_ExcludeCaster = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F662060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F662010u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F662070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGroupEntitiesSelectorConfig_TypeDefinitionIndex = 16439u;
#pragma pack(push, 1)
class ChimeraDuelGroupEntitiesSelectorConfig : public ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig {
public:
    ::RPG::GameCore::ChimeraDuelTeamSelectorType TeamSelectorType; // 0x10
    ::System::Boolean ExcludeCaster; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F662060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F662010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F662070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELGROUPENTITIESSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGroupEntitiesSelectorConfig) == 0x18, "ChimeraDuelGroupEntitiesSelectorConfig size mismatch");
static_assert(offsetof(ChimeraDuelGroupEntitiesSelectorConfig, TeamSelectorType) == 0x10, "ChimeraDuelGroupEntitiesSelectorConfig.TeamSelectorType offset mismatch");
static_assert(offsetof(ChimeraDuelGroupEntitiesSelectorConfig, ExcludeCaster) == 0x14, "ChimeraDuelGroupEntitiesSelectorConfig.ExcludeCaster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
