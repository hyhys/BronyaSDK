#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD66A50)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS41_0_SHOWPAYAGELIMITLEGACY_B_0_OFFSET UNITYSDK_OFFSET(0x1DD6F960)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9461u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeCallback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD66A50u;
    static constexpr ::std::uintptr_t kRva_m_ShowPayAgeLimitLegacy_b_u_0 = 0x1DD6F960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 9461u;
#pragma pack(push, 1)
class OverseaPayManager__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::System::Action* closeCallback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD66A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPayAgeLimitLegacy_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_ShowPayAgeLimitLegacy_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD6F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPayAgeLimitLegacy>b__0"; using Fn = Fn_m_ShowPayAgeLimitLegacy_b_u_0; };
    ::System::Void m_ShowPayAgeLimitLegacy_b_u_0(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS41_0_SHOWPAYAGELIMITLEGACY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS41_0_SHOWPAYAGELIMITLEGACY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager__u_u_c_u_DisplayClass41_0) == 0x18, "OverseaPayManager__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass41_0, closeCallback) == 0x10, "OverseaPayManager__u_u_c_u_DisplayClass41_0.closeCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
