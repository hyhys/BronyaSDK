#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_ARRAY_SORTERGENERICARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB1610)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_SWAPIFGREATERWITHITEMS_OFFSET UNITYSDK_OFFSET(0x3EB1660)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_SWAP_OFFSET UNITYSDK_OFFSET(0x3EB1670)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_SORT_OFFSET UNITYSDK_OFFSET(0x3EB1680)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_INTROSPECTIVESORT_OFFSET UNITYSDK_OFFSET(0x3EB1680)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_INTROSORT_OFFSET UNITYSDK_OFFSET(0x3EB1690)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_PICKPIVOTANDPARTITION_OFFSET UNITYSDK_OFFSET(0x3EB16A0)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_HEAPSORT_OFFSET UNITYSDK_OFFSET(0x3EB16B0)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_DOWNHEAP_OFFSET UNITYSDK_OFFSET(0x3EB1740)
#define SYSTEM_ARRAY_SORTERGENERICARRAY_INSERTIONSORT_OFFSET UNITYSDK_OFFSET(0x3EB1750)

namespace System {
namespace offsets {
struct Array__SorterGenericArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 140u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keys = 0x0u;
    static constexpr ::std::size_t kField_items = 0x8u;
    static constexpr ::std::size_t kField_comparer = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB1610u;
    static constexpr ::std::uintptr_t kRva_SwapIfGreaterWithItems = 0x3EB1660u;
    static constexpr ::std::uintptr_t kRva_Swap = 0x3EB1670u;
    static constexpr ::std::uintptr_t kRva_Sort = 0x3EB1680u;
    static constexpr ::std::uintptr_t kRva_IntrospectiveSort = 0x3EB1680u;
    static constexpr ::std::uintptr_t kRva_IntroSort = 0x3EB1690u;
    static constexpr ::std::uintptr_t kRva_PickPivotAndPartition = 0x3EB16A0u;
    static constexpr ::std::uintptr_t kRva_Heapsort = 0x3EB16B0u;
    static constexpr ::std::uintptr_t kRva_DownHeap = 0x3EB1740u;
    static constexpr ::std::uintptr_t kRva_InsertionSort = 0x3EB1750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Array__SorterGenericArray_TypeDefinitionIndex = 140u;
#pragma pack(push, 1)
struct Array__SorterGenericArray {
    ::System::Array* keys; // 0x0
    ::System::Array* items; // 0x8
    ::System::Collections::IComparer* comparer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Array*, ::System::Array*, ::System::Collections::IComparer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Array* a1, ::System::Array* a2, ::System::Collections::IComparer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Array*, ::System::Collections::IComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SwapIfGreaterWithItems = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwapIfGreaterWithItems { static constexpr ::std::uintptr_t rva = 0x3EB1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapIfGreaterWithItems"; using Fn = Fn_SwapIfGreaterWithItems; };
    ::System::Void SwapIfGreaterWithItems(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_SWAPIFGREATERWITHITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_SWAPIFGREATERWITHITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Swap = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Swap { static constexpr ::std::uintptr_t rva = 0x3EB1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Swap"; using Fn = Fn_Swap; };
    ::System::Void Swap(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_SWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_SWAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0x3EB1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::System::Void Sort(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_SORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IntrospectiveSort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntrospectiveSort { static constexpr ::std::uintptr_t rva = 0x3EB1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntrospectiveSort"; using Fn = Fn_IntrospectiveSort; };
    ::System::Void IntrospectiveSort(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_INTROSPECTIVESORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_INTROSPECTIVESORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IntroSort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntroSort { static constexpr ::std::uintptr_t rva = 0x3EB1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntroSort"; using Fn = Fn_IntroSort; };
    ::System::Void IntroSort(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_INTROSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_INTROSORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PickPivotAndPartition = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PickPivotAndPartition { static constexpr ::std::uintptr_t rva = 0x3EB16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickPivotAndPartition"; using Fn = Fn_PickPivotAndPartition; };
    ::System::Int32 PickPivotAndPartition(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_PICKPIVOTANDPARTITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_PICKPIVOTANDPARTITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Heapsort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Heapsort { static constexpr ::std::uintptr_t rva = 0x3EB16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Heapsort"; using Fn = Fn_Heapsort; };
    ::System::Void Heapsort(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_HEAPSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_HEAPSORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DownHeap = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DownHeap { static constexpr ::std::uintptr_t rva = 0x3EB1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownHeap"; using Fn = Fn_DownHeap; };
    ::System::Void DownHeap(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_DOWNHEAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_DOWNHEAP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InsertionSort = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InsertionSort { static constexpr ::std::uintptr_t rva = 0x3EB1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertionSort"; using Fn = Fn_InsertionSort; };
    ::System::Void InsertionSort(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARRAY_SORTERGENERICARRAY_INSERTIONSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARRAY_SORTERGENERICARRAY_INSERTIONSORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Array__SorterGenericArray) == 0x18, "Array__SorterGenericArray size mismatch");
static_assert(offsetof(Array__SorterGenericArray, keys) == 0x0, "Array__SorterGenericArray.keys offset mismatch");
static_assert(offsetof(Array__SorterGenericArray, items) == 0x8, "Array__SorterGenericArray.items offset mismatch");
static_assert(offsetof(Array__SorterGenericArray, comparer) == 0x10, "Array__SorterGenericArray.comparer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
