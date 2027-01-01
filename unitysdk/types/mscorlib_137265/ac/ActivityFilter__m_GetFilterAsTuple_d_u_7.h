#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_CTOR_OFFSET UNITYSDK_OFFSET(0x1E19B060)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E19B5A0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E19B5B0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_INT32_SYSTEM_INT32_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E19B6C0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E19B6D0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E19B720)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_INT32_SYSTEM_INT32_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E19B730)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E19B8D0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ActivityFilter__m_GetFilterAsTuple_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1697u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__af_5_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::size_t kField_u_u_3_u_sourceGuid = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x3Cu;
    static constexpr ::std::size_t kField_sourceGuid = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E19B060u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E19B5A0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E19B5B0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Tuple_System_Int32_System_Int32_u_get_Current = 0x1E19B6C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Tuple_System_Int32_System_Int32_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E19B6D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E19B720u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Tuple_System_Int32_System_Int32_u_GetEnumerator = 0x1E19B730u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Tuple_System_Int32_System_Int32_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E19B8D0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFilter__m_GetFilterAsTuple_d_u_7_TypeDefinitionIndex = 1697u;
#pragma pack(push, 1)
class ActivityFilter__m_GetFilterAsTuple_d_u_7 : public ::Il2CppObject {
public:
    ::System::Diagnostics::Tracing::ActivityFilter* _af_5_u_1; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::System::Diagnostics::Tracing::ActivityFilter* u_u_4_u_this; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::System::Guid u_u_3_u_sourceGuid; // 0x2C
    ::System::Int32 u_u_l_u_initialThreadId; // 0x3C
    ::System::Guid sourceGuid; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E19B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E19B5A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E19B5B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Tuple_System_Int32_System_Int32_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Tuple_System_Int32_System_Int32_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E19B6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Tuple<System.Int32,System.Int32>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Tuple_System_Int32_System_Int32_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Tuple_System_Int32_System_Int32_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_INT32_SYSTEM_INT32_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_INT32_SYSTEM_INT32_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Tuple_System_Int32_System_Int32_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E19B6D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E19B720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Tuple_System_Int32_System_Int32_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Tuple_System_Int32_System_Int32_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E19B730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Tuple<System.Int32,System.Int32>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Tuple_System_Int32_System_Int32_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Tuple_System_Int32_System_Int32_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_INT32_SYSTEM_INT32_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_INT32_SYSTEM_INT32_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Tuple_System_Int32_System_Int32_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E19B8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_M_GETFILTERASTUPLE_D_U_7_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFilter__m_GetFilterAsTuple_d_u_7) == 0x50, "ActivityFilter__m_GetFilterAsTuple_d_u_7 size mismatch");
static_assert(offsetof(ActivityFilter__m_GetFilterAsTuple_d_u_7, _af_5_u_1) == 0x10, "ActivityFilter__m_GetFilterAsTuple_d_u_7._af_5_u_1 offset mismatch");
static_assert(offsetof(ActivityFilter__m_GetFilterAsTuple_d_u_7, u_u_2_u_current) == 0x18, "ActivityFilter__m_GetFilterAsTuple_d_u_7.u_u_2_u_current offset mismatch");
static_assert(offsetof(ActivityFilter__m_GetFilterAsTuple_d_u_7, u_u_4_u_this) == 0x20, "ActivityFilter__m_GetFilterAsTuple_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(ActivityFilter__m_GetFilterAsTuple_d_u_7, u_u_1_u_state) == 0x28, "ActivityFilter__m_GetFilterAsTuple_d_u_7.u_u_1_u_state offset mismatch");
static_assert(offsetof(ActivityFilter__m_GetFilterAsTuple_d_u_7, u_u_3_u_sourceGuid) == 0x2C, "ActivityFilter__m_GetFilterAsTuple_d_u_7.u_u_3_u_sourceGuid offset mismatch");
static_assert(offsetof(ActivityFilter__m_GetFilterAsTuple_d_u_7, u_u_l_u_initialThreadId) == 0x3C, "ActivityFilter__m_GetFilterAsTuple_d_u_7.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(ActivityFilter__m_GetFilterAsTuple_d_u_7, sourceGuid) == 0x40, "ActivityFilter__m_GetFilterAsTuple_d_u_7.sourceGuid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
