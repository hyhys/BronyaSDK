#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBaseTargetSelectorConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicRadiusType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SelectEntityType.h"

#define RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60CC20)
#define RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60F1E0)
#define RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60CC30)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCircleTargetSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19169u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x10u;
    static constexpr ::std::size_t kField_DynamicRadiusProperty = 0x14u;
    static constexpr ::std::size_t kField_DynamicRadiusSetType = 0x18u;
    static constexpr ::std::size_t kField_EntityType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60CC20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60F1E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60CC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCircleTargetSelectorConfig_TypeDefinitionIndex = 19169u;
#pragma pack(push, 1)
class CakeRaceCircleTargetSelectorConfig : public ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig {
public:
    ::System::Int32 Radius; // 0x10
    ::RPG::GameCore::CakeRaceProperty DynamicRadiusProperty; // 0x14
    ::RPG::GameCore::DynamicRadiusType DynamicRadiusSetType; // 0x18
    ::RPG::GameCore::SelectEntityType EntityType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCircleTargetSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCircleTargetSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCircleTargetSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCircleTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCircleTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCircleTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECIRCLETARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCircleTargetSelectorConfig) == 0x20, "CakeRaceCircleTargetSelectorConfig size mismatch");
static_assert(offsetof(CakeRaceCircleTargetSelectorConfig, Radius) == 0x10, "CakeRaceCircleTargetSelectorConfig.Radius offset mismatch");
static_assert(offsetof(CakeRaceCircleTargetSelectorConfig, DynamicRadiusProperty) == 0x14, "CakeRaceCircleTargetSelectorConfig.DynamicRadiusProperty offset mismatch");
static_assert(offsetof(CakeRaceCircleTargetSelectorConfig, DynamicRadiusSetType) == 0x18, "CakeRaceCircleTargetSelectorConfig.DynamicRadiusSetType offset mismatch");
static_assert(offsetof(CakeRaceCircleTargetSelectorConfig, EntityType) == 0x1C, "CakeRaceCircleTargetSelectorConfig.EntityType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
