#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_2_CTOR_OFFSET UNITYSDK_OFFSET(0xB942FA0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_2_REQUESTHOSTADDR_B_4_OFFSET UNITYSDK_OFFSET(0xB943370)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47965u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB942FA0u;
    static constexpr ::std::uintptr_t kRva_m_RequestHostAddr_b_u_4 = 0xB943370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2_TypeDefinitionIndex = 47965u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* result; // 0x10
    ::MiHoYo::SDK::HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1* CS_u_8_u_locals2; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB942FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestHostAddr_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestHostAddr_b_u_4 { static constexpr ::std::uintptr_t rva = 0xB943370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestHostAddr>b__4"; using Fn = Fn_m_RequestHostAddr_b_u_4; };
    ::System::Void m_RequestHostAddr_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_2_REQUESTHOSTADDR_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_U_U_C_U_DISPLAYCLASS5_2_REQUESTHOSTADDR_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2) == 0x20, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2 size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2, result) == 0x10, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2.result offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2, CS_u_8_u_locals2) == 0x18, "HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2.CS_u_8_u_locals2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
