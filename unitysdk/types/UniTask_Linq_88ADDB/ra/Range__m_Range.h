#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x212B5960)
#define CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x212B5980)
#define CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_MOVENEXTASYNC_OFFSET UNITYSDK_OFFSET(0x212B5990)
#define CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0x212B5A80)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Range__m_Range_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47400u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_start = 0x18u;
    static constexpr ::std::size_t kField_current = 0x1Cu;
    static constexpr ::std::size_t kField_end = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212B5960u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x212B5980u;
    static constexpr int kSlot_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_MoveNextAsync = 0x212B5990u;
    static constexpr int kSlot_MoveNextAsync = 5;
    static constexpr ::std::uintptr_t kRva_DisposeAsync = 0x212B5A80u;
    static constexpr int kSlot_DisposeAsync = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Range__m_Range_TypeDefinitionIndex = 47400u;
#pragma pack(push, 1)
class Range__m_Range : public ::Il2CppObject {
public:
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::System::Int32 start; // 0x18
    ::System::Int32 current; // 0x1C
    ::System::Int32 end; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212B5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Current = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x212B5980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::Int32 get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MoveNextAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNextAsync { static constexpr ::std::uintptr_t rva = 0x212B5990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MoveNextAsync"; using Fn = Fn_MoveNextAsync; };
    ::Il2CppObject* MoveNextAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_MOVENEXTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_MOVENEXTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MoveNextAsync() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DisposeAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeAsync { static constexpr ::std::uintptr_t rva = 0x212B5A80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DisposeAsync"; using Fn = Fn_DisposeAsync; };
    ::Cysharp::Threading::Tasks::UniTask DisposeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_DISPOSEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_RANGE_M_RANGE_DISPOSEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_DisposeAsync() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Range__m_Range) == 0x28, "Range__m_Range size mismatch");
static_assert(offsetof(Range__m_Range, cancellationToken) == 0x10, "Range__m_Range.cancellationToken offset mismatch");
static_assert(offsetof(Range__m_Range, start) == 0x18, "Range__m_Range.start offset mismatch");
static_assert(offsetof(Range__m_Range, current) == 0x1C, "Range__m_Range.current offset mismatch");
static_assert(offsetof(Range__m_Range, end) == 0x20, "Range__m_Range.end offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
