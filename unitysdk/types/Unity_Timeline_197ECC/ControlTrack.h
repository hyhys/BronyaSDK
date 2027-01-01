#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define UNITYENGINE_TIMELINE_CONTROLTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x21531FA0)

namespace UnityEngine::Timeline {
namespace offsets {
struct ControlTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40403u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21531FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ControlTrack_TypeDefinitionIndex = 40403u;
#pragma pack(push, 1)
class ControlTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21531FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ControlTrack) == 0xC8, "ControlTrack size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
