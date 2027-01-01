#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS242_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21231850)
#define SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS242_0_BEGINSENDCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x21234F80)

namespace System::Net::Sockets {
namespace offsets {
struct Socket__u_u_c_u_DisplayClass242_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2905u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sent_so_far = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21231850u;
    static constexpr ::std::uintptr_t kRva_m_BeginSendCallback_b_u_0 = 0x21234F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Socket__u_u_c_u_DisplayClass242_0_TypeDefinitionIndex = 2905u;
#pragma pack(push, 1)
class Socket__u_u_c_u_DisplayClass242_0 : public ::Il2CppObject {
public:
    ::System::Int32 sent_so_far; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21231850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS242_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS242_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginSendCallback_b_u_0 = ::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook_m_BeginSendCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21234F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginSendCallback>b__0"; using Fn = Fn_m_BeginSendCallback_b_u_0; };
    ::System::Void m_BeginSendCallback_b_u_0(::System::IOAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS242_0_BEGINSENDCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_U_U_C_U_DISPLAYCLASS242_0_BEGINSENDCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Socket__u_u_c_u_DisplayClass242_0) == 0x18, "Socket__u_u_c_u_DisplayClass242_0 size mismatch");
static_assert(offsetof(Socket__u_u_c_u_DisplayClass242_0, sent_so_far) == 0x10, "Socket__u_u_c_u_DisplayClass242_0.sent_so_far offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
