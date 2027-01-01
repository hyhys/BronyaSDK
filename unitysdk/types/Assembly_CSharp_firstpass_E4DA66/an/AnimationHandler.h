#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_ANIMATIONHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8EE630)
#define MIHOYO_SDK_ANIMATIONHANDLER_ONFADEINFINISHED_OFFSET UNITYSDK_OFFSET(0xB8EE300)
#define MIHOYO_SDK_ANIMATIONHANDLER_ONFADEOUTFINISHED_OFFSET UNITYSDK_OFFSET(0xB8EE3C0)
#define MIHOYO_SDK_ANIMATIONHANDLER_ONLOADINGICONFADEIN_OFFSET UNITYSDK_OFFSET(0xB8EE480)
#define MIHOYO_SDK_ANIMATIONHANDLER_ONLOADINGICONFADEOUT_OFFSET UNITYSDK_OFFSET(0xB8EE530)

namespace MiHoYo::SDK {
namespace offsets {
struct AnimationHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48456u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8EE630u;
    static constexpr ::std::uintptr_t kRva_OnFadeInFinished = 0xB8EE300u;
    static constexpr ::std::uintptr_t kRva_OnFadeOutFinished = 0xB8EE3C0u;
    static constexpr ::std::uintptr_t kRva_OnLoadingIconFadeIn = 0xB8EE480u;
    static constexpr ::std::uintptr_t kRva_OnLoadingIconFadeOut = 0xB8EE530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationHandler_TypeDefinitionIndex = 48456u;
#pragma pack(push, 1)
class AnimationHandler : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8EE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANIMATIONHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANIMATIONHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFadeInFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFadeInFinished { static constexpr ::std::uintptr_t rva = 0xB8EE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFadeInFinished"; using Fn = Fn_OnFadeInFinished; };
    ::System::Void OnFadeInFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANIMATIONHANDLER_ONFADEINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANIMATIONHANDLER_ONFADEINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFadeOutFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFadeOutFinished { static constexpr ::std::uintptr_t rva = 0xB8EE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFadeOutFinished"; using Fn = Fn_OnFadeOutFinished; };
    ::System::Void OnFadeOutFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANIMATIONHANDLER_ONFADEOUTFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANIMATIONHANDLER_ONFADEOUTFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoadingIconFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoadingIconFadeIn { static constexpr ::std::uintptr_t rva = 0xB8EE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadingIconFadeIn"; using Fn = Fn_OnLoadingIconFadeIn; };
    ::System::Void OnLoadingIconFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANIMATIONHANDLER_ONLOADINGICONFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANIMATIONHANDLER_ONLOADINGICONFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoadingIconFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoadingIconFadeOut { static constexpr ::std::uintptr_t rva = 0xB8EE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadingIconFadeOut"; using Fn = Fn_OnLoadingIconFadeOut; };
    ::System::Void OnLoadingIconFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANIMATIONHANDLER_ONLOADINGICONFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANIMATIONHANDLER_ONLOADINGICONFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationHandler) == 0x18, "AnimationHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
