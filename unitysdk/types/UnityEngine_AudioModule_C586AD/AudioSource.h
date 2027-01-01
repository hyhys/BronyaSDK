#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AudioModule_C586AD/AudioBehaviour.h"

#define UNITYENGINE_AUDIOSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x2156C030)
#define UNITYENGINE_AUDIOSOURCE_PLAYHELPER_OFFSET UNITYSDK_OFFSET(0x2156BFD0)
#define UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET UNITYSDK_OFFSET(0x2156BFE0)
#define UNITYENGINE_AUDIOSOURCE_SET_VOLUME_OFFSET UNITYSDK_OFFSET(0x2156BFF0)
#define UNITYENGINE_AUDIOSOURCE_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x2156C000)
#define UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET_2 UNITYSDK_OFFSET(0x2156C010)
#define UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET_3 UNITYSDK_OFFSET(0x2156C020)

namespace UnityEngine {
namespace offsets {
struct AudioSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5166u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156C030u;
    static constexpr ::std::uintptr_t kRva_PlayHelper = 0x2156BFD0u;
    static constexpr ::std::uintptr_t kRva_Play = 0x2156BFE0u;
    static constexpr ::std::uintptr_t kRva_set_volume = 0x2156BFF0u;
    static constexpr ::std::uintptr_t kRva_set_clip = 0x2156C000u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0x2156C010u;
    static constexpr ::std::uintptr_t kRva_Play_3 = 0x2156C020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioSource_TypeDefinitionIndex = 5166u;
#pragma pack(push, 1)
class AudioSource : public ::UnityEngine::AudioBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayHelper = ::System::Void (*)(::UnityEngine::AudioSource*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PlayHelper { static constexpr ::std::uintptr_t rva = 0x2156BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayHelper"; using Fn = Fn_PlayHelper; };
    static ::System::Void PlayHelper(::UnityEngine::AudioSource* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOSOURCE_PLAYHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AudioSource*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOSOURCE_PLAYHELPER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x2156BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_volume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_volume { static constexpr ::std::uintptr_t rva = 0x2156BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_volume"; using Fn = Fn_set_volume; };
    ::System::Void set_volume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOSOURCE_SET_VOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOSOURCE_SET_VOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_clip = ::System::Void (*)(void*, ::UnityEngine::AudioClip*, const ::MethodInfo*);
    struct Hook_set_clip { static constexpr ::std::uintptr_t rva = 0x2156C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clip"; using Fn = Fn_set_clip; };
    ::System::Void set_clip(::UnityEngine::AudioClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOSOURCE_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AudioClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOSOURCE_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0x2156C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play_3 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Play_3 { static constexpr ::std::uintptr_t rva = 0x2156C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_3; };
    ::System::Void Play_3(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOSOURCE_PLAY_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioSource) == 0x18, "AudioSource size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
