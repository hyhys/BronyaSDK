#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelEntitiesSelectorConfig.h"

#define RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65EB70)
#define RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65EB20)
#define RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65EB80)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelEntitiesFilterSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16445u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_KeepCondition = 0x18u;
    static constexpr ::std::size_t kField_DropCondition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65EB70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65EB20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65EB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelEntitiesFilterSelectorConfig_TypeDefinitionIndex = 16445u;
#pragma pack(push, 1)
class ChimeraDuelEntitiesFilterSelectorConfig : public ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig {
public:
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* Source; // 0x10
    ::RPG::GameCore::ChimeraDuelEntityPredicateBase* KeepCondition; // 0x18
    ::RPG::GameCore::ChimeraDuelEntityPredicateBase* DropCondition; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntitiesFilterSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntitiesFilterSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntitiesFilterSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntitiesFilterSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntitiesFilterSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntitiesFilterSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITIESFILTERSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelEntitiesFilterSelectorConfig) == 0x28, "ChimeraDuelEntitiesFilterSelectorConfig size mismatch");
static_assert(offsetof(ChimeraDuelEntitiesFilterSelectorConfig, Source) == 0x10, "ChimeraDuelEntitiesFilterSelectorConfig.Source offset mismatch");
static_assert(offsetof(ChimeraDuelEntitiesFilterSelectorConfig, KeepCondition) == 0x18, "ChimeraDuelEntitiesFilterSelectorConfig.KeepCondition offset mismatch");
static_assert(offsetof(ChimeraDuelEntitiesFilterSelectorConfig, DropCondition) == 0x20, "ChimeraDuelEntitiesFilterSelectorConfig.DropCondition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
