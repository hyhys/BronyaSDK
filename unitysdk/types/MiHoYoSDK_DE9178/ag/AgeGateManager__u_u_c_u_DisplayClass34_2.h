#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE90F00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_2_PROCESSAGEGATETICKET_B_5_OFFSET UNITYSDK_OFFSET(0x1DE919F0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct AgeGateManager__u_u_c_u_DisplayClass34_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8833u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_errorDialog = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE90F00u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAgeGateTicket_b_u_5 = 0x1DE919F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_u_DisplayClass34_2_TypeDefinitionIndex = 8833u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c_u_DisplayClass34_2 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* errorDialog; // 0x10
    ::MiHoYo::SDK::PC::OS::CXHandheld::AgeGateManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE90F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessAgeGateTicket_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessAgeGateTicket_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DE919F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProcessAgeGateTicket>b__5"; using Fn = Fn_m_ProcessAgeGateTicket_b_u_5; };
    ::System::Void m_ProcessAgeGateTicket_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_2_PROCESSAGEGATETICKET_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_2_PROCESSAGEGATETICKET_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c_u_DisplayClass34_2) == 0x20, "AgeGateManager__u_u_c_u_DisplayClass34_2 size mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass34_2, errorDialog) == 0x10, "AgeGateManager__u_u_c_u_DisplayClass34_2.errorDialog offset mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass34_2, u_u_4_u_this) == 0x18, "AgeGateManager__u_u_c_u_DisplayClass34_2.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
