#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1146E0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E114720)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_THROWASYNCIFNECESSARY_B_17_0_OFFSET UNITYSDK_OFFSET(0x1E114730)

namespace System::Threading::Tasks {
namespace offsets {
struct AwaitTaskContinuation__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x29C70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x29C78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1146E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E114720u;
    static constexpr ::std::uintptr_t kRva_m_ThrowAsyncIfNecessary_b_u_17_0 = 0x1E114730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AwaitTaskContinuation__u_u_c_TypeDefinitionIndex = 926u;
#pragma pack(push, 1)
class AwaitTaskContinuation__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::Tasks::AwaitTaskContinuation__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::AwaitTaskContinuation__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AwaitTaskContinuation__u_u_c_TypeDefinitionIndex, 0x29C70u));
    }
    [[nodiscard]] static ::System::Threading::WaitCallback** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::System::Threading::WaitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AwaitTaskContinuation__u_u_c_TypeDefinitionIndex, 0x29C78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1146E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E114720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ThrowAsyncIfNecessary_b_u_17_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ThrowAsyncIfNecessary_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1E114730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ThrowAsyncIfNecessary>b__17_0"; using Fn = Fn_m_ThrowAsyncIfNecessary_b_u_17_0; };
    ::System::Void m_ThrowAsyncIfNecessary_b_u_17_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_THROWASYNCIFNECESSARY_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_U_U_C_THROWASYNCIFNECESSARY_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AwaitTaskContinuation__u_u_c) == 0x10, "AwaitTaskContinuation__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
