#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CUSTOMRP_LENSFLAREELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC430C0)

namespace RPG::CustomRP {
namespace offsets {
struct LensFlareElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39410u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flareImage = 0x10u;
    static constexpr ::std::size_t kField_flareImagePath = 0x18u;
    static constexpr ::std::size_t kField_maskImage = 0x20u;
    static constexpr ::std::size_t kField_maskImagePath = 0x28u;
    static constexpr ::std::size_t kField_gradientTex = 0x30u;
    static constexpr ::std::size_t kField_flareSizeScale = 0x38u;
    static constexpr ::std::size_t kField_flareAlphaScale = 0x3Cu;
    static constexpr ::std::size_t kField_flareOffsetScale = 0x40u;
    static constexpr ::std::size_t kField_flareAspect = 0x44u;
    static constexpr ::std::size_t kField_flareRotation = 0x48u;
    static constexpr ::std::size_t kField_fullScreenTilling = 0x4Cu;
    static constexpr ::std::size_t kField_UseTexmapRGB = 0x54u;
    static constexpr ::std::size_t kField_ignoreDirectionRotation = 0x55u;
    static constexpr ::std::size_t kField_fullScreenDustMask = 0x56u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC430C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LensFlareElement_TypeDefinitionIndex = 39410u;
#pragma pack(push, 1)
class LensFlareElement : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* flareImage; // 0x10
    ::System::String* flareImagePath; // 0x18
    ::UnityEngine::Texture2D* maskImage; // 0x20
    ::System::String* maskImagePath; // 0x28
    ::RPG::CustomRP::GradientTex* gradientTex; // 0x30
    ::System::Single flareSizeScale; // 0x38
    ::System::Single flareAlphaScale; // 0x3C
    ::System::Single flareOffsetScale; // 0x40
    ::System::Single flareAspect; // 0x44
    ::System::Single flareRotation; // 0x48
    ::UnityEngine::Vector2 fullScreenTilling; // 0x4C
    ::System::Boolean UseTexmapRGB; // 0x54
    ::System::Boolean ignoreDirectionRotation; // 0x55
    ::System::Boolean fullScreenDustMask; // 0x56
    ::std::uint8_t _tail_pad_0x57[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC430C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LENSFLAREELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LENSFLAREELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LensFlareElement) == 0x58, "LensFlareElement size mismatch");
static_assert(offsetof(LensFlareElement, flareImage) == 0x10, "LensFlareElement.flareImage offset mismatch");
static_assert(offsetof(LensFlareElement, flareImagePath) == 0x18, "LensFlareElement.flareImagePath offset mismatch");
static_assert(offsetof(LensFlareElement, maskImage) == 0x20, "LensFlareElement.maskImage offset mismatch");
static_assert(offsetof(LensFlareElement, maskImagePath) == 0x28, "LensFlareElement.maskImagePath offset mismatch");
static_assert(offsetof(LensFlareElement, gradientTex) == 0x30, "LensFlareElement.gradientTex offset mismatch");
static_assert(offsetof(LensFlareElement, flareSizeScale) == 0x38, "LensFlareElement.flareSizeScale offset mismatch");
static_assert(offsetof(LensFlareElement, flareAlphaScale) == 0x3C, "LensFlareElement.flareAlphaScale offset mismatch");
static_assert(offsetof(LensFlareElement, flareOffsetScale) == 0x40, "LensFlareElement.flareOffsetScale offset mismatch");
static_assert(offsetof(LensFlareElement, flareAspect) == 0x44, "LensFlareElement.flareAspect offset mismatch");
static_assert(offsetof(LensFlareElement, flareRotation) == 0x48, "LensFlareElement.flareRotation offset mismatch");
static_assert(offsetof(LensFlareElement, fullScreenTilling) == 0x4C, "LensFlareElement.fullScreenTilling offset mismatch");
static_assert(offsetof(LensFlareElement, UseTexmapRGB) == 0x54, "LensFlareElement.UseTexmapRGB offset mismatch");
static_assert(offsetof(LensFlareElement, ignoreDirectionRotation) == 0x55, "LensFlareElement.ignoreDirectionRotation offset mismatch");
static_assert(offsetof(LensFlareElement, fullScreenDustMask) == 0x56, "LensFlareElement.fullScreenDustMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
