#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET UNITYSDK_OFFSET(0xB94DB30)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_GETRESPONSE_B_2_OFFSET UNITYSDK_OFFSET(0xB94EA40)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_GETRESPONSE_B_3_OFFSET UNITYSDK_OFFSET(0xB94EA90)

namespace MiHoYo::SDK::HttpDns {
namespace offsets {
struct HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48576u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x18u;
    static constexpr ::std::size_t kField_mre = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94DB30u;
    static constexpr ::std::uintptr_t kRva_m_GetResponse_b_u_2 = 0xB94EA40u;
    static constexpr ::std::uintptr_t kRva_m_GetResponse_b_u_3 = 0xB94EA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1_TypeDefinitionIndex = 48576u;
#pragma pack(push, 1)
class HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_0* CS_u_8_u_locals1; // 0x10
    ::System::Action* u_u_9_u_3; // 0x18
    ::System::Threading::ManualResetEvent* mre; // 0x20
    ::Il2CppObject* u_u_9_u_2; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetResponse_b_u_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetResponse_b_u_2 { static constexpr ::std::uintptr_t rva = 0xB94EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResponse>b__2"; using Fn = Fn_m_GetResponse_b_u_2; };
    ::System::Void m_GetResponse_b_u_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_GETRESPONSE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_GETRESPONSE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetResponse_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetResponse_b_u_3 { static constexpr ::std::uintptr_t rva = 0xB94EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResponse>b__3"; using Fn = Fn_m_GetResponse_b_u_3; };
    ::System::Void m_GetResponse_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_GETRESPONSE_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_1_GETRESPONSE_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1) == 0x30, "HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1 size mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1, CS_u_8_u_locals1) == 0x10, "HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1, u_u_9_u_3) == 0x18, "HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1.u_u_9_u_3 offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1, mre) == 0x20, "HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1.mre offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1, u_u_9_u_2) == 0x28, "HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HttpDns
