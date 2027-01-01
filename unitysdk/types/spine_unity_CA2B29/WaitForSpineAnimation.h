#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_WAITFORSPINEANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDFFE0)
#define SPINE_UNITY_WAITFORSPINEANIMATION_NOWWAITFOR_OFFSET UNITYSDK_OFFSET(0x20EE03C0)
#define SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20EE03E0)
#define SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20EE04F0)
#define SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20EE0500)
#define SPINE_UNITY_WAITFORSPINEANIMATION_SAFESUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x20EDFFF0)
#define SPINE_UNITY_WAITFORSPINEANIMATION_HANDLECOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EE0510)

namespace Spine::Unity {
namespace offsets {
struct WaitForSpineAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47008u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WasFired = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDFFE0u;
    static constexpr ::std::uintptr_t kRva_NowWaitFor = 0x20EE03C0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_MoveNext = 0x20EE03E0u;
    static constexpr int kSlot_System_Collections_IEnumerator_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x20EE04F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x20EE0500u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_SafeSubscribe = 0x20EDFFF0u;
    static constexpr ::std::uintptr_t kRva_HandleComplete = 0x20EE0510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForSpineAnimation_TypeDefinitionIndex = 47008u;
#pragma pack(push, 1)
class WaitForSpineAnimation : public ::Il2CppObject {
public:
    using AnimationEventTypes = ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes;
    ::System::Boolean m_WasFired; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::TrackEntry* a1, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NowWaitFor = ::Spine::Unity::WaitForSpineAnimation* (*)(void*, ::Spine::TrackEntry*, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes, const ::MethodInfo*);
    struct Hook_NowWaitFor { static constexpr ::std::uintptr_t rva = 0x20EE03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NowWaitFor"; using Fn = Fn_NowWaitFor; };
    ::Spine::Unity::WaitForSpineAnimation* NowWaitFor(::Spine::TrackEntry* a1, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATION_NOWWAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::WaitForSpineAnimation* (*)(void*, ::Spine::TrackEntry*, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATION_NOWWAITFOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_MoveNext { static constexpr ::std::uintptr_t rva = 0x20EE03E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IEnumerator.MoveNext"; using Fn = Fn_System_Collections_IEnumerator_MoveNext; };
    ::System::Boolean System_Collections_IEnumerator_MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEnumerator_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x20EE04F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x20EE0500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATION_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SafeSubscribe = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes, const ::MethodInfo*);
    struct Hook_SafeSubscribe { static constexpr ::std::uintptr_t rva = 0x20EDFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSubscribe"; using Fn = Fn_SafeSubscribe; };
    ::System::Void SafeSubscribe(::Spine::TrackEntry* a1, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATION_SAFESUBSCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Unity::WaitForSpineAnimation__AnimationEventTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATION_SAFESUBSCRIBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleComplete = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_HandleComplete { static constexpr ::std::uintptr_t rva = 0x20EE0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleComplete"; using Fn = Fn_HandleComplete; };
    ::System::Void HandleComplete(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATION_HANDLECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATION_HANDLECOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForSpineAnimation) == 0x18, "WaitForSpineAnimation size mismatch");
static_assert(offsetof(WaitForSpineAnimation, m_WasFired) == 0x10, "WaitForSpineAnimation.m_WasFired offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
