#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF87CF0)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWTEENAGERUSERAGREEMENT_B_0_OFFSET UNITYSDK_OFFSET(0x1DF8C6E0)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolManager__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8104u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_webView = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF87CF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowTeenagerUserAgreement_b_u_0 = 0x1DF8C6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 8104u;
#pragma pack(push, 1)
class ProtocolManager__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Web* webView; // 0x10
    ::MiHoYo::SDK::ProtocolManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF87CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTeenagerUserAgreement_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_ShowTeenagerUserAgreement_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF8C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowTeenagerUserAgreement>b__0"; using Fn = Fn_m_ShowTeenagerUserAgreement_b_u_0; };
    ::System::Void m_ShowTeenagerUserAgreement_b_u_0(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWTEENAGERUSERAGREEMENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWTEENAGERUSERAGREEMENT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager__u_u_c_u_DisplayClass51_0) == 0x20, "ProtocolManager__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass51_0, webView) == 0x10, "ProtocolManager__u_u_c_u_DisplayClass51_0.webView offset mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass51_0, u_u_4_u_this) == 0x18, "ProtocolManager__u_u_c_u_DisplayClass51_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
