#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS238_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2120A100)
#define SYSTEM_NET_HTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS238_0_BEGINGETRESPONSE_B_0_OFFSET UNITYSDK_OFFSET(0x212105A0)

namespace System::Net {
namespace offsets {
struct HttpWebRequest__u_u_c_u_DisplayClass238_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2860u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_aread = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2120A100u;
    static constexpr ::std::uintptr_t kRva_m_BeginGetResponse_b_u_0 = 0x212105A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpWebRequest__u_u_c_u_DisplayClass238_0_TypeDefinitionIndex = 2860u;
#pragma pack(push, 1)
class HttpWebRequest__u_u_c_u_DisplayClass238_0 : public ::Il2CppObject {
public:
    ::System::Net::HttpWebRequest* u_u_4_u_this; // 0x10
    ::System::Net::WebAsyncResult* aread; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2120A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS238_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS238_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginGetResponse_b_u_0 = ::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_m_BeginGetResponse_b_u_0 { static constexpr ::std::uintptr_t rva = 0x212105A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginGetResponse>b__0"; using Fn = Fn_m_BeginGetResponse_b_u_0; };
    ::System::Void m_BeginGetResponse_b_u_0(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS238_0_BEGINGETRESPONSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS238_0_BEGINGETRESPONSE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpWebRequest__u_u_c_u_DisplayClass238_0) == 0x20, "HttpWebRequest__u_u_c_u_DisplayClass238_0 size mismatch");
static_assert(offsetof(HttpWebRequest__u_u_c_u_DisplayClass238_0, u_u_4_u_this) == 0x10, "HttpWebRequest__u_u_c_u_DisplayClass238_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HttpWebRequest__u_u_c_u_DisplayClass238_0, aread) == 0x18, "HttpWebRequest__u_u_c_u_DisplayClass238_0.aread offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
