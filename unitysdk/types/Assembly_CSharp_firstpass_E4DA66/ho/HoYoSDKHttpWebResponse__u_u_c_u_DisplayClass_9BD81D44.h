#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB94F3D0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS7_0_DOLOGGER_B_0_OFFSET UNITYSDK_OFFSET(0xB94F6A0)

namespace MiHoYo::SDK::HttpDns {
namespace offsets {
struct HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48572u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strLogMsg = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94F3D0u;
    static constexpr ::std::uintptr_t kRva_m_DoLogger_b_u_0 = 0xB94F6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 48572u;
#pragma pack(push, 1)
class HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::String* strLogMsg; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoLogger_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoLogger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB94F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoLogger>b__0"; using Fn = Fn_m_DoLogger_b_u_0; };
    ::System::Void m_DoLogger_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS7_0_DOLOGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS7_0_DOLOGGER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass7_0) == 0x18, "HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass7_0, strLogMsg) == 0x10, "HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass7_0.strLogMsg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HttpDns
