#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEFDB0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS73_0_FINALLY_B_0_OFFSET UNITYSDK_OFFSET(0x1EBF1360)

namespace RPG::Client::Promises {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass73_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onComplete = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEFDB0u;
    static constexpr ::std::uintptr_t kRva_m_Finally_b_u_0 = 0x1EBF1360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass73_0_TypeDefinitionIndex = 10067u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass73_0 : public ::Il2CppObject {
public:
    ::System::Action* onComplete; // 0x10
    ::RPG::Client::Promises::Promise* promise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Finally_b_u_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Finally_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EBF1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Finally>b__0"; using Fn = Fn_m_Finally_b_u_0; };
    ::System::Void m_Finally_b_u_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS73_0_FINALLY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS73_0_FINALLY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass73_0) == 0x20, "Promise__u_u_c_u_DisplayClass73_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass73_0, onComplete) == 0x10, "Promise__u_u_c_u_DisplayClass73_0.onComplete offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass73_0, promise) == 0x18, "Promise__u_u_c_u_DisplayClass73_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
