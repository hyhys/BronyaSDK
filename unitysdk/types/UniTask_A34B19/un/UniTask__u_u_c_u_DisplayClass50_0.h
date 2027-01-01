#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITASK_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0x212EC880)
#define CYSHARP_THREADING_TASKS_UNITASK_U_U_C_U_DISPLAYCLASS50_0_UNITYACTION_B_0_OFFSET UNITYSDK_OFFSET(0x212EEF50)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTask__u_u_c_u_DisplayClass50_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39929u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_asyncAction = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212EC880u;
    static constexpr ::std::uintptr_t kRva_m_UnityAction_b_u_0 = 0x212EEF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTask__u_u_c_u_DisplayClass50_0_TypeDefinitionIndex = 39929u;
#pragma pack(push, 1)
class UniTask__u_u_c_u_DisplayClass50_0 : public ::Il2CppObject {
public:
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::Il2CppObject* asyncAction; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212EC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnityAction_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnityAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0x212EEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnityAction>b__0"; using Fn = Fn_m_UnityAction_b_u_0; };
    ::System::Void m_UnityAction_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_U_U_C_U_DISPLAYCLASS50_0_UNITYACTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_U_U_C_U_DISPLAYCLASS50_0_UNITYACTION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTask__u_u_c_u_DisplayClass50_0) == 0x20, "UniTask__u_u_c_u_DisplayClass50_0 size mismatch");
static_assert(offsetof(UniTask__u_u_c_u_DisplayClass50_0, cancellationToken) == 0x10, "UniTask__u_u_c_u_DisplayClass50_0.cancellationToken offset mismatch");
static_assert(offsetof(UniTask__u_u_c_u_DisplayClass50_0, asyncAction) == 0x18, "UniTask__u_u_c_u_DisplayClass50_0.asyncAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
