#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA3440)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_1_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_4_OFFSET UNITYSDK_OFFSET(0x1DCA3A90)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass18_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9500u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCA3440u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaVerifyPhonePluginUI_b_u_4 = 0x1DCA3A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass18_1_TypeDefinitionIndex = 9500u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass18_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass18_0* CS_u_8_u_locals1; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCA3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaVerifyPhonePluginUI_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DCA3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaVerifyPhonePluginUI>b__4"; using Fn = Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_4; };
    ::System::Void m_ShowOverseaVerifyPhonePluginUI_b_u_4(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_1_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_1_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass18_1) == 0x20, "BindManager__u_u_c_u_DisplayClass18_1 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass18_1, CS_u_8_u_locals1) == 0x10, "BindManager__u_u_c_u_DisplayClass18_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass18_1, callback) == 0x18, "BindManager__u_u_c_u_DisplayClass18_1.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
