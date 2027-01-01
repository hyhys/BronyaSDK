#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E28D4B0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_CREATE_OFFSET UNITYSDK_OFFSET(0x1E28D3B0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17130)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_GET_TASK_OFFSET UNITYSDK_OFFSET(0x3154030)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETRESULT_OFFSET UNITYSDK_OFFSET(0x3EC0780)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EC07E0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncTaskMethodBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1350u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_builder = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_cachedCompleted = 0x1C130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E28D4B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E28D3B0u;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17130u;
    static constexpr ::std::uintptr_t kRva_get_Task = 0x3154030u;
    static constexpr ::std::uintptr_t kRva_SetResult = 0x3EC0780u;
    static constexpr ::std::uintptr_t kRva_SetException = 0x3EC07E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncTaskMethodBuilder_TypeDefinitionIndex = 1350u;
#pragma pack(push, 1)
struct AsyncTaskMethodBuilder {
    ::std::uint8_t m_builder[0x18]; // 0x0 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.Threading.Tasks.VoidTaskResult>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_cachedCompleted() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncTaskMethodBuilder_TypeDefinitionIndex, 0x1C130u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E28D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E28D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::AsyncTaskMethodBuilder (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Task = ::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Task { static constexpr ::std::uintptr_t rva = 0x3154030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Task"; using Fn = Fn_get_Task; };
    ::System::Threading::Tasks::Task* get_Task(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_GET_TASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_GET_TASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetResult { static constexpr ::std::uintptr_t rva = 0x3EC0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResult"; using Fn = Fn_SetResult; };
    ::System::Void SetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetException { static constexpr ::std::uintptr_t rva = 0x3EC07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetException"; using Fn = Fn_SetException; };
    ::System::Void SetException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKMETHODBUILDER_SETEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncTaskMethodBuilder) == 0x18, "AsyncTaskMethodBuilder size mismatch");
static_assert(offsetof(AsyncTaskMethodBuilder, m_builder) == 0x0, "AsyncTaskMethodBuilder.m_builder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
