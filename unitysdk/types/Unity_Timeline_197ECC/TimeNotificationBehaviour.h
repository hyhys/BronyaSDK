#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableOutput.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TimeNotificationBehaviour__NotificationEntry.h"

#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x2153BCB0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SET_TIMESOURCE_OFFSET UNITYSDK_OFFSET(0x2153AD90)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CREATE_OFFSET UNITYSDK_OFFSET(0x215366B0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ADDNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x215367D0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x2153ADA0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x2153B010)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x2153B280)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SORTNOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x2153AEC0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CANRESTORENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x2153BC40)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGERNOTIFICATIONSINRANGE_OFFSET UNITYSDK_OFFSET(0x2153B9B0)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SYNCDURATIONWITHEXTERNALSOURCE_OFFSET UNITYSDK_OFFSET(0x2153B870)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2153B220)
#define UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_RESTORE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2153BC70)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimeNotificationBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40439u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Notifications = 0x10u;
    static constexpr ::std::size_t kField_m_TimeSource = 0x18u;
    static constexpr ::std::size_t kField_m_PreviousTime = 0x28u;
    static constexpr ::std::size_t kField_m_NeedSortNotifications = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2153BCB0u;
    static constexpr ::std::uintptr_t kRva_set_timeSource = 0x2153AD90u;
    static constexpr ::std::uintptr_t kRva_Create = 0x215366B0u;
    static constexpr ::std::uintptr_t kRva_AddNotification = 0x215367D0u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0x2153ADA0u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0x2153B010u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_PrepareFrame = 0x2153B280u;
    static constexpr int kSlot_PrepareFrame = 19;
    static constexpr ::std::uintptr_t kRva_SortNotifications = 0x2153AEC0u;
    static constexpr ::std::uintptr_t kRva_CanRestoreNotification = 0x2153BC40u;
    static constexpr ::std::uintptr_t kRva_TriggerNotificationsInRange = 0x2153B9B0u;
    static constexpr ::std::uintptr_t kRva_SyncDurationWithExternalSource = 0x2153B870u;
    static constexpr ::std::uintptr_t kRva_Trigger_internal = 0x2153B220u;
    static constexpr ::std::uintptr_t kRva_Restore_internal = 0x2153BC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeNotificationBehaviour_TypeDefinitionIndex = 40439u;
#pragma pack(push, 1)
class TimeNotificationBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using NotificationEntry = ::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry;
    using u_u_c = ::UnityEngine::Timeline::TimeNotificationBehaviour__u_u_c;
    ::Il2CppList<::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry>* m_Notifications; // 0x10
    ::UnityEngine::Playables::Playable m_TimeSource; // 0x18
    ::System::Double m_PreviousTime; // 0x28
    ::System::Boolean m_NeedSortNotifications; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2153BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_timeSource = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_set_timeSource { static constexpr ::std::uintptr_t rva = 0x2153AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timeSource"; using Fn = Fn_set_timeSource; };
    ::System::Void set_timeSource(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SET_TIMESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SET_TIMESOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::Il2CppObject* (*)(::UnityEngine::Playables::PlayableGraph, ::System::Double, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x215366B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Il2CppObject* Create(::UnityEngine::Playables::PlayableGraph a1, ::System::Double a2, ::UnityEngine::Playables::DirectorWrapMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Playables::PlayableGraph, ::System::Double, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddNotification = ::System::Void (*)(void*, ::System::Double, ::UnityEngine::Playables::INotification*, ::UnityEngine::Timeline::NotificationFlags, const ::MethodInfo*);
    struct Hook_AddNotification { static constexpr ::std::uintptr_t rva = 0x215367D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNotification"; using Fn = Fn_AddNotification; };
    ::System::Void AddNotification(::System::Double a1, ::UnityEngine::Playables::INotification* a2, ::UnityEngine::Timeline::NotificationFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ADDNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::UnityEngine::Playables::INotification*, ::UnityEngine::Timeline::NotificationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ADDNOTIFICATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0x2153ADA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0x2153B010u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_PrepareFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PrepareFrame { static constexpr ::std::uintptr_t rva = 0x2153B280u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PrepareFrame"; using Fn = Fn_PrepareFrame; };
    ::System::Void PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_PREPAREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_PREPAREFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_SortNotifications = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortNotifications { static constexpr ::std::uintptr_t rva = 0x2153AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortNotifications"; using Fn = Fn_SortNotifications; };
    ::System::Void SortNotifications(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SORTNOTIFICATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SORTNOTIFICATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanRestoreNotification = ::System::Boolean (*)(::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry, ::UnityEngine::Playables::FrameData, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_CanRestoreNotification { static constexpr ::std::uintptr_t rva = 0x2153BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanRestoreNotification"; using Fn = Fn_CanRestoreNotification; };
    static ::System::Boolean CanRestoreNotification(::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry a1, ::UnityEngine::Playables::FrameData a2, ::System::Double a3, ::System::Double a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CANRESTORENOTIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry, ::UnityEngine::Playables::FrameData, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_CANRESTORENOTIFICATION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TriggerNotificationsInRange = ::System::Void (*)(void*, ::System::Double, ::System::Double, ::UnityEngine::Playables::FrameData, ::UnityEngine::Playables::Playable, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TriggerNotificationsInRange { static constexpr ::std::uintptr_t rva = 0x2153B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerNotificationsInRange"; using Fn = Fn_TriggerNotificationsInRange; };
    ::System::Void TriggerNotificationsInRange(::System::Double a1, ::System::Double a2, ::UnityEngine::Playables::FrameData a3, ::UnityEngine::Playables::Playable a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGERNOTIFICATIONSINRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, ::UnityEngine::Playables::FrameData, ::UnityEngine::Playables::Playable, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGERNOTIFICATIONSINRANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SyncDurationWithExternalSource = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_SyncDurationWithExternalSource { static constexpr ::std::uintptr_t rva = 0x2153B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDurationWithExternalSource"; using Fn = Fn_SyncDurationWithExternalSource; };
    ::System::Void SyncDurationWithExternalSource(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SYNCDURATIONWITHEXTERNALSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_SYNCDURATIONWITHEXTERNALSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger_internal = ::System::Void (*)(::UnityEngine::Playables::Playable, ::UnityEngine::Playables::PlayableOutput, ::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry*, const ::MethodInfo*);
    struct Hook_Trigger_internal { static constexpr ::std::uintptr_t rva = 0x2153B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trigger_internal"; using Fn = Fn_Trigger_internal; };
    static ::System::Void Trigger_internal(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::PlayableOutput a2, ::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGER_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::Playable, ::UnityEngine::Playables::PlayableOutput, ::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_TRIGGER_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Restore_internal = ::System::Void (*)(::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry*, const ::MethodInfo*);
    struct Hook_Restore_internal { static constexpr ::std::uintptr_t rva = 0x2153BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Restore_internal"; using Fn = Fn_Restore_internal; };
    static ::System::Void Restore_internal(::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_RESTORE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::TimeNotificationBehaviour__NotificationEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMENOTIFICATIONBEHAVIOUR_RESTORE_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeNotificationBehaviour) == 0x38, "TimeNotificationBehaviour size mismatch");
static_assert(offsetof(TimeNotificationBehaviour, m_Notifications) == 0x10, "TimeNotificationBehaviour.m_Notifications offset mismatch");
static_assert(offsetof(TimeNotificationBehaviour, m_TimeSource) == 0x18, "TimeNotificationBehaviour.m_TimeSource offset mismatch");
static_assert(offsetof(TimeNotificationBehaviour, m_PreviousTime) == 0x28, "TimeNotificationBehaviour.m_PreviousTime offset mismatch");
static_assert(offsetof(TimeNotificationBehaviour, m_NeedSortNotifications) == 0x30, "TimeNotificationBehaviour.m_NeedSortNotifications offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
