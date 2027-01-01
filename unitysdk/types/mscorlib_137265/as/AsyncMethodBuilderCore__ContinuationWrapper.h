#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CONTINUATIONWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28CA70)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CONTINUATIONWRAPPER_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E28CDD0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncMethodBuilderCore__ContinuationWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1355u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_invokeAction = 0x10u;
    static constexpr ::std::size_t kField_m_innerTask = 0x18u;
    static constexpr ::std::size_t kField_m_continuation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28CA70u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E28CDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMethodBuilderCore__ContinuationWrapper_TypeDefinitionIndex = 1355u;
#pragma pack(push, 1)
class AsyncMethodBuilderCore__ContinuationWrapper : public ::Il2CppObject {
public:
    ::System::Action* m_invokeAction; // 0x10
    ::System::Threading::Tasks::Task* m_innerTask; // 0x18
    ::System::Action* m_continuation; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::Action* a2, ::System::Threading::Tasks::Task* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CONTINUATIONWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CONTINUATIONWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E28CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CONTINUATIONWRAPPER_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CONTINUATIONWRAPPER_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncMethodBuilderCore__ContinuationWrapper) == 0x28, "AsyncMethodBuilderCore__ContinuationWrapper size mismatch");
static_assert(offsetof(AsyncMethodBuilderCore__ContinuationWrapper, m_invokeAction) == 0x10, "AsyncMethodBuilderCore__ContinuationWrapper.m_invokeAction offset mismatch");
static_assert(offsetof(AsyncMethodBuilderCore__ContinuationWrapper, m_innerTask) == 0x18, "AsyncMethodBuilderCore__ContinuationWrapper.m_innerTask offset mismatch");
static_assert(offsetof(AsyncMethodBuilderCore__ContinuationWrapper, m_continuation) == 0x20, "AsyncMethodBuilderCore__ContinuationWrapper.m_continuation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
