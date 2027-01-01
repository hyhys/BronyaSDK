#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define UNITYENGINE_TIMELINE_AUDIOMIXERPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x2152A530)
#define UNITYENGINE_TIMELINE_AUDIOMIXERPROPERTIES_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x2152A160)

namespace UnityEngine::Timeline {
namespace offsets {
struct AudioMixerProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_volume = 0x10u;
    static constexpr ::std::size_t kField_stereoPan = 0x14u;
    static constexpr ::std::size_t kField_spatialBlend = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2152A530u;
    static constexpr ::std::uintptr_t kRva_PrepareFrame = 0x2152A160u;
    static constexpr int kSlot_PrepareFrame = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioMixerProperties_TypeDefinitionIndex = 40394u;
#pragma pack(push, 1)
class AudioMixerProperties : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Single volume; // 0x10
    ::System::Single stereoPan; // 0x14
    ::System::Single spatialBlend; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2152A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_AUDIOMIXERPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_AUDIOMIXERPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PrepareFrame { static constexpr ::std::uintptr_t rva = 0x2152A160u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PrepareFrame"; using Fn = Fn_PrepareFrame; };
    ::System::Void PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_AUDIOMIXERPROPERTIES_PREPAREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_AUDIOMIXERPROPERTIES_PREPAREFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioMixerProperties) == 0x20, "AudioMixerProperties size mismatch");
static_assert(offsetof(AudioMixerProperties, volume) == 0x10, "AudioMixerProperties.volume offset mismatch");
static_assert(offsetof(AudioMixerProperties, stereoPan) == 0x14, "AudioMixerProperties.stereoPan offset mismatch");
static_assert(offsetof(AudioMixerProperties, spatialBlend) == 0x18, "AudioMixerProperties.spatialBlend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
