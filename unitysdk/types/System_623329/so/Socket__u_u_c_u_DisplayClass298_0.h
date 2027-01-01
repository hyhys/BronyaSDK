#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS298_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21232290)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS298_0_QUEUEIOSELECTORJOB_B_0_OFFSET UNITYSDK_OFFSET(0x21235070)

namespace System::Net::Sockets {
namespace offsets {
struct Socket__u_u_c_u_DisplayClass298_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2906u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_job = 0x18u;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21232290u;
    static constexpr ::std::uintptr_t kRva_m_QueueIOSelectorJob_b_u_0 = 0x21235070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Socket__u_u_c_u_DisplayClass298_0_TypeDefinitionIndex = 2906u;
#pragma pack(push, 1)
class Socket__u_u_c_u_DisplayClass298_0 : public ::Il2CppObject {
public:
    ::System::Net::Sockets::Socket* u_u_4_u_this; // 0x10
    ::System::IOSelectorJob* job; // 0x18
    ::System::IntPtr handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21232290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS298_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS298_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QueueIOSelectorJob_b_u_0 = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_m_QueueIOSelectorJob_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21235070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueueIOSelectorJob>b__0"; using Fn = Fn_m_QueueIOSelectorJob_b_u_0; };
    ::System::Void m_QueueIOSelectorJob_b_u_0(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS298_0_QUEUEIOSELECTORJOB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS298_0_QUEUEIOSELECTORJOB_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Socket__u_u_c_u_DisplayClass298_0) == 0x28, "Socket__u_u_c_u_DisplayClass298_0 size mismatch");
static_assert(offsetof(Socket__u_u_c_u_DisplayClass298_0, u_u_4_u_this) == 0x10, "Socket__u_u_c_u_DisplayClass298_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(Socket__u_u_c_u_DisplayClass298_0, job) == 0x18, "Socket__u_u_c_u_DisplayClass298_0.job offset mismatch");
static_assert(offsetof(Socket__u_u_c_u_DisplayClass298_0, handle) == 0x20, "Socket__u_u_c_u_DisplayClass298_0.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
