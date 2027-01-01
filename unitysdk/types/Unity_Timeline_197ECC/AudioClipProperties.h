#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define UNITYENGINE_TIMELINE_AUDIOCLIPPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x2152A150)

namespace UnityEngine::Timeline {
namespace offsets {
struct AudioClipProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40393u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_volume = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2152A150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioClipProperties_TypeDefinitionIndex = 40393u;
#pragma pack(push, 1)
class AudioClipProperties : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Single volume; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2152A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_AUDIOCLIPPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_AUDIOCLIPPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioClipProperties) == 0x18, "AudioClipProperties size mismatch");
static_assert(offsetof(AudioClipProperties, volume) == 0x10, "AudioClipProperties.volume offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
