#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC5B780)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS48_0_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_B_0_OFFSET UNITYSDK_OFFSET(0x1DC5E280)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct AgeGateManager__u_u_c_u_DisplayClass48_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9187u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dialog = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC5B780u;
    static constexpr ::std::uintptr_t kRva_m_OnShowParentalControlProcessButtonPressed_b_u_0 = 0x1DC5E280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_u_DisplayClass48_0_TypeDefinitionIndex = 9187u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c_u_DisplayClass48_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* dialog; // 0x10
    ::MiHoYo::SDK::Console::OS::AgeGateManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC5B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowParentalControlProcessButtonPressed_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog*, const ::MethodInfo*);
    struct Hook_m_OnShowParentalControlProcessButtonPressed_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC5E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnShowParentalControlProcessButtonPressed>b__0"; using Fn = Fn_m_OnShowParentalControlProcessButtonPressed_b_u_0; };
    ::System::Void m_OnShowParentalControlProcessButtonPressed_b_u_0(::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS48_0_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS48_0_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c_u_DisplayClass48_0) == 0x20, "AgeGateManager__u_u_c_u_DisplayClass48_0 size mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass48_0, dialog) == 0x10, "AgeGateManager__u_u_c_u_DisplayClass48_0.dialog offset mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass48_0, u_u_4_u_this) == 0x18, "AgeGateManager__u_u_c_u_DisplayClass48_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
