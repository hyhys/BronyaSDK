#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F9BB0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F98C0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingCommonPresentationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17270u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxHitEffectsPerFrame = 0x10u;
    static constexpr ::std::size_t kField_Place = 0x18u;
    static constexpr ::std::size_t kField_Hit = 0x20u;
    static constexpr ::std::size_t kField_Death = 0x28u;
    static constexpr ::std::size_t kField_TacticsLeave = 0x30u;
    static constexpr ::std::size_t kField_StarUp = 0x38u;
    static constexpr ::std::size_t kField_Heal = 0x40u;
    static constexpr ::std::size_t kField_Stun = 0x48u;
    static constexpr ::std::size_t kField_StunLoop = 0x50u;
    static constexpr ::std::size_t kField_ChenlingSplash = 0x58u;
    static constexpr ::std::size_t kField_KnockFly = 0x60u;
    static constexpr ::std::size_t kField_LifecycleFade = 0x68u;
    static constexpr ::std::size_t kField_DragOriginAlpha = 0x70u;
    static constexpr ::std::size_t kField_Bandage = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F9BB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F98C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingCommonPresentationConfig_TypeDefinitionIndex = 17270u;
#pragma pack(push, 1)
class BangbooVsChenlingCommonPresentationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MaxHitEffectsPerFrame; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Place; // 0x18
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Hit; // 0x20
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Death; // 0x28
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* TacticsLeave; // 0x30
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* StarUp; // 0x38
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Heal; // 0x40
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Stun; // 0x48
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* StunLoop; // 0x50
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* ChenlingSplash; // 0x58
    ::RPG::GameCore::BangbooVsChenlingKnockFlyPresentationConfig* KnockFly; // 0x60
    ::RPG::GameCore::BangbooVsChenlingLifecycleFadePresentationConfig* LifecycleFade; // 0x68
    ::System::Single DragOriginAlpha; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::BangbooVsChenlingBandagePresentationConfig* Bandage; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCommonPresentationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCommonPresentationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCommonPresentationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingCommonPresentationConfig) == 0x80, "BangbooVsChenlingCommonPresentationConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, MaxHitEffectsPerFrame) == 0x10, "BangbooVsChenlingCommonPresentationConfig.MaxHitEffectsPerFrame offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, Place) == 0x18, "BangbooVsChenlingCommonPresentationConfig.Place offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, Hit) == 0x20, "BangbooVsChenlingCommonPresentationConfig.Hit offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, Death) == 0x28, "BangbooVsChenlingCommonPresentationConfig.Death offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, TacticsLeave) == 0x30, "BangbooVsChenlingCommonPresentationConfig.TacticsLeave offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, StarUp) == 0x38, "BangbooVsChenlingCommonPresentationConfig.StarUp offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, Heal) == 0x40, "BangbooVsChenlingCommonPresentationConfig.Heal offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, Stun) == 0x48, "BangbooVsChenlingCommonPresentationConfig.Stun offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, StunLoop) == 0x50, "BangbooVsChenlingCommonPresentationConfig.StunLoop offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, ChenlingSplash) == 0x58, "BangbooVsChenlingCommonPresentationConfig.ChenlingSplash offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, KnockFly) == 0x60, "BangbooVsChenlingCommonPresentationConfig.KnockFly offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, LifecycleFade) == 0x68, "BangbooVsChenlingCommonPresentationConfig.LifecycleFade offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, DragOriginAlpha) == 0x70, "BangbooVsChenlingCommonPresentationConfig.DragOriginAlpha offset mismatch");
static_assert(offsetof(BangbooVsChenlingCommonPresentationConfig, Bandage) == 0x78, "BangbooVsChenlingCommonPresentationConfig.Bandage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
