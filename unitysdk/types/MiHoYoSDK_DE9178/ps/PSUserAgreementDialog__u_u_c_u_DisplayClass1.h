#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSUserAgreementDialog__DisplayMode.h"

#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF3D1D0)
#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS16_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF3EB40)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSUserAgreementDialog__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9065u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF3D1D0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DF3EB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSUserAgreementDialog__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 9065u;
#pragma pack(push, 1)
class PSUserAgreementDialog__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode mode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF3D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PS::PSUserAgreementDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF3EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::PS::PSUserAgreementDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS16_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PS::PSUserAgreementDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS16_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSUserAgreementDialog__u_u_c_u_DisplayClass16_0) == 0x18, "PSUserAgreementDialog__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(PSUserAgreementDialog__u_u_c_u_DisplayClass16_0, mode) == 0x10, "PSUserAgreementDialog__u_u_c_u_DisplayClass16_0.mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
