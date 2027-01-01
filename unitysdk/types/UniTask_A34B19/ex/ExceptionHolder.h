#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x212C37B0)
#define CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212C37C0)
#define CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x212C3830)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ExceptionHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39980u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_exception = 0x10u;
    static constexpr ::std::size_t kField_calledGet = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212C37B0u;
    static constexpr ::std::uintptr_t kRva_GetException = 0x212C37C0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x212C3830u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExceptionHolder_TypeDefinitionIndex = 39980u;
#pragma pack(push, 1)
class ExceptionHolder : public ::Il2CppObject {
public:
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* exception; // 0x10
    ::System::Boolean calledGet; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212C37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::ExceptionServices::ExceptionDispatchInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetException = ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetException { static constexpr ::std::uintptr_t rva = 0x212C37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetException"; using Fn = Fn_GetException; };
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* GetException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_GETEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_GETEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x212C3830u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_EXCEPTIONHOLDER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExceptionHolder) == 0x20, "ExceptionHolder size mismatch");
static_assert(offsetof(ExceptionHolder, exception) == 0x10, "ExceptionHolder.exception offset mismatch");
static_assert(offsetof(ExceptionHolder, calledGet) == 0x18, "ExceptionHolder.calledGet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
