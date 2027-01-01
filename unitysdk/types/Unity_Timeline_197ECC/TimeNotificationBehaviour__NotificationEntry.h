#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/NotificationFlags.h"

#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_TRIGGERINEDITOR_OFFSET UNITYSDK_OFFSET(0x3F06CC0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_PREWARM_OFFSET UNITYSDK_OFFSET(0x3F06CD0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_TRIGGERONCE_OFFSET UNITYSDK_OFFSET(0x3F06CE0)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimeNotificationBehaviour__NotificationEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40440u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x0u;
    static constexpr ::std::size_t kField_payload = 0x8u;
    static constexpr ::std::size_t kField_notificationFired = 0x10u;
    static constexpr ::std::size_t kField_flags = 0x12u;
    static constexpr ::std::uintptr_t kRva_get_triggerInEditor = 0x3F06CC0u;
    static constexpr ::std::uintptr_t kRva_get_prewarm = 0x3F06CD0u;
    static constexpr ::std::uintptr_t kRva_get_triggerOnce = 0x3F06CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeNotificationBehaviour__NotificationEntry_TypeDefinitionIndex = 40440u;
#pragma pack(push, 1)
struct TimeNotificationBehaviour__NotificationEntry {
    ::System::Double time_; // 0x0
    ::UnityEngine::Playables::INotification* payload; // 0x8
    ::System::Boolean notificationFired; // 0x10
    ::std::uint8_t _pad_0x11[0x1];
    ::UnityEngine::Timeline::NotificationFlags flags; // 0x12
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_triggerInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_triggerInEditor { static constexpr ::std::uintptr_t rva = 0x3F06CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triggerInEditor"; using Fn = Fn_get_triggerInEditor; };
    ::System::Boolean get_triggerInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_TRIGGERINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_TRIGGERINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_prewarm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_prewarm { static constexpr ::std::uintptr_t rva = 0x3F06CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_prewarm"; using Fn = Fn_get_prewarm; };
    ::System::Boolean get_prewarm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_PREWARM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_PREWARM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_triggerOnce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_triggerOnce { static constexpr ::std::uintptr_t rva = 0x3F06CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triggerOnce"; using Fn = Fn_get_triggerOnce; };
    ::System::Boolean get_triggerOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_TRIGGERONCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_NOTIFICATIONENTRY_GET_TRIGGERONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeNotificationBehaviour__NotificationEntry) == 0x18, "TimeNotificationBehaviour__NotificationEntry size mismatch");
static_assert(offsetof(TimeNotificationBehaviour__NotificationEntry, time_) == 0x0, "TimeNotificationBehaviour__NotificationEntry.time_ offset mismatch");
static_assert(offsetof(TimeNotificationBehaviour__NotificationEntry, payload) == 0x8, "TimeNotificationBehaviour__NotificationEntry.payload offset mismatch");
static_assert(offsetof(TimeNotificationBehaviour__NotificationEntry, notificationFired) == 0x10, "TimeNotificationBehaviour__NotificationEntry.notificationFired offset mismatch");
static_assert(offsetof(TimeNotificationBehaviour__NotificationEntry, flags) == 0x12, "TimeNotificationBehaviour__NotificationEntry.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
