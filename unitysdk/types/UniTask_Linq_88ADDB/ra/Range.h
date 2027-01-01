#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_RANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x212B58F0)
#define CYSHARP_THREADING_TASKS_LINQ_RANGE_GETASYNCENUMERATOR_OFFSET UNITYSDK_OFFSET(0x212B5900)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Range_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47399u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_start = 0x10u;
    static constexpr ::std::size_t kField_end = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212B58F0u;
    static constexpr ::std::uintptr_t kRva_GetAsyncEnumerator = 0x212B5900u;
    static constexpr int kSlot_GetAsyncEnumerator = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Range_TypeDefinitionIndex = 47399u;
#pragma pack(push, 1)
class Range : public ::Il2CppObject {
public:
    using m_Range = ::Cysharp::Threading::Tasks::Linq::Range__m_Range;
    ::System::Int32 start; // 0x10
    ::System::Int32 end; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212B58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_RANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_RANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncEnumerator = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncEnumerator { static constexpr ::std::uintptr_t rva = 0x212B5900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAsyncEnumerator"; using Fn = Fn_GetAsyncEnumerator; };
    ::Il2CppObject* GetAsyncEnumerator(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_RANGE_GETASYNCENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_RANGE_GETASYNCENUMERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAsyncEnumerator(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Range) == 0x18, "Range size mismatch");
static_assert(offsetof(Range, start) == 0x10, "Range.start offset mismatch");
static_assert(offsetof(Range, end) == 0x14, "Range.end offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
