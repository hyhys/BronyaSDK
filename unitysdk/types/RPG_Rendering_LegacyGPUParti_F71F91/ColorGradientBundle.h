#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__ColorMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define COLORGRADIENTBUNDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D3DA90)

namespace offsets {
struct ColorGradientBundle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45776u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x10u;
    static constexpr ::std::size_t kField_intensity = 0x14u;
    static constexpr ::std::size_t kField_color1 = 0x18u;
    static constexpr ::std::size_t kField_color2 = 0x28u;
    static constexpr ::std::size_t kField_gradient1 = 0x38u;
    static constexpr ::std::size_t kField_gradient2 = 0x40u;
    static constexpr ::std::size_t kField_seed = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D3DA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradientBundle_TypeDefinitionIndex = 45776u;
#pragma pack(push, 1)
class ColorGradientBundle : public ::Il2CppObject {
public:
    ::RefGPUParticleSystem__ColorMode mode; // 0x10
    ::System::Single intensity; // 0x14
    ::UnityEngine::Color color1; // 0x18
    ::UnityEngine::Color color2; // 0x28
    ::UnityEngine::Gradient* gradient1; // 0x38
    ::UnityEngine::Gradient* gradient2; // 0x40
    ::System::Single seed; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D3DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLORGRADIENTBUNDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLORGRADIENTBUNDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradientBundle) == 0x50, "ColorGradientBundle size mismatch");
static_assert(offsetof(ColorGradientBundle, mode) == 0x10, "ColorGradientBundle.mode offset mismatch");
static_assert(offsetof(ColorGradientBundle, intensity) == 0x14, "ColorGradientBundle.intensity offset mismatch");
static_assert(offsetof(ColorGradientBundle, color1) == 0x18, "ColorGradientBundle.color1 offset mismatch");
static_assert(offsetof(ColorGradientBundle, color2) == 0x28, "ColorGradientBundle.color2 offset mismatch");
static_assert(offsetof(ColorGradientBundle, gradient1) == 0x38, "ColorGradientBundle.gradient1 offset mismatch");
static_assert(offsetof(ColorGradientBundle, gradient2) == 0x40, "ColorGradientBundle.gradient2 offset mismatch");
static_assert(offsetof(ColorGradientBundle, seed) == 0x48, "ColorGradientBundle.seed offset mismatch");
UNITYSDK_DIAG_POP
