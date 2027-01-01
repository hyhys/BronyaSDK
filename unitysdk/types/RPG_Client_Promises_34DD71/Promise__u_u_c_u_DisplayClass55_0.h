#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEEEF0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_0_OFFSET UNITYSDK_OFFSET(0x1EBF05B0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_2_OFFSET UNITYSDK_OFFSET(0x1EBF07A0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_3_OFFSET UNITYSDK_OFFSET(0x1EBF07C0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_4_OFFSET UNITYSDK_OFFSET(0x1EBF07E0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_1_OFFSET UNITYSDK_OFFSET(0x1EBF0800)

namespace RPG::Client::Promises {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass55_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10054u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onResolved = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x20u;
    static constexpr ::std::size_t kField_resultPromise = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x30u;
    static constexpr ::std::size_t kField_onRejected = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEEEF0u;
    static constexpr ::std::uintptr_t kRva_m_Then_b_u_0 = 0x1EBF05B0u;
    static constexpr ::std::uintptr_t kRva_m_Then_b_u_2 = 0x1EBF07A0u;
    static constexpr ::std::uintptr_t kRva_m_Then_b_u_3 = 0x1EBF07C0u;
    static constexpr ::std::uintptr_t kRva_m_Then_b_u_4 = 0x1EBF07E0u;
    static constexpr ::std::uintptr_t kRva_m_Then_b_u_1 = 0x1EBF0800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass55_0_TypeDefinitionIndex = 10054u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass55_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onResolved; // 0x10
    ::Il2CppObject* u_u_9_u_4; // 0x18
    ::Il2CppObject* u_u_9_u_2; // 0x20
    ::RPG::Client::Promises::Promise* resultPromise; // 0x28
    ::System::Action* u_u_9_u_3; // 0x30
    ::Il2CppObject* onRejected; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Then_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Then_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EBF05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Then>b__0"; using Fn = Fn_m_Then_b_u_0; };
    ::System::Void m_Then_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Then_b_u_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_Then_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1EBF07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Then>b__2"; using Fn = Fn_m_Then_b_u_2; };
    ::System::Void m_Then_b_u_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Then_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Then_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1EBF07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Then>b__3"; using Fn = Fn_m_Then_b_u_3; };
    ::System::Void m_Then_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Then_b_u_4 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Then_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1EBF07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Then>b__4"; using Fn = Fn_m_Then_b_u_4; };
    ::System::Void m_Then_b_u_4(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Then_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Then_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1EBF0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Then>b__1"; using Fn = Fn_m_Then_b_u_1; };
    ::System::Void m_Then_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS55_0_THEN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass55_0) == 0x40, "Promise__u_u_c_u_DisplayClass55_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass55_0, onResolved) == 0x10, "Promise__u_u_c_u_DisplayClass55_0.onResolved offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass55_0, u_u_9_u_4) == 0x18, "Promise__u_u_c_u_DisplayClass55_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass55_0, u_u_9_u_2) == 0x20, "Promise__u_u_c_u_DisplayClass55_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass55_0, resultPromise) == 0x28, "Promise__u_u_c_u_DisplayClass55_0.resultPromise offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass55_0, u_u_9_u_3) == 0x30, "Promise__u_u_c_u_DisplayClass55_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass55_0, onRejected) == 0x38, "Promise__u_u_c_u_DisplayClass55_0.onRejected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
