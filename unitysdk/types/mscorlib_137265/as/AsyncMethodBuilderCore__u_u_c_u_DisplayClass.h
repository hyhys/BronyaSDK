#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28C3E0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_U_DISPLAYCLASS4_0_OUTPUTASYNCCAUSALITYEVENTS_B_0_OFFSET UNITYSDK_OFFSET(0x1E28CD00)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1356u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_continuation = 0x10u;
    static constexpr ::std::size_t kField_innerTask = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28C3E0u;
    static constexpr ::std::uintptr_t kRva_m_OutputAsyncCausalityEvents_b_u_0 = 0x1E28CD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 1356u;
#pragma pack(push, 1)
class AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* continuation; // 0x10
    ::System::Threading::Tasks::Task* innerTask; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OutputAsyncCausalityEvents_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OutputAsyncCausalityEvents_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E28CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OutputAsyncCausalityEvents>b__0"; using Fn = Fn_m_OutputAsyncCausalityEvents_b_u_0; };
    ::System::Void m_OutputAsyncCausalityEvents_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_U_DISPLAYCLASS4_0_OUTPUTASYNCCAUSALITYEVENTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_U_DISPLAYCLASS4_0_OUTPUTASYNCCAUSALITYEVENTS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0) == 0x20, "AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0, continuation) == 0x10, "AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0.continuation offset mismatch");
static_assert(offsetof(AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0, innerTask) == 0x18, "AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0.innerTask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
