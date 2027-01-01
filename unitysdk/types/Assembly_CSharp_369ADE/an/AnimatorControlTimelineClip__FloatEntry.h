#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINECLIP_FLOATENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5B700)

namespace RPGTools::Timeline {
namespace offsets {
struct AnimatorControlTimelineClip__FloatEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49681u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5B700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorControlTimelineClip__FloatEntry_TypeDefinitionIndex = 49681u;
#pragma pack(push, 1)
class AnimatorControlTimelineClip__FloatEntry : public ::Il2CppObject {
public:
    ::System::String* key; // 0x10
    ::System::Single value; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINECLIP_FLOATENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLTIMELINECLIP_FLOATENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorControlTimelineClip__FloatEntry) == 0x20, "AnimatorControlTimelineClip__FloatEntry size mismatch");
static_assert(offsetof(AnimatorControlTimelineClip__FloatEntry, key) == 0x10, "AnimatorControlTimelineClip__FloatEntry.key offset mismatch");
static_assert(offsetof(AnimatorControlTimelineClip__FloatEntry, value) == 0x18, "AnimatorControlTimelineClip__FloatEntry.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
