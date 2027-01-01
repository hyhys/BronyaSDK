#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TimelineAsset__MediaType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_TIMELINE_TRACKMEDIATYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x215506A0)

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackMediaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40443u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MediaType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215506A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackMediaType_TypeDefinitionIndex = 40443u;
#pragma pack(push, 1)
class TrackMediaType : public ::System::Attribute {
public:
    ::UnityEngine::Timeline::TimelineAsset__MediaType m_MediaType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineAsset__MediaType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215506A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Timeline::TimelineAsset__MediaType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKMEDIATYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineAsset__MediaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKMEDIATYPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackMediaType) == 0x18, "TrackMediaType size mismatch");
static_assert(offsetof(TrackMediaType, m_MediaType) == 0x10, "TrackMediaType.m_MediaType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
