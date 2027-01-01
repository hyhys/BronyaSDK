#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28C320)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_RUN_OFFSET UNITYSDK_OFFSET(0x1E28CE00)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_INVOKEMOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E28D030)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncMethodBuilderCore__MoveNextRunner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1354u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_context = 0x10u;
    static constexpr ::std::size_t kField_m_stateMachine = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_invokeMoveNext = 0x1C050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28C320u;
    static constexpr ::std::uintptr_t kRva_Run = 0x1E28CE00u;
    static constexpr ::std::uintptr_t kRva_InvokeMoveNext = 0x1E28D030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMethodBuilderCore__MoveNextRunner_TypeDefinitionIndex = 1354u;
#pragma pack(push, 1)
class AsyncMethodBuilderCore__MoveNextRunner : public ::Il2CppObject {
public:
    ::System::Threading::ExecutionContext* m_context; // 0x10
    ::System::Runtime::CompilerServices::IAsyncStateMachine* m_stateMachine; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ContextCallback** StaticGet_s_invokeMoveNext() noexcept {
        return reinterpret_cast<::System::Threading::ContextCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncMethodBuilderCore__MoveNextRunner_TypeDefinitionIndex, 0x1C050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::ExecutionContext*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::ExecutionContext* a1, ::System::Runtime::CompilerServices::IAsyncStateMachine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ExecutionContext*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x1E28CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_RUN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeMoveNext = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeMoveNext { static constexpr ::std::uintptr_t rva = 0x1E28D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeMoveNext"; using Fn = Fn_InvokeMoveNext; };
    static ::System::Void InvokeMoveNext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_INVOKEMOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_MOVENEXTRUNNER_INVOKEMOVENEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncMethodBuilderCore__MoveNextRunner) == 0x20, "AsyncMethodBuilderCore__MoveNextRunner size mismatch");
static_assert(offsetof(AsyncMethodBuilderCore__MoveNextRunner, m_context) == 0x10, "AsyncMethodBuilderCore__MoveNextRunner.m_context offset mismatch");
static_assert(offsetof(AsyncMethodBuilderCore__MoveNextRunner, m_stateMachine) == 0x18, "AsyncMethodBuilderCore__MoveNextRunner.m_stateMachine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
