#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_WAITFORSPINETRACKENTRYEND_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE1110)
#define SPINE_UNITY_WAITFORSPINETRACKENTRYEND_HANDLEEND_OFFSET UNITYSDK_OFFSET(0x20EE1270)
#define SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SAFESUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x20EE1120)
#define SPINE_UNITY_WAITFORSPINETRACKENTRYEND_NOWWAITFOR_OFFSET UNITYSDK_OFFSET(0x20EE1280)
#define SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20EE12A0)
#define SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20EE13B0)
#define SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20EE13C0)

namespace Spine::Unity {
namespace offsets {
struct WaitForSpineTrackEntryEnd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47013u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WasFired = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE1110u;
    static constexpr ::std::uintptr_t kRva_HandleEnd = 0x20EE1270u;
    static constexpr ::std::uintptr_t kRva_SafeSubscribe = 0x20EE1120u;
    static constexpr ::std::uintptr_t kRva_NowWaitFor = 0x20EE1280u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_MoveNext = 0x20EE12A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x20EE13B0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x20EE13C0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForSpineTrackEntryEnd_TypeDefinitionIndex = 47013u;
#pragma pack(push, 1)
class WaitForSpineTrackEntryEnd : public ::Il2CppObject {
public:
    ::System::Boolean m_WasFired; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINETRACKENTRYEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINETRACKENTRYEND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleEnd = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_HandleEnd { static constexpr ::std::uintptr_t rva = 0x20EE1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleEnd"; using Fn = Fn_HandleEnd; };
    ::System::Void HandleEnd(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINETRACKENTRYEND_HANDLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINETRACKENTRYEND_HANDLEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeSubscribe = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_SafeSubscribe { static constexpr ::std::uintptr_t rva = 0x20EE1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSubscribe"; using Fn = Fn_SafeSubscribe; };
    ::System::Void SafeSubscribe(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SAFESUBSCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SAFESUBSCRIBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NowWaitFor = ::Spine::Unity::WaitForSpineTrackEntryEnd* (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_NowWaitFor { static constexpr ::std::uintptr_t rva = 0x20EE1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NowWaitFor"; using Fn = Fn_NowWaitFor; };
    ::Spine::Unity::WaitForSpineTrackEntryEnd* NowWaitFor(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINETRACKENTRYEND_NOWWAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::WaitForSpineTrackEntryEnd* (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINETRACKENTRYEND_NOWWAITFOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_MoveNext { static constexpr ::std::uintptr_t rva = 0x20EE12A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IEnumerator.MoveNext"; using Fn = Fn_System_Collections_IEnumerator_MoveNext; };
    ::System::Boolean System_Collections_IEnumerator_MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEnumerator_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x20EE13B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x20EE13C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINETRACKENTRYEND_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForSpineTrackEntryEnd) == 0x18, "WaitForSpineTrackEntryEnd size mismatch");
static_assert(offsetof(WaitForSpineTrackEntryEnd, m_WasFired) == 0x10, "WaitForSpineTrackEntryEnd.m_WasFired offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
