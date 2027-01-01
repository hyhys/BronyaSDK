#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEEF70)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_THEN_B_0_OFFSET UNITYSDK_OFFSET(0x1EBF0850)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_THEN_B_1_OFFSET UNITYSDK_OFFSET(0x1EBF0890)

namespace RPG::Client::Promises {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass56_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10055u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onRejected = 0x10u;
    static constexpr ::std::size_t kField_onResolved = 0x18u;
    static constexpr ::std::size_t kField_resultPromise = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEEF70u;
    static constexpr ::std::uintptr_t kRva_m_Then_b_u_0 = 0x1EBF0850u;
    static constexpr ::std::uintptr_t kRva_m_Then_b_u_1 = 0x1EBF0890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass56_0_TypeDefinitionIndex = 10055u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass56_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onRejected; // 0x10
    ::System::Action* onResolved; // 0x18
    ::RPG::Client::Promises::Promise* resultPromise; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Then_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Then_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EBF0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Then>b__0"; using Fn = Fn_m_Then_b_u_0; };
    ::System::Void m_Then_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_THEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_THEN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Then_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Then_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1EBF0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Then>b__1"; using Fn = Fn_m_Then_b_u_1; };
    ::System::Void m_Then_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_THEN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS56_0_THEN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass56_0) == 0x28, "Promise__u_u_c_u_DisplayClass56_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass56_0, onRejected) == 0x10, "Promise__u_u_c_u_DisplayClass56_0.onRejected offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass56_0, onResolved) == 0x18, "Promise__u_u_c_u_DisplayClass56_0.onResolved offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass56_0, resultPromise) == 0x20, "Promise__u_u_c_u_DisplayClass56_0.resultPromise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
