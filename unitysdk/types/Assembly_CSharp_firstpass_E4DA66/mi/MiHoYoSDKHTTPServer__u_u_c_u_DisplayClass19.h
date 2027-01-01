#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB969320)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_U_U_C_U_DISPLAYCLASS19_0_BEGINACCEPTTCPCLIENT_B_0_OFFSET UNITYSDK_OFFSET(0xB969B50)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48164u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_client = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB969320u;
    static constexpr ::std::uintptr_t kRva_m_BeginAcceptTcpClient_b_u_0 = 0xB969B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 48164u;
#pragma pack(push, 1)
class MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::System::Net::Sockets::TcpClient* client; // 0x10
    ::MiHoYo::SDK::MiHoYoSDKHTTPServer* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB969320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginAcceptTcpClient_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BeginAcceptTcpClient_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB969B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginAcceptTcpClient>b__0"; using Fn = Fn_m_BeginAcceptTcpClient_b_u_0; };
    ::System::Void m_BeginAcceptTcpClient_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_U_U_C_U_DISPLAYCLASS19_0_BEGINACCEPTTCPCLIENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_U_U_C_U_DISPLAYCLASS19_0_BEGINACCEPTTCPCLIENT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0) == 0x20, "MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0, client) == 0x10, "MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0.client offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x18, "MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
