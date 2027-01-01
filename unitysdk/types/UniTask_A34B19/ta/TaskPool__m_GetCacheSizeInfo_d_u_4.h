#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_CTOR_OFFSET UNITYSDK_OFFSET(0x212CF1F0)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212CF210)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212CF2D0)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x212CF290)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0x212CF280)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_SYSTEM_TYPE_SYSTEM_INT32_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x212CF4E0)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x212CF4F0)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x212CF540)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_SYSTEM_TYPE_SYSTEM_INT32_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x212CF590)
#define CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x212CF600)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct TaskPool__m_GetCacheSizeInfo_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39808u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x40u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212CF1F0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x212CF210u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x212CF2D0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x212CF290u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0x212CF280u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_ValueTuple_System_Type_System_Int32_u_get_Current = 0x212CF4E0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_ValueTuple_System_Type_System_Int32_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x212CF4F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x212CF540u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_ValueTuple_System_Type_System_Int32_u_GetEnumerator = 0x212CF590u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_ValueTuple_System_Type_System_Int32_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x212CF600u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskPool__m_GetCacheSizeInfo_d_u_4_TypeDefinitionIndex = 39808u;
#pragma pack(push, 1)
class TaskPool__m_GetCacheSizeInfo_d_u_4 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* u_u_7_u_wrap1; // 0x10
    ::std::uint8_t u_u_7_u_wrap3[0x28]; // 0x18 (opaque: System.Collections.Generic.Dictionary<System.Type, System.Func<System.Int32>>)
    ::std::uint8_t u_u_2_u_current[0x10]; // 0x40 (opaque: System.ValueTuple<System.Type, System.Int32>)
    ::System::Int32 u_u_l_u_initialThreadId; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::Boolean u_u_7_u_wrap2; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212CF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x212CF210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x212CF2D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x212CF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0x212CF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_ValueTuple_System_Type_System_Int32_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_ValueTuple_System_Type_System_Int32_u_get_Current { static constexpr ::std::uintptr_t rva = 0x212CF4E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.ValueTuple<System.Type,System.Int32>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_ValueTuple_System_Type_System_Int32_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_ValueTuple_System_Type_System_Int32_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_SYSTEM_TYPE_SYSTEM_INT32_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_SYSTEM_TYPE_SYSTEM_INT32_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_ValueTuple_System_Type_System_Int32_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x212CF4F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x212CF540u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_ValueTuple_System_Type_System_Int32_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_ValueTuple_System_Type_System_Int32_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x212CF590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.ValueTuple<System.Type,System.Int32>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_ValueTuple_System_Type_System_Int32_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_ValueTuple_System_Type_System_Int32_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_SYSTEM_TYPE_SYSTEM_INT32_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_SYSTEM_TYPE_SYSTEM_INT32_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_ValueTuple_System_Type_System_Int32_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x212CF600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_M_GETCACHESIZEINFO_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskPool__m_GetCacheSizeInfo_d_u_4) == 0x60, "TaskPool__m_GetCacheSizeInfo_d_u_4 size mismatch");
static_assert(offsetof(TaskPool__m_GetCacheSizeInfo_d_u_4, u_u_7_u_wrap1) == 0x10, "TaskPool__m_GetCacheSizeInfo_d_u_4.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(TaskPool__m_GetCacheSizeInfo_d_u_4, u_u_7_u_wrap3) == 0x18, "TaskPool__m_GetCacheSizeInfo_d_u_4.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(TaskPool__m_GetCacheSizeInfo_d_u_4, u_u_2_u_current) == 0x40, "TaskPool__m_GetCacheSizeInfo_d_u_4.u_u_2_u_current offset mismatch");
static_assert(offsetof(TaskPool__m_GetCacheSizeInfo_d_u_4, u_u_l_u_initialThreadId) == 0x50, "TaskPool__m_GetCacheSizeInfo_d_u_4.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(TaskPool__m_GetCacheSizeInfo_d_u_4, u_u_1_u_state) == 0x54, "TaskPool__m_GetCacheSizeInfo_d_u_4.u_u_1_u_state offset mismatch");
static_assert(offsetof(TaskPool__m_GetCacheSizeInfo_d_u_4, u_u_7_u_wrap2) == 0x58, "TaskPool__m_GetCacheSizeInfo_d_u_4.u_u_7_u_wrap2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
