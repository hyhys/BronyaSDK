#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_BASETIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDCBE50)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct BaseTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50437u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackAssetObj = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDCBE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseTimelineClip_TypeDefinitionIndex = 50437u;
#pragma pack(push, 1)
class BaseTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::UnityEngine::Timeline::TrackAsset* TrackAssetObj; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDCBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BASETIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BASETIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseTimelineClip) == 0x20, "BaseTimelineClip size mismatch");
static_assert(offsetof(BaseTimelineClip, TrackAssetObj) == 0x18, "BaseTimelineClip.TrackAssetObj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
