#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF8C240)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS38_0_SHOWOVERSEAPROTOCOLPLUGINUI_B_5_OFFSET UNITYSDK_OFFSET(0x1DF8C600)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolManager__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8101u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF8C240u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaProtocolPluginUI_b_u_5 = 0x1DF8C600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 8101u;
#pragma pack(push, 1)
class ProtocolManager__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::System::Action* cancel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF8C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaProtocolPluginUI_b_u_5 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_ShowOverseaProtocolPluginUI_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DF8C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaProtocolPluginUI>b__5"; using Fn = Fn_m_ShowOverseaProtocolPluginUI_b_u_5; };
    ::System::Void m_ShowOverseaProtocolPluginUI_b_u_5(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS38_0_SHOWOVERSEAPROTOCOLPLUGINUI_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS38_0_SHOWOVERSEAPROTOCOLPLUGINUI_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager__u_u_c_u_DisplayClass38_0) == 0x18, "ProtocolManager__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass38_0, cancel) == 0x10, "ProtocolManager__u_u_c_u_DisplayClass38_0.cancel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
