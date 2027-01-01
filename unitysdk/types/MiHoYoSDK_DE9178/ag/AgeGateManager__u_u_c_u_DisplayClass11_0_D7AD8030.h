#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC5CCA0)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS11_0_HANDLEAGEGATEFROMERRORCODE_B_1_OFFSET UNITYSDK_OFFSET(0x1DC5CCB0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct AgeGateManager__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9180u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentDialog = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC5CCA0u;
    static constexpr ::std::uintptr_t kRva_m_HandleAgeGateFromErrorCode_b_u_1 = 0x1DC5CCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 9180u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* currentDialog; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC5CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleAgeGateFromErrorCode_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleAgeGateFromErrorCode_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DC5CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleAgeGateFromErrorCode>b__1"; using Fn = Fn_m_HandleAgeGateFromErrorCode_b_u_1; };
    ::System::Void m_HandleAgeGateFromErrorCode_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS11_0_HANDLEAGEGATEFROMERRORCODE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS11_0_HANDLEAGEGATEFROMERRORCODE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c_u_DisplayClass11_0) == 0x18, "AgeGateManager__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass11_0, currentDialog) == 0x10, "AgeGateManager__u_u_c_u_DisplayClass11_0.currentDialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
