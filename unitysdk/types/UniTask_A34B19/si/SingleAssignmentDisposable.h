#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x212C94B0)
#define CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x212C8FC0)
#define CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_GET_DISPOSABLE_OFFSET UNITYSDK_OFFSET(0x212C9070)
#define CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_SET_DISPOSABLE_OFFSET UNITYSDK_OFFSET(0x212C9080)
#define CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212C9300)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct SingleAssignmentDisposable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40282u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_current = 0x10u;
    static constexpr ::std::size_t kField_gate = 0x18u;
    static constexpr ::std::size_t kField_disposed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212C94B0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0x212C8FC0u;
    static constexpr ::std::uintptr_t kRva_get_Disposable = 0x212C9070u;
    static constexpr ::std::uintptr_t kRva_set_Disposable = 0x212C9080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x212C9300u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleAssignmentDisposable_TypeDefinitionIndex = 40282u;
#pragma pack(push, 1)
class SingleAssignmentDisposable : public ::Il2CppObject {
public:
    ::System::IDisposable* current; // 0x10
    ::Il2CppObject* gate; // 0x18
    ::System::Boolean disposed; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212C94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0x212C8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Disposable = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Disposable { static constexpr ::std::uintptr_t rva = 0x212C9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Disposable"; using Fn = Fn_get_Disposable; };
    ::System::IDisposable* get_Disposable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_GET_DISPOSABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_GET_DISPOSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Disposable = ::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_set_Disposable { static constexpr ::std::uintptr_t rva = 0x212C9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Disposable"; using Fn = Fn_set_Disposable; };
    ::System::Void set_Disposable(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_SET_DISPOSABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_SET_DISPOSABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x212C9300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_SINGLEASSIGNMENTDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleAssignmentDisposable) == 0x28, "SingleAssignmentDisposable size mismatch");
static_assert(offsetof(SingleAssignmentDisposable, current) == 0x10, "SingleAssignmentDisposable.current offset mismatch");
static_assert(offsetof(SingleAssignmentDisposable, gate) == 0x18, "SingleAssignmentDisposable.gate offset mismatch");
static_assert(offsetof(SingleAssignmentDisposable, disposed) == 0x20, "SingleAssignmentDisposable.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
