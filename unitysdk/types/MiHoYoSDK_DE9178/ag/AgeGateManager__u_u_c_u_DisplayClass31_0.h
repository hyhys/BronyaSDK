#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE0C540)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_SHOWAGEGATECONFIRMDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0x1DE0DC80)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_SHOWAGEGATECONFIRMDIALOG_B_1_OFFSET UNITYSDK_OFFSET(0x1DE0DD70)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct AgeGateManager__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cbody = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE0C540u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeGateConfirmDialog_b_u_0 = 0x1DE0DC80u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeGateConfirmDialog_b_u_1 = 0x1DE0DD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 8324u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONObject* cbody; // 0x10
    ::MiHoYo::SDK::HoYoPass::AgeGateManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE0C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgeGateConfirmDialog_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgeGateConfirmDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE0DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeGateConfirmDialog>b__0"; using Fn = Fn_m_ShowAgeGateConfirmDialog_b_u_0; };
    ::System::Void m_ShowAgeGateConfirmDialog_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_SHOWAGEGATECONFIRMDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_SHOWAGEGATECONFIRMDIALOG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgeGateConfirmDialog_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgeGateConfirmDialog_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE0DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeGateConfirmDialog>b__1"; using Fn = Fn_m_ShowAgeGateConfirmDialog_b_u_1; };
    ::System::Void m_ShowAgeGateConfirmDialog_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_SHOWAGEGATECONFIRMDIALOG_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS31_0_SHOWAGEGATECONFIRMDIALOG_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c_u_DisplayClass31_0) == 0x20, "AgeGateManager__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass31_0, cbody) == 0x10, "AgeGateManager__u_u_c_u_DisplayClass31_0.cbody offset mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass31_0, u_u_4_u_this) == 0x18, "AgeGateManager__u_u_c_u_DisplayClass31_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
