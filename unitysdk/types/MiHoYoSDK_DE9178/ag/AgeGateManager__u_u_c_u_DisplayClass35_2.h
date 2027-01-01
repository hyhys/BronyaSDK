#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS35_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC5CB30)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS35_2_PROCESSAGEGATETICKET_B_5_OFFSET UNITYSDK_OFFSET(0x1DC5D3E0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct AgeGateManager__u_u_c_u_DisplayClass35_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9184u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_currentDialog = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC5CB30u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAgeGateTicket_b_u_5 = 0x1DC5D3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_u_DisplayClass35_2_TypeDefinitionIndex = 9184u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c_u_DisplayClass35_2 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Console::OS::AgeGateManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* currentDialog; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC5CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS35_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS35_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessAgeGateTicket_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessAgeGateTicket_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DC5D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProcessAgeGateTicket>b__5"; using Fn = Fn_m_ProcessAgeGateTicket_b_u_5; };
    ::System::Void m_ProcessAgeGateTicket_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS35_2_PROCESSAGEGATETICKET_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS35_2_PROCESSAGEGATETICKET_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c_u_DisplayClass35_2) == 0x20, "AgeGateManager__u_u_c_u_DisplayClass35_2 size mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass35_2, u_u_4_u_this) == 0x10, "AgeGateManager__u_u_c_u_DisplayClass35_2.u_u_4_u_this offset mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass35_2, currentDialog) == 0x18, "AgeGateManager__u_u_c_u_DisplayClass35_2.currentDialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
