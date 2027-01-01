#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPERFORMANCEBGIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5DD90)

namespace RPG::Client {
namespace offsets {
struct MonoPerformanceBgImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75884u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Image0 = 0x18u;
    static constexpr ::std::size_t kField_Image1 = 0x20u;
    static constexpr ::std::size_t kField_BlackBgImage = 0x28u;
    static constexpr ::std::size_t kField_Image0RatioFitter = 0x30u;
    static constexpr ::std::size_t kField_Image1RatioFitter = 0x38u;
    static constexpr ::std::size_t kField_ContentRoot = 0x40u;
    static constexpr ::std::size_t kField_AnimationComponent = 0x48u;
    static constexpr ::std::size_t kField_SwitchImageClipName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPerformanceBgImage_TypeDefinitionIndex = 75884u;
#pragma pack(push, 1)
class MonoPerformanceBgImage : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Image* Image0; // 0x18
    ::UnityEngine::UI::Image* Image1; // 0x20
    ::UnityEngine::UI::Image* BlackBgImage; // 0x28
    ::UnityEngine::UI::AspectRatioFitter* Image0RatioFitter; // 0x30
    ::UnityEngine::UI::AspectRatioFitter* Image1RatioFitter; // 0x38
    ::UnityEngine::RectTransform* ContentRoot; // 0x40
    ::UnityEngine::Animation* AnimationComponent; // 0x48
    ::System::String* SwitchImageClipName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPERFORMANCEBGIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPERFORMANCEBGIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPerformanceBgImage) == 0x58, "MonoPerformanceBgImage size mismatch");
static_assert(offsetof(MonoPerformanceBgImage, Image0) == 0x18, "MonoPerformanceBgImage.Image0 offset mismatch");
static_assert(offsetof(MonoPerformanceBgImage, Image1) == 0x20, "MonoPerformanceBgImage.Image1 offset mismatch");
static_assert(offsetof(MonoPerformanceBgImage, BlackBgImage) == 0x28, "MonoPerformanceBgImage.BlackBgImage offset mismatch");
static_assert(offsetof(MonoPerformanceBgImage, Image0RatioFitter) == 0x30, "MonoPerformanceBgImage.Image0RatioFitter offset mismatch");
static_assert(offsetof(MonoPerformanceBgImage, Image1RatioFitter) == 0x38, "MonoPerformanceBgImage.Image1RatioFitter offset mismatch");
static_assert(offsetof(MonoPerformanceBgImage, ContentRoot) == 0x40, "MonoPerformanceBgImage.ContentRoot offset mismatch");
static_assert(offsetof(MonoPerformanceBgImage, AnimationComponent) == 0x48, "MonoPerformanceBgImage.AnimationComponent offset mismatch");
static_assert(offsetof(MonoPerformanceBgImage, SwitchImageClipName) == 0x50, "MonoPerformanceBgImage.SwitchImageClipName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
