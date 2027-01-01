#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOEYEBLOOMTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8F620)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeBloomTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50002u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EyeBloomData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8F620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeBloomTimelineBehaviour_TypeDefinitionIndex = 50002u;
#pragma pack(push, 1)
class EmoEyeBloomTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::EyeBloomData* EyeBloomData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYEBLOOMTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYEBLOOMTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeBloomTimelineBehaviour) == 0x18, "EmoEyeBloomTimelineBehaviour size mismatch");
static_assert(offsetof(EmoEyeBloomTimelineBehaviour, EyeBloomData) == 0x10, "EmoEyeBloomTimelineBehaviour.EyeBloomData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
