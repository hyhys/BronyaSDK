#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21245720)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS75_0_SETHEADERSASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x21246780)

namespace System::Net {
namespace offsets {
struct WebConnectionStream__u_u_c_u_DisplayClass75_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2889u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_setInternalLength = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21245720u;
    static constexpr ::std::uintptr_t kRva_m_SetHeadersAsync_b_u_0 = 0x21246780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebConnectionStream__u_u_c_u_DisplayClass75_0_TypeDefinitionIndex = 2889u;
#pragma pack(push, 1)
class WebConnectionStream__u_u_c_u_DisplayClass75_0 : public ::Il2CppObject {
public:
    ::System::Net::WebConnectionStream* u_u_4_u_this; // 0x10
    ::System::Boolean setInternalLength; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21245720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetHeadersAsync_b_u_0 = ::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_m_SetHeadersAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21246780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetHeadersAsync>b__0"; using Fn = Fn_m_SetHeadersAsync_b_u_0; };
    ::System::Boolean m_SetHeadersAsync_b_u_0(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS75_0_SETHEADERSASYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS75_0_SETHEADERSASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebConnectionStream__u_u_c_u_DisplayClass75_0) == 0x20, "WebConnectionStream__u_u_c_u_DisplayClass75_0 size mismatch");
static_assert(offsetof(WebConnectionStream__u_u_c_u_DisplayClass75_0, u_u_4_u_this) == 0x10, "WebConnectionStream__u_u_c_u_DisplayClass75_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(WebConnectionStream__u_u_c_u_DisplayClass75_0, setInternalLength) == 0x18, "WebConnectionStream__u_u_c_u_DisplayClass75_0.setInternalLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
