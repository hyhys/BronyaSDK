#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREHITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F483250)
#define RPG_GAMECORE_ADVENTUREHITCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46B300)

namespace RPG::GameCore {
namespace offsets {
struct AdventureHitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16872u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitAnimation = 0x10u;
    static constexpr ::std::size_t kField_HitEffect = 0x18u;
    static constexpr ::std::size_t kField_HitAngleHorizontal = 0x20u;
    static constexpr ::std::size_t kField_RandomHitAngleHorizontal = 0x24u;
    static constexpr ::std::size_t kField_HitAngleVertical = 0x28u;
    static constexpr ::std::size_t kField_HitSoundEvent = 0x30u;
    static constexpr ::std::size_t kField_HitEffectHeight = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F483250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46B300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureHitConfig_TypeDefinitionIndex = 16872u;
#pragma pack(push, 1)
class AdventureHitConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* HitAnimation; // 0x10
    ::System::String* HitEffect; // 0x18
    ::System::Single HitAngleHorizontal; // 0x20
    ::System::Single RandomHitAngleHorizontal; // 0x24
    ::System::Single HitAngleVertical; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* HitSoundEvent; // 0x30
    ::System::Single HitEffectHeight; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F483250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREHITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREHITCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureHitConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureHitConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREHITCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureHitConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREHITCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureHitConfig) == 0x40, "AdventureHitConfig size mismatch");
static_assert(offsetof(AdventureHitConfig, HitAnimation) == 0x10, "AdventureHitConfig.HitAnimation offset mismatch");
static_assert(offsetof(AdventureHitConfig, HitEffect) == 0x18, "AdventureHitConfig.HitEffect offset mismatch");
static_assert(offsetof(AdventureHitConfig, HitAngleHorizontal) == 0x20, "AdventureHitConfig.HitAngleHorizontal offset mismatch");
static_assert(offsetof(AdventureHitConfig, RandomHitAngleHorizontal) == 0x24, "AdventureHitConfig.RandomHitAngleHorizontal offset mismatch");
static_assert(offsetof(AdventureHitConfig, HitAngleVertical) == 0x28, "AdventureHitConfig.HitAngleVertical offset mismatch");
static_assert(offsetof(AdventureHitConfig, HitSoundEvent) == 0x30, "AdventureHitConfig.HitSoundEvent offset mismatch");
static_assert(offsetof(AdventureHitConfig, HitEffectHeight) == 0x38, "AdventureHitConfig.HitEffectHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
