#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Result.h"

#define R3_COMPLETESTATE_TRYSETRESULT_OFFSET UNITYSDK_OFFSET(0x3EC3A60)
#define R3_COMPLETESTATE_TRYSETDISPOSED_OFFSET UNITYSDK_OFFSET(0x3EC3B00)
#define R3_COMPLETESTATE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EC3B30)
#define R3_COMPLETESTATE_GET_ISCOMPLETEDORDISPOSED_OFFSET UNITYSDK_OFFSET(0x3EC3BA0)
#define R3_COMPLETESTATE_TRYGETRESULT_OFFSET UNITYSDK_OFFSET(0x3EC3BB0)
#define R3_COMPLETESTATE_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EC3BD0)
#define R3_COMPLETESTATE_THROWOBJECTDIPOSEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E3E9760)

namespace R3 {
namespace offsets {
struct CompleteState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completeState = 0x0u;
    static constexpr ::std::size_t kField_error = 0x8u;
    static constexpr ::std::uintptr_t kRva_TrySetResult = 0x3EC3A60u;
    static constexpr ::std::uintptr_t kRva_TrySetDisposed = 0x3EC3B00u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x3EC3B30u;
    static constexpr ::std::uintptr_t kRva_get_IsCompletedOrDisposed = 0x3EC3BA0u;
    static constexpr ::std::uintptr_t kRva_TryGetResult = 0x3EC3BB0u;
    static constexpr ::std::uintptr_t kRva_GetException = 0x3EC3BD0u;
    static constexpr ::std::uintptr_t kRva_ThrowObjectDiposedException = 0x1E3E9760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompleteState_TypeDefinitionIndex = 10459u;
#pragma pack(push, 1)
struct CompleteState {
    using ResultStatus = ::R3::CompleteState__ResultStatus;
    ::System::Int32 completeState; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Exception* error; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TrySetResult = ::R3::CompleteState__ResultStatus (*)(void*, ::R3::Result, const ::MethodInfo*);
    struct Hook_TrySetResult { static constexpr ::std::uintptr_t rva = 0x3EC3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetResult"; using Fn = Fn_TrySetResult; };
    ::R3::CompleteState__ResultStatus TrySetResult(::R3::Result a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPLETESTATE_TRYSETRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::CompleteState__ResultStatus (*)(void*, ::R3::Result, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPLETESTATE_TRYSETRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetDisposed = ::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TrySetDisposed { static constexpr ::std::uintptr_t rva = 0x3EC3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetDisposed"; using Fn = Fn_TrySetDisposed; };
    ::System::Boolean TrySetDisposed(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPLETESTATE_TRYSETDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPLETESTATE_TRYSETDISPOSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x3EC3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPLETESTATE_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPLETESTATE_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompletedOrDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompletedOrDisposed { static constexpr ::std::uintptr_t rva = 0x3EC3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompletedOrDisposed"; using Fn = Fn_get_IsCompletedOrDisposed; };
    ::System::Boolean get_IsCompletedOrDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPLETESTATE_GET_ISCOMPLETEDORDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPLETESTATE_GET_ISCOMPLETEDORDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetResult = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetResult { static constexpr ::std::uintptr_t rva = 0x3EC3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetResult"; using Fn = Fn_TryGetResult; };
    ::Il2CppObject* TryGetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPLETESTATE_TRYGETRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPLETESTATE_TRYGETRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_GetException { static constexpr ::std::uintptr_t rva = 0x3EC3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetException"; using Fn = Fn_GetException; };
    ::System::Exception* GetException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPLETESTATE_GETEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPLETESTATE_GETEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowObjectDiposedException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowObjectDiposedException { static constexpr ::std::uintptr_t rva = 0x1E3E9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowObjectDiposedException"; using Fn = Fn_ThrowObjectDiposedException; };
    static ::System::Void ThrowObjectDiposedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMPLETESTATE_THROWOBJECTDIPOSEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMPLETESTATE_THROWOBJECTDIPOSEDEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompleteState) == 0x10, "CompleteState size mismatch");
static_assert(offsetof(CompleteState, completeState) == 0x0, "CompleteState.completeState offset mismatch");
static_assert(offsetof(CompleteState, error) == 0x8, "CompleteState.error offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
