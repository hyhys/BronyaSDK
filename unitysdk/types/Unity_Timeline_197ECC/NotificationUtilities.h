#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_OFFSET UNITYSDK_OFFSET(0x21535A10)
#define UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_TRACKTYPESUPPORTSNOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x21536870)

namespace UnityEngine::Timeline {
namespace offsets {
struct NotificationUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40465u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateNotificationsPlayable = 0x21535A10u;
    static constexpr ::std::uintptr_t kRva_TrackTypeSupportsNotifications = 0x21536870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotificationUtilities_TypeDefinitionIndex = 40465u;
#pragma pack(push, 1)
class NotificationUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateNotificationsPlayable = ::Il2CppObject* (*)(::UnityEngine::Playables::PlayableGraph, ::Il2CppObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateNotificationsPlayable { static constexpr ::std::uintptr_t rva = 0x21535A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNotificationsPlayable"; using Fn = Fn_CreateNotificationsPlayable; };
    static ::Il2CppObject* CreateNotificationsPlayable(::UnityEngine::Playables::PlayableGraph a1, ::Il2CppObject* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Playables::PlayableGraph, ::Il2CppObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_CREATENOTIFICATIONSPLAYABLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TrackTypeSupportsNotifications = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_TrackTypeSupportsNotifications { static constexpr ::std::uintptr_t rva = 0x21536870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackTypeSupportsNotifications"; using Fn = Fn_TrackTypeSupportsNotifications; };
    static ::System::Boolean TrackTypeSupportsNotifications(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_TRACKTYPESUPPORTSNOTIFICATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_NOTIFICATIONUTILITIES_TRACKTYPESUPPORTSNOTIFICATIONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotificationUtilities) == 0x10, "NotificationUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
