#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"

#define RPGTOOLS_TIMELINE_CUSTOMEVENTCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD86840)
#define RPGTOOLS_TIMELINE_CUSTOMEVENTCLIP_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD86830)

namespace RPGTools::Timeline {
namespace offsets {
struct CustomEventClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50301u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x18u;
    static constexpr ::std::size_t kField_End = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD86840u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 0xFD86830u;
    static constexpr int kSlot_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomEventClip_TypeDefinitionIndex = 50301u;
#pragma pack(push, 1)
class CustomEventClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Double Start; // 0x18
    ::System::Double End; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD86840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUSTOMEVENTCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUSTOMEVENTCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD86830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnityEngine.Timeline.ITimelineClipAsset.get_clipCaps"; using Fn = Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUSTOMEVENTCLIP_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUSTOMEVENTCLIP_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomEventClip) == 0x28, "CustomEventClip size mismatch");
static_assert(offsetof(CustomEventClip, Start) == 0x18, "CustomEventClip.Start offset mismatch");
static_assert(offsetof(CustomEventClip, End) == 0x20, "CustomEventClip.End offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
