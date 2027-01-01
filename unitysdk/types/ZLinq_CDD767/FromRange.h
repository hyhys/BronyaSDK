#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Microsoft_Bcl_Memory_023F97/Index.h"

#define ZLINQ_LINQ_FROMRANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F318F0)
#define ZLINQ_LINQ_FROMRANGE_TRYGETNONENUMERATEDCOUNT_OFFSET UNITYSDK_OFFSET(0x3F31910)
#define ZLINQ_LINQ_FROMRANGE_TRYGETSPAN_OFFSET UNITYSDK_OFFSET(0x3193660)
#define ZLINQ_LINQ_FROMRANGE_TRYCOPYTO_OFFSET UNITYSDK_OFFSET(0x3F31920)
#define ZLINQ_LINQ_FROMRANGE_TRYGETNEXT_OFFSET UNITYSDK_OFFSET(0x3F319B0)
#define ZLINQ_LINQ_FROMRANGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10B0)
#define ZLINQ_LINQ_FROMRANGE_FILLINCREMENTAL_OFFSET UNITYSDK_OFFSET(0x21838D50)

namespace ZLinq::Linq {
namespace offsets {
struct FromRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6151u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
    static constexpr ::std::size_t kField_to = 0x4u;
    static constexpr ::std::size_t kField_count = 0x8u;
    static constexpr ::std::size_t kField_start = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F318F0u;
    static constexpr ::std::uintptr_t kRva_TryGetNonEnumeratedCount = 0x3F31910u;
    static constexpr int kSlot_TryGetNonEnumeratedCount = 5;
    static constexpr ::std::uintptr_t kRva_TryGetSpan = 0x3193660u;
    static constexpr int kSlot_TryGetSpan = 6;
    static constexpr ::std::uintptr_t kRva_TryCopyTo = 0x3F31920u;
    static constexpr int kSlot_TryCopyTo = 7;
    static constexpr ::std::uintptr_t kRva_TryGetNext = 0x3F319B0u;
    static constexpr int kSlot_TryGetNext = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x10B0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_FillIncremental = 0x21838D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FromRange_TypeDefinitionIndex = 6151u;
#pragma pack(push, 1)
struct FromRange {
    ::System::Int32 value; // 0x0
    ::System::Int32 to; // 0x4
    ::System::Int32 count; // 0x8
    ::System::Int32 start; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F318F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMRANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMRANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetNonEnumeratedCount = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetNonEnumeratedCount { static constexpr ::std::uintptr_t rva = 0x3F31910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryGetNonEnumeratedCount"; using Fn = Fn_TryGetNonEnumeratedCount; };
    ::System::Boolean TryGetNonEnumeratedCount(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMRANGE_TRYGETNONENUMERATEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMRANGE_TRYGETNONENUMERATEDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetNonEnumeratedCount(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_TryGetSpan = ::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryGetSpan { static constexpr ::std::uintptr_t rva = 0x3193660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TryGetSpan"; using Fn = Fn_TryGetSpan; };
    ::System::Boolean TryGetSpan(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMRANGE_TRYGETSPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMRANGE_TRYGETSPAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetSpan(::Il2CppObject** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_TryCopyTo = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Index, const ::MethodInfo*);
    struct Hook_TryCopyTo { static constexpr ::std::uintptr_t rva = 0x3F31920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TryCopyTo"; using Fn = Fn_TryCopyTo; };
    ::System::Boolean TryCopyTo(::Il2CppObject* a1, ::System::Index a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMRANGE_TRYCOPYTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Index, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMRANGE_TRYCOPYTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryCopyTo(::Il2CppObject* a1, ::System::Index a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_TryGetNext = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetNext { static constexpr ::std::uintptr_t rva = 0x3F319B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TryGetNext"; using Fn = Fn_TryGetNext; };
    ::System::Boolean TryGetNext(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMRANGE_TRYGETNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMRANGE_TRYGETNEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetNext(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMRANGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMRANGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FillIncremental = ::System::Void (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FillIncremental { static constexpr ::std::uintptr_t rva = 0x21838D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillIncremental"; using Fn = Fn_FillIncremental; };
    static ::System::Void FillIncremental(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMRANGE_FILLINCREMENTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMRANGE_FILLINCREMENTAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FromRange) == 0x10, "FromRange size mismatch");
static_assert(offsetof(FromRange, value) == 0x0, "FromRange.value offset mismatch");
static_assert(offsetof(FromRange, to) == 0x4, "FromRange.to offset mismatch");
static_assert(offsetof(FromRange, count) == 0x8, "FromRange.count offset mismatch");
static_assert(offsetof(FromRange, start) == 0xC, "FromRange.start offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq::Linq
