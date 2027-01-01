#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FC7D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FC5F0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingEntityPresentationOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17271u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Place = 0x10u;
    static constexpr ::std::size_t kField_Hit = 0x18u;
    static constexpr ::std::size_t kField_Death = 0x20u;
    static constexpr ::std::size_t kField_TacticsLeave = 0x28u;
    static constexpr ::std::size_t kField_StarUp = 0x30u;
    static constexpr ::std::size_t kField_Heal = 0x38u;
    static constexpr ::std::size_t kField_Stun = 0x40u;
    static constexpr ::std::size_t kField_StunLoop = 0x48u;
    static constexpr ::std::size_t kField_ChenlingSplash = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FC7D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FC5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingEntityPresentationOverrideConfig_TypeDefinitionIndex = 17271u;
#pragma pack(push, 1)
class BangbooVsChenlingEntityPresentationOverrideConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Place; // 0x10
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Hit; // 0x18
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Death; // 0x20
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* TacticsLeave; // 0x28
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* StarUp; // 0x30
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Heal; // 0x38
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* Stun; // 0x40
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* StunLoop; // 0x48
    ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* ChenlingSplash; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntityPresentationOverrideConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEntityPresentationOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntityPresentationOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYPRESENTATIONOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingEntityPresentationOverrideConfig) == 0x58, "BangbooVsChenlingEntityPresentationOverrideConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, Place) == 0x10, "BangbooVsChenlingEntityPresentationOverrideConfig.Place offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, Hit) == 0x18, "BangbooVsChenlingEntityPresentationOverrideConfig.Hit offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, Death) == 0x20, "BangbooVsChenlingEntityPresentationOverrideConfig.Death offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, TacticsLeave) == 0x28, "BangbooVsChenlingEntityPresentationOverrideConfig.TacticsLeave offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, StarUp) == 0x30, "BangbooVsChenlingEntityPresentationOverrideConfig.StarUp offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, Heal) == 0x38, "BangbooVsChenlingEntityPresentationOverrideConfig.Heal offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, Stun) == 0x40, "BangbooVsChenlingEntityPresentationOverrideConfig.Stun offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, StunLoop) == 0x48, "BangbooVsChenlingEntityPresentationOverrideConfig.StunLoop offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityPresentationOverrideConfig, ChenlingSplash) == 0x50, "BangbooVsChenlingEntityPresentationOverrideConfig.ChenlingSplash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
