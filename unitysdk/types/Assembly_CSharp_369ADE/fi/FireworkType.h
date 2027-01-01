#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ri/RibbonPatternChannel.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define ASTRAFX_FIREWORKS_FIREWORKTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x176B2510)

namespace AstraFX::Fireworks {
namespace offsets {
struct FireworkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50962u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_intensity = 0x18u;
    static constexpr ::std::size_t kField_particleSize = 0x1Cu;
    static constexpr ::std::size_t kField_particleSizeRandom = 0x20u;
    static constexpr ::std::size_t kField_explosionParticleCount = 0x24u;
    static constexpr ::std::size_t kField_explosionForce = 0x28u;
    static constexpr ::std::size_t kField_explosionForceRandom = 0x2Cu;
    static constexpr ::std::size_t kField_sphereUniformity = 0x30u;
    static constexpr ::std::size_t kField_particleLifetime = 0x34u;
    static constexpr ::std::size_t kField_particleLifetimeRandom = 0x38u;
    static constexpr ::std::size_t kField_hueShiftRange = 0x3Cu;
    static constexpr ::std::size_t kField_debrisHdrIntensity = 0x40u;
    static constexpr ::std::size_t kField_particleColorOverLifetime = 0x48u;
    static constexpr ::std::size_t kField_ribbonChannel = 0x50u;
    static constexpr ::std::size_t kField_ribbonBaseWidth = 0x54u;
    static constexpr ::std::size_t kField_ribbonTaperPower = 0x58u;
    static constexpr ::std::size_t kField_ribbonPatternUVSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_ribbonPatternUVScale = 0x64u;
    static constexpr ::std::size_t kField_ribbonHdrIntensity = 0x6Cu;
    static constexpr ::std::size_t kField_ribbonLengthScale = 0x70u;
    static constexpr ::std::size_t kField_ribbonColorOverLifetime = 0x78u;
    static constexpr ::std::size_t kField_launchSpeed = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B2510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FireworkType_TypeDefinitionIndex = 50962u;
#pragma pack(push, 1)
class FireworkType : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Single intensity; // 0x18
    ::System::Single particleSize; // 0x1C
    ::System::Single particleSizeRandom; // 0x20
    ::System::Int32 explosionParticleCount; // 0x24
    ::System::Single explosionForce; // 0x28
    ::System::Single explosionForceRandom; // 0x2C
    ::System::Single sphereUniformity; // 0x30
    ::System::Single particleLifetime; // 0x34
    ::System::Single particleLifetimeRandom; // 0x38
    ::System::Single hueShiftRange; // 0x3C
    ::System::Single debrisHdrIntensity; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Gradient* particleColorOverLifetime; // 0x48
    ::AstraFX::Fireworks::RibbonPatternChannel ribbonChannel; // 0x50
    ::System::Single ribbonBaseWidth; // 0x54
    ::System::Single ribbonTaperPower; // 0x58
    ::UnityEngine::Vector2 ribbonPatternUVSpeed; // 0x5C
    ::UnityEngine::Vector2 ribbonPatternUVScale; // 0x64
    ::System::Single ribbonHdrIntensity; // 0x6C
    ::System::Single ribbonLengthScale; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Gradient* ribbonColorOverLifetime; // 0x78
    ::System::Single launchSpeed; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_FIREWORKTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_FIREWORKTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FireworkType) == 0x88, "FireworkType size mismatch");
static_assert(offsetof(FireworkType, name) == 0x10, "FireworkType.name offset mismatch");
static_assert(offsetof(FireworkType, intensity) == 0x18, "FireworkType.intensity offset mismatch");
static_assert(offsetof(FireworkType, particleSize) == 0x1C, "FireworkType.particleSize offset mismatch");
static_assert(offsetof(FireworkType, particleSizeRandom) == 0x20, "FireworkType.particleSizeRandom offset mismatch");
static_assert(offsetof(FireworkType, explosionParticleCount) == 0x24, "FireworkType.explosionParticleCount offset mismatch");
static_assert(offsetof(FireworkType, explosionForce) == 0x28, "FireworkType.explosionForce offset mismatch");
static_assert(offsetof(FireworkType, explosionForceRandom) == 0x2C, "FireworkType.explosionForceRandom offset mismatch");
static_assert(offsetof(FireworkType, sphereUniformity) == 0x30, "FireworkType.sphereUniformity offset mismatch");
static_assert(offsetof(FireworkType, particleLifetime) == 0x34, "FireworkType.particleLifetime offset mismatch");
static_assert(offsetof(FireworkType, particleLifetimeRandom) == 0x38, "FireworkType.particleLifetimeRandom offset mismatch");
static_assert(offsetof(FireworkType, hueShiftRange) == 0x3C, "FireworkType.hueShiftRange offset mismatch");
static_assert(offsetof(FireworkType, debrisHdrIntensity) == 0x40, "FireworkType.debrisHdrIntensity offset mismatch");
static_assert(offsetof(FireworkType, particleColorOverLifetime) == 0x48, "FireworkType.particleColorOverLifetime offset mismatch");
static_assert(offsetof(FireworkType, ribbonChannel) == 0x50, "FireworkType.ribbonChannel offset mismatch");
static_assert(offsetof(FireworkType, ribbonBaseWidth) == 0x54, "FireworkType.ribbonBaseWidth offset mismatch");
static_assert(offsetof(FireworkType, ribbonTaperPower) == 0x58, "FireworkType.ribbonTaperPower offset mismatch");
static_assert(offsetof(FireworkType, ribbonPatternUVSpeed) == 0x5C, "FireworkType.ribbonPatternUVSpeed offset mismatch");
static_assert(offsetof(FireworkType, ribbonPatternUVScale) == 0x64, "FireworkType.ribbonPatternUVScale offset mismatch");
static_assert(offsetof(FireworkType, ribbonHdrIntensity) == 0x6C, "FireworkType.ribbonHdrIntensity offset mismatch");
static_assert(offsetof(FireworkType, ribbonLengthScale) == 0x70, "FireworkType.ribbonLengthScale offset mismatch");
static_assert(offsetof(FireworkType, ribbonColorOverLifetime) == 0x78, "FireworkType.ribbonColorOverLifetime offset mismatch");
static_assert(offsetof(FireworkType, launchSpeed) == 0x80, "FireworkType.launchSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AstraFX::Fireworks
