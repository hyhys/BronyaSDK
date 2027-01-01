#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ba/BaseMarker.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ba/BaseMarker__POST_TYPE.h"

#define MIHOYOEMOTION_EMOTIONMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA693B0)

namespace miHoYoEmotion {
namespace offsets {
struct EmotionMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47821u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_postType = 0x30u;
    static constexpr ::std::size_t kField_postTime = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA693B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmotionMarker_TypeDefinitionIndex = 47821u;
#pragma pack(push, 1)
class EmotionMarker : public ::miHoYoEmotion::BaseMarker {
public:
    ::miHoYoEmotion::BaseMarker__POST_TYPE postType; // 0x30
    ::System::Single postTime; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA693B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_EMOTIONMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_EMOTIONMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmotionMarker) == 0x38, "EmotionMarker size mismatch");
static_assert(offsetof(EmotionMarker, postType) == 0x30, "EmotionMarker.postType offset mismatch");
static_assert(offsetof(EmotionMarker, postTime) == 0x34, "EmotionMarker.postTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
