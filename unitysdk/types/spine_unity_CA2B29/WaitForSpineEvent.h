#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE0980)
#define SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20EE0990)
#define SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x20EE09B0)
#define SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x20EE09C0)
#define SPINE_UNITY_WAITFORSPINEEVENT_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x20EE05B0)
#define SPINE_UNITY_WAITFORSPINEEVENT_SUBSCRIBEBYNAME_OFFSET UNITYSDK_OFFSET(0x20EE0790)
#define SPINE_UNITY_WAITFORSPINEEVENT_HANDLEANIMATIONSTATEEVENTBYNAME_OFFSET UNITYSDK_OFFSET(0x20EE09E0)
#define SPINE_UNITY_WAITFORSPINEEVENT_HANDLEANIMATIONSTATEEVENT_OFFSET UNITYSDK_OFFSET(0x20EE0B20)
#define SPINE_UNITY_WAITFORSPINEEVENT_GET_WILLUNSUBSCRIBEAFTERFIRING_OFFSET UNITYSDK_OFFSET(0x20EE0C30)
#define SPINE_UNITY_WAITFORSPINEEVENT_SET_WILLUNSUBSCRIBEAFTERFIRING_OFFSET UNITYSDK_OFFSET(0x20EE0C40)
#define SPINE_UNITY_WAITFORSPINEEVENT_NOWWAITFOR_OFFSET UNITYSDK_OFFSET(0x20EE0C50)
#define SPINE_UNITY_WAITFORSPINEEVENT_NOWWAITFOR_OFFSET_2 UNITYSDK_OFFSET(0x20EE0EC0)
#define SPINE_UNITY_WAITFORSPINEEVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EE0D70)
#define SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20EE0FE0)
#define SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20EE10F0)
#define SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20EE1100)

namespace Spine::Unity {
namespace offsets {
struct WaitForSpineEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47012u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetEvent = 0x10u;
    static constexpr ::std::size_t kField_m_AnimationState = 0x18u;
    static constexpr ::std::size_t kField_m_EventName = 0x20u;
    static constexpr ::std::size_t kField_m_WasFired = 0x28u;
    static constexpr ::std::size_t kField_m_unsubscribeAfterFiring = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE0980u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20EE0990u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x20EE09B0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x20EE09C0u;
    static constexpr ::std::uintptr_t kRva_Subscribe = 0x20EE05B0u;
    static constexpr ::std::uintptr_t kRva_SubscribeByName = 0x20EE0790u;
    static constexpr ::std::uintptr_t kRva_HandleAnimationStateEventByName = 0x20EE09E0u;
    static constexpr ::std::uintptr_t kRva_HandleAnimationStateEvent = 0x20EE0B20u;
    static constexpr ::std::uintptr_t kRva_get_WillUnsubscribeAfterFiring = 0x20EE0C30u;
    static constexpr ::std::uintptr_t kRva_set_WillUnsubscribeAfterFiring = 0x20EE0C40u;
    static constexpr ::std::uintptr_t kRva_NowWaitFor = 0x20EE0C50u;
    static constexpr ::std::uintptr_t kRva_NowWaitFor_2 = 0x20EE0EC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EE0D70u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_MoveNext = 0x20EE0FE0u;
    static constexpr int kSlot_System_Collections_IEnumerator_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x20EE10F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x20EE1100u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForSpineEvent_TypeDefinitionIndex = 47012u;
#pragma pack(push, 1)
class WaitForSpineEvent : public ::Il2CppObject {
public:
    ::Spine::EventData* m_TargetEvent; // 0x10
    ::Spine::AnimationState* m_AnimationState; // 0x18
    ::System::String* m_EventName; // 0x20
    ::System::Boolean m_WasFired; // 0x28
    ::System::Boolean m_unsubscribeAfterFiring; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::AnimationState*, ::Spine::EventData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::AnimationState* a1, ::Spine::EventData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState*, ::Spine::EventData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::Unity::SkeletonAnimation*, ::Spine::EventData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20EE0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::Unity::SkeletonAnimation* a1, ::Spine::EventData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonAnimation*, ::Spine::EventData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Spine::AnimationState*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x20EE09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Spine::AnimationState* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Spine::Unity::SkeletonAnimation*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x20EE09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Spine::Unity::SkeletonAnimation* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonAnimation*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Subscribe = ::System::Void (*)(void*, ::Spine::AnimationState*, ::Spine::EventData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Subscribe { static constexpr ::std::uintptr_t rva = 0x20EE05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subscribe"; using Fn = Fn_Subscribe; };
    ::System::Void Subscribe(::Spine::AnimationState* a1, ::Spine::EventData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_SUBSCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState*, ::Spine::EventData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_SUBSCRIBE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SubscribeByName = ::System::Void (*)(void*, ::Spine::AnimationState*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SubscribeByName { static constexpr ::std::uintptr_t rva = 0x20EE0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubscribeByName"; using Fn = Fn_SubscribeByName; };
    ::System::Void SubscribeByName(::Spine::AnimationState* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_SUBSCRIBEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_SUBSCRIBEBYNAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleAnimationStateEventByName = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*);
    struct Hook_HandleAnimationStateEventByName { static constexpr ::std::uintptr_t rva = 0x20EE09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleAnimationStateEventByName"; using Fn = Fn_HandleAnimationStateEventByName; };
    ::System::Void HandleAnimationStateEventByName(::Spine::TrackEntry* a1, ::Spine::Event* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_HANDLEANIMATIONSTATEEVENTBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_HANDLEANIMATIONSTATEEVENTBYNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleAnimationStateEvent = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*);
    struct Hook_HandleAnimationStateEvent { static constexpr ::std::uintptr_t rva = 0x20EE0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleAnimationStateEvent"; using Fn = Fn_HandleAnimationStateEvent; };
    ::System::Void HandleAnimationStateEvent(::Spine::TrackEntry* a1, ::Spine::Event* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_HANDLEANIMATIONSTATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_HANDLEANIMATIONSTATEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_WillUnsubscribeAfterFiring = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillUnsubscribeAfterFiring { static constexpr ::std::uintptr_t rva = 0x20EE0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillUnsubscribeAfterFiring"; using Fn = Fn_get_WillUnsubscribeAfterFiring; };
    ::System::Boolean get_WillUnsubscribeAfterFiring(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_GET_WILLUNSUBSCRIBEAFTERFIRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_GET_WILLUNSUBSCRIBEAFTERFIRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WillUnsubscribeAfterFiring = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WillUnsubscribeAfterFiring { static constexpr ::std::uintptr_t rva = 0x20EE0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WillUnsubscribeAfterFiring"; using Fn = Fn_set_WillUnsubscribeAfterFiring; };
    ::System::Void set_WillUnsubscribeAfterFiring(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_SET_WILLUNSUBSCRIBEAFTERFIRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_SET_WILLUNSUBSCRIBEAFTERFIRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NowWaitFor = ::Spine::Unity::WaitForSpineEvent* (*)(void*, ::Spine::AnimationState*, ::Spine::EventData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NowWaitFor { static constexpr ::std::uintptr_t rva = 0x20EE0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NowWaitFor"; using Fn = Fn_NowWaitFor; };
    ::Spine::Unity::WaitForSpineEvent* NowWaitFor(::Spine::AnimationState* a1, ::Spine::EventData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_NOWWAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::WaitForSpineEvent* (*)(void*, ::Spine::AnimationState*, ::Spine::EventData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_NOWWAITFOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NowWaitFor_2 = ::Spine::Unity::WaitForSpineEvent* (*)(void*, ::Spine::AnimationState*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NowWaitFor_2 { static constexpr ::std::uintptr_t rva = 0x20EE0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NowWaitFor"; using Fn = Fn_NowWaitFor_2; };
    ::Spine::Unity::WaitForSpineEvent* NowWaitFor_2(::Spine::AnimationState* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_NOWWAITFOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::WaitForSpineEvent* (*)(void*, ::Spine::AnimationState*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_NOWWAITFOR_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, ::Spine::AnimationState*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EE0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(::Spine::AnimationState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_CLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_MoveNext { static constexpr ::std::uintptr_t rva = 0x20EE0FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IEnumerator.MoveNext"; using Fn = Fn_System_Collections_IEnumerator_MoveNext; };
    ::System::Boolean System_Collections_IEnumerator_MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEnumerator_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x20EE10F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x20EE1100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEEVENT_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForSpineEvent) == 0x30, "WaitForSpineEvent size mismatch");
static_assert(offsetof(WaitForSpineEvent, m_TargetEvent) == 0x10, "WaitForSpineEvent.m_TargetEvent offset mismatch");
static_assert(offsetof(WaitForSpineEvent, m_AnimationState) == 0x18, "WaitForSpineEvent.m_AnimationState offset mismatch");
static_assert(offsetof(WaitForSpineEvent, m_EventName) == 0x20, "WaitForSpineEvent.m_EventName offset mismatch");
static_assert(offsetof(WaitForSpineEvent, m_WasFired) == 0x28, "WaitForSpineEvent.m_WasFired offset mismatch");
static_assert(offsetof(WaitForSpineEvent, m_unsubscribeAfterFiring) == 0x29, "WaitForSpineEvent.m_unsubscribeAfterFiring offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
