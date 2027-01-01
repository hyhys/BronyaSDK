#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBinding.h"

#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_CTOR_OFFSET UNITYSDK_OFFSET(0x2153DE30)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x215420E0)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x215423A0)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x215422A0)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0x215421A0)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21542BC0)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x21542BE0)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21542C30)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21542C60)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21542CC0)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineAsset___get_outputs_d_u_28_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40383u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x40u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2153DE30u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x215420E0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x215423A0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x215422A0u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0x215421A0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding_u_get_Current = 0x21542BC0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x21542BE0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x21542C30u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_UnityEngine_Playables_PlayableBinding_u_GetEnumerator = 0x21542C60u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_UnityEngine_Playables_PlayableBinding_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x21542CC0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineAsset___get_outputs_d_u_28_TypeDefinitionIndex = 40383u;
#pragma pack(push, 1)
class TimelineAsset___get_outputs_d_u_28 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap2; // 0x10
    ::UnityEngine::Playables::PlayableBinding u_u_2_u_current; // 0x18
    ::UnityEngine::Timeline::TimelineAsset* u_u_4_u_this; // 0x38
    ::Il2CppObject* u_u_7_u_wrap1; // 0x40
    ::System::Int32 u_u_l_u_initialThreadId; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2153DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x215420E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x215423A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x215422A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0x215421A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding_u_get_Current = ::UnityEngine::Playables::PlayableBinding (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding_u_get_Current { static constexpr ::std::uintptr_t rva = 0x21542BC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<UnityEngine.Playables.PlayableBinding>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding_u_get_Current; };
    ::UnityEngine::Playables::PlayableBinding System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Playables::PlayableBinding CallVirtual_System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding_u_get_Current() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::PlayableBinding>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x21542BE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x21542C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_UnityEngine_Playables_PlayableBinding_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_UnityEngine_Playables_PlayableBinding_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21542C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<UnityEngine.Playables.PlayableBinding>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_UnityEngine_Playables_PlayableBinding_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_UnityEngine_Playables_PlayableBinding_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_UnityEngine_Playables_PlayableBinding_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21542CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_GET_OUTPUTS_D_U_28_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineAsset___get_outputs_d_u_28) == 0x50, "TimelineAsset___get_outputs_d_u_28 size mismatch");
static_assert(offsetof(TimelineAsset___get_outputs_d_u_28, u_u_7_u_wrap2) == 0x10, "TimelineAsset___get_outputs_d_u_28.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(TimelineAsset___get_outputs_d_u_28, u_u_2_u_current) == 0x18, "TimelineAsset___get_outputs_d_u_28.u_u_2_u_current offset mismatch");
static_assert(offsetof(TimelineAsset___get_outputs_d_u_28, u_u_4_u_this) == 0x38, "TimelineAsset___get_outputs_d_u_28.u_u_4_u_this offset mismatch");
static_assert(offsetof(TimelineAsset___get_outputs_d_u_28, u_u_7_u_wrap1) == 0x40, "TimelineAsset___get_outputs_d_u_28.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(TimelineAsset___get_outputs_d_u_28, u_u_l_u_initialThreadId) == 0x48, "TimelineAsset___get_outputs_d_u_28.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(TimelineAsset___get_outputs_d_u_28, u_u_1_u_state) == 0x4C, "TimelineAsset___get_outputs_d_u_28.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
