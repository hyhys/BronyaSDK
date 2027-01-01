#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE90BF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_1_PROCESSAGEGATETICKET_B_3_OFFSET UNITYSDK_OFFSET(0x1DE91730)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct AgeGateManager__u_u_c_u_DisplayClass34_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8832u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_currentDialog = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE90BF0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAgeGateTicket_b_u_3 = 0x1DE91730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager__u_u_c_u_DisplayClass34_1_TypeDefinitionIndex = 8832u;
#pragma pack(push, 1)
class AgeGateManager__u_u_c_u_DisplayClass34_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::AgeGateManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::UI::OS::IAgeGateAgeAppealOptionDialog* currentDialog; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE90BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessAgeGateTicket_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessAgeGateTicket_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DE91730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProcessAgeGateTicket>b__3"; using Fn = Fn_m_ProcessAgeGateTicket_b_u_3; };
    ::System::Void m_ProcessAgeGateTicket_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_1_PROCESSAGEGATETICKET_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEMANAGER_U_U_C_U_DISPLAYCLASS34_1_PROCESSAGEGATETICKET_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager__u_u_c_u_DisplayClass34_1) == 0x20, "AgeGateManager__u_u_c_u_DisplayClass34_1 size mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass34_1, u_u_4_u_this) == 0x10, "AgeGateManager__u_u_c_u_DisplayClass34_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(AgeGateManager__u_u_c_u_DisplayClass34_1, currentDialog) == 0x18, "AgeGateManager__u_u_c_u_DisplayClass34_1.currentDialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
