#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMELINECLIP_TIMELINECLIPUPGRADE_UPGRADECLIPINFROMGLOBALTOLOCAL_OFFSET UNITYSDK_OFFSET(0x21542DB0)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineClip__TimelineClipUpgrade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40374u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_UpgradeClipInFromGlobalToLocal = 0x21542DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineClip__TimelineClipUpgrade_TypeDefinitionIndex = 40374u;
#pragma pack(push, 1)
class TimelineClip__TimelineClipUpgrade : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UpgradeClipInFromGlobalToLocal = ::System::Void (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_UpgradeClipInFromGlobalToLocal { static constexpr ::std::uintptr_t rva = 0x21542DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeClipInFromGlobalToLocal"; using Fn = Fn_UpgradeClipInFromGlobalToLocal; };
    static ::System::Void UpgradeClipInFromGlobalToLocal(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECLIP_TIMELINECLIPUPGRADE_UPGRADECLIPINFROMGLOBALTOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECLIP_TIMELINECLIPUPGRADE_UPGRADECLIPINFROMGLOBALTOLOCAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineClip__TimelineClipUpgrade) == 0x10, "TimelineClip__TimelineClipUpgrade size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
