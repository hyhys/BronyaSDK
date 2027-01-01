#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21225870)
#define SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_RUNWITHLOCK_B_0_OFFSET UNITYSDK_OFFSET(0x21226090)
#define SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_RUNWITHLOCK_B_1_OFFSET UNITYSDK_OFFSET(0x212260F0)

namespace System::Net {
namespace offsets {
struct SimpleAsyncResult__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2879u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_func = 0x10u;
    static constexpr ::std::size_t kField_locker = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21225870u;
    static constexpr ::std::uintptr_t kRva_m_RunWithLock_b_u_0 = 0x21226090u;
    static constexpr ::std::uintptr_t kRva_m_RunWithLock_b_u_1 = 0x212260F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleAsyncResult__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 2879u;
#pragma pack(push, 1)
class SimpleAsyncResult__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* func; // 0x10
    ::Il2CppObject* locker; // 0x18
    ::System::Net::SimpleAsyncCallback* callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21225870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunWithLock_b_u_0 = ::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_m_RunWithLock_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21226090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunWithLock>b__0"; using Fn = Fn_m_RunWithLock_b_u_0; };
    ::System::Boolean m_RunWithLock_b_u_0(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_RUNWITHLOCK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_RUNWITHLOCK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RunWithLock_b_u_1 = ::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_m_RunWithLock_b_u_1 { static constexpr ::std::uintptr_t rva = 0x212260F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunWithLock>b__1"; using Fn = Fn_m_RunWithLock_b_u_1; };
    ::System::Void m_RunWithLock_b_u_1(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_RUNWITHLOCK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_U_U_C_U_DISPLAYCLASS11_0_RUNWITHLOCK_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleAsyncResult__u_u_c_u_DisplayClass11_0) == 0x28, "SimpleAsyncResult__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(SimpleAsyncResult__u_u_c_u_DisplayClass11_0, func) == 0x10, "SimpleAsyncResult__u_u_c_u_DisplayClass11_0.func offset mismatch");
static_assert(offsetof(SimpleAsyncResult__u_u_c_u_DisplayClass11_0, locker) == 0x18, "SimpleAsyncResult__u_u_c_u_DisplayClass11_0.locker offset mismatch");
static_assert(offsetof(SimpleAsyncResult__u_u_c_u_DisplayClass11_0, callback) == 0x20, "SimpleAsyncResult__u_u_c_u_DisplayClass11_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
