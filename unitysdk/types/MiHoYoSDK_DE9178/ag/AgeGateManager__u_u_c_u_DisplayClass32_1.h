#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS32_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE0E190)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS32_1_SHOWAGEGATEBIRTHDAYDIALOG_B_2_OFFSET UNITYSDK_OFFSET(0x1DE0E310)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct AgeGateManager__u_u_c_u_DisplayClass32_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8326u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_birthdayTimestamp = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE0E190u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeGateBirthdayDialog_b_u_2 = 0x1DE0E310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_u_DisplayClass32_1_TypeDefinitionIndex = 8326u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c_u_DisplayClass32_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HoYoPass::AgeGateManager__u_u_c_u_DisplayClass32_0* CS_u_8_u_locals1; // 0x10
    ::System::Int64 birthdayTimestamp; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE0E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS32_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS32_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgeGateBirthdayDialog_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgeGateBirthdayDialog_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DE0E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeGateBirthdayDialog>b__2"; using Fn = Fn_m_ShowAgeGateBirthdayDialog_b_u_2; };
    ::System::Void m_ShowAgeGateBirthdayDialog_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS32_1_SHOWAGEGATEBIRTHDAYDIALOG_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS32_1_SHOWAGEGATEBIRTHDAYDIALOG_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c_u_DisplayClass32_1) == 0x20, "AgeGateManager__u_u_c_u_DisplayClass32_1 size mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass32_1, CS_u_8_u_locals1) == 0x10, "AgeGateManager__u_u_c_u_DisplayClass32_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass32_1, birthdayTimestamp) == 0x18, "AgeGateManager__u_u_c_u_DisplayClass32_1.birthdayTimestamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
