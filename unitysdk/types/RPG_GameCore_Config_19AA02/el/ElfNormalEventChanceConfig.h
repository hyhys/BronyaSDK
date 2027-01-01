#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantEmployeeAbility.h"

#define RPG_GAMECORE_ELFNORMALEVENTCHANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7099E0)
#define RPG_GAMECORE_ELFNORMALEVENTCHANCECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F709810)

namespace RPG::GameCore {
namespace offsets {
struct ElfNormalEventChanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19255u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventGenChanceBase = 0x10u;
    static constexpr ::std::size_t kField_Ability = 0x14u;
    static constexpr ::std::size_t kField_EventGenChanceAdd = 0x18u;
    static constexpr ::std::size_t kField_EventGenChanceReset = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7099E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F709810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfNormalEventChanceConfig_TypeDefinitionIndex = 19255u;
#pragma pack(push, 1)
class ElfNormalEventChanceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single EventGenChanceBase; // 0x10
    ::RPG::GameCore::RestaurantEmployeeAbility Ability; // 0x14
    ::System::Single EventGenChanceAdd; // 0x18
    ::System::Single EventGenChanceReset; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7099E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFNORMALEVENTCHANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFNORMALEVENTCHANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfNormalEventChanceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F709810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfNormalEventChanceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFNORMALEVENTCHANCECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfNormalEventChanceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFNORMALEVENTCHANCECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfNormalEventChanceConfig) == 0x20, "ElfNormalEventChanceConfig size mismatch");
static_assert(offsetof(ElfNormalEventChanceConfig, EventGenChanceBase) == 0x10, "ElfNormalEventChanceConfig.EventGenChanceBase offset mismatch");
static_assert(offsetof(ElfNormalEventChanceConfig, Ability) == 0x14, "ElfNormalEventChanceConfig.Ability offset mismatch");
static_assert(offsetof(ElfNormalEventChanceConfig, EventGenChanceAdd) == 0x18, "ElfNormalEventChanceConfig.EventGenChanceAdd offset mismatch");
static_assert(offsetof(ElfNormalEventChanceConfig, EventGenChanceReset) == 0x1C, "ElfNormalEventChanceConfig.EventGenChanceReset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
