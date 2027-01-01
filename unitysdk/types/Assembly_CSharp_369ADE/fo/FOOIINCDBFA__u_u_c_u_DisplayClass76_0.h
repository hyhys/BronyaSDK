#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOOIINCDBFA_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17332200)
#define FOOIINCDBFA_U_U_C_U_DISPLAYCLASS76_0_STARTPATHQUERY_B_0_OFFSET UNITYSDK_OFFSET(0x17333B90)

namespace offsets {
struct FOOIINCDBFA__u_u_c_u_DisplayClass76_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59483u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_request = 0x18u;
    static constexpr ::std::size_t kField_path = 0x20u;
    static constexpr ::std::size_t kField_op = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17332200u;
    static constexpr ::std::uintptr_t kRva_u_u_StartPathQuery_b_u_0 = 0x17333B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOOIINCDBFA__u_u_c_u_DisplayClass76_0_TypeDefinitionIndex = 59483u;
#pragma pack(push, 1)
class FOOIINCDBFA__u_u_c_u_DisplayClass76_0 : public ::Il2CppObject {
public:
    ::FOOIINCDBFA* u_u_4_u_this; // 0x10
    ::PEDAPLLONJD* request; // 0x18
    ::UnityEngine::AI::NavMeshPath* path; // 0x20
    ::UnityEngine::AI::NavMeshPathAsyncOperation* op; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17332200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartPathQuery_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*);
    struct Hook_u_u_StartPathQuery_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17333B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartPathQuery>b__0"; using Fn = Fn_u_u_StartPathQuery_b_u_0; };
    ::System::Void u_u_StartPathQuery_b_u_0(::UnityEngine::AsyncOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOIINCDBFA_U_U_C_U_DISPLAYCLASS76_0_STARTPATHQUERY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOIINCDBFA_U_U_C_U_DISPLAYCLASS76_0_STARTPATHQUERY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOOIINCDBFA__u_u_c_u_DisplayClass76_0) == 0x30, "FOOIINCDBFA__u_u_c_u_DisplayClass76_0 size mismatch");
static_assert(offsetof(FOOIINCDBFA__u_u_c_u_DisplayClass76_0, u_u_4_u_this) == 0x10, "FOOIINCDBFA__u_u_c_u_DisplayClass76_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FOOIINCDBFA__u_u_c_u_DisplayClass76_0, request) == 0x18, "FOOIINCDBFA__u_u_c_u_DisplayClass76_0.request offset mismatch");
static_assert(offsetof(FOOIINCDBFA__u_u_c_u_DisplayClass76_0, path) == 0x20, "FOOIINCDBFA__u_u_c_u_DisplayClass76_0.path offset mismatch");
static_assert(offsetof(FOOIINCDBFA__u_u_c_u_DisplayClass76_0, op) == 0x28, "FOOIINCDBFA__u_u_c_u_DisplayClass76_0.op offset mismatch");
UNITYSDK_DIAG_POP
