#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_ARRAY_SORTEROBJECTARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB1610)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAPIFGREATERWITHITEMS_OFFSET UNITYSDK_OFFSET(0x3EB1780)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAP_OFFSET UNITYSDK_OFFSET(0x3EB1790)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_SORT_OFFSET UNITYSDK_OFFSET(0x3EB17A0)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSPECTIVESORT_OFFSET UNITYSDK_OFFSET(0x3EB17A0)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSORT_OFFSET UNITYSDK_OFFSET(0x3EB17B0)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_PICKPIVOTANDPARTITION_OFFSET UNITYSDK_OFFSET(0x3EB17C0)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_HEAPSORT_OFFSET UNITYSDK_OFFSET(0x3EB17D0)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_DOWNHEAP_OFFSET UNITYSDK_OFFSET(0x3EB1860)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_INSERTIONSORT_OFFSET UNITYSDK_OFFSET(0x3EB1870)

namespace System {
namespace offsets {
struct Array__SorterObjectArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 139u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keys = 0x0u;
    static constexpr ::std::size_t kField_items = 0x8u;
    static constexpr ::std::size_t kField_comparer = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB1610u;
    static constexpr ::std::uintptr_t kRva_SwapIfGreaterWithItems = 0x3EB1780u;
    static constexpr ::std::uintptr_t kRva_Swap = 0x3EB1790u;
    static constexpr ::std::uintptr_t kRva_Sort = 0x3EB17A0u;
    static constexpr ::std::uintptr_t kRva_IntrospectiveSort = 0x3EB17A0u;
    static constexpr ::std::uintptr_t kRva_IntroSort = 0x3EB17B0u;
    static constexpr ::std::uintptr_t kRva_PickPivotAndPartition = 0x3EB17C0u;
    static constexpr ::std::uintptr_t kRva_Heapsort = 0x3EB17D0u;
    static constexpr ::std::uintptr_t kRva_DownHeap = 0x3EB1860u;
    static constexpr ::std::uintptr_t kRva_InsertionSort = 0x3EB1870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Array__SorterObjectArray_TypeDefinitionIndex = 139u;
#pragma pack(push, 1)
struct Array__SorterObjectArray {
    ::Il2CppArray<::Il2CppObject*>* keys; // 0x0
    ::Il2CppArray<::Il2CppObject*>* items; // 0x8
    ::System::Collections::IComparer* comparer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::Il2CppObject*>*, ::System::Collections::IComparer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::Il2CppObject*>* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::System::Collections::IComparer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::Il2CppObject*>*, ::System::Collections::IComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SwapIfGreaterWithItems = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwapIfGreaterWithItems { static constexpr ::std::uintptr_t rva = 0x3EB1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapIfGreaterWithItems"; using Fn = Fn_SwapIfGreaterWithItems; };
    ::System::Void SwapIfGreaterWithItems(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAPIFGREATERWITHITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAPIFGREATERWITHITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Swap = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Swap { static constexpr ::std::uintptr_t rva = 0x3EB1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Swap"; using Fn = Fn_Swap; };
    ::System::Void Swap(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0x3EB17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::System::Void Sort(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_SORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IntrospectiveSort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntrospectiveSort { static constexpr ::std::uintptr_t rva = 0x3EB17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntrospectiveSort"; using Fn = Fn_IntrospectiveSort; };
    ::System::Void IntrospectiveSort(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSPECTIVESORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSPECTIVESORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IntroSort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntroSort { static constexpr ::std::uintptr_t rva = 0x3EB17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntroSort"; using Fn = Fn_IntroSort; };
    ::System::Void IntroSort(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PickPivotAndPartition = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PickPivotAndPartition { static constexpr ::std::uintptr_t rva = 0x3EB17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickPivotAndPartition"; using Fn = Fn_PickPivotAndPartition; };
    ::System::Int32 PickPivotAndPartition(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_PICKPIVOTANDPARTITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_PICKPIVOTANDPARTITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Heapsort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Heapsort { static constexpr ::std::uintptr_t rva = 0x3EB17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Heapsort"; using Fn = Fn_Heapsort; };
    ::System::Void Heapsort(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_HEAPSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_HEAPSORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DownHeap = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DownHeap { static constexpr ::std::uintptr_t rva = 0x3EB1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownHeap"; using Fn = Fn_DownHeap; };
    ::System::Void DownHeap(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_DOWNHEAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_DOWNHEAP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InsertionSort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InsertionSort { static constexpr ::std::uintptr_t rva = 0x3EB1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertionSort"; using Fn = Fn_InsertionSort; };
    ::System::Void InsertionSort(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTEROBJECTARRAY_INSERTIONSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTEROBJECTARRAY_INSERTIONSORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Array__SorterObjectArray) == 0x18, "Array__SorterObjectArray size mismatch");
static_assert(offsetof(Array__SorterObjectArray, keys) == 0x0, "Array__SorterObjectArray.keys offset mismatch");
static_assert(offsetof(Array__SorterObjectArray, items) == 0x8, "Array__SorterObjectArray.items offset mismatch");
static_assert(offsetof(Array__SorterObjectArray, comparer) == 0x10, "Array__SorterObjectArray.comparer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
