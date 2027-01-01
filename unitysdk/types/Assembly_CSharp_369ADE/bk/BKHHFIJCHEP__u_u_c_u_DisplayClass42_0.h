#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKHHFIJCHEP_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC823260)
#define BKHHFIJCHEP_U_U_C_U_DISPLAYCLASS42_0_ONROBOTCOMMUNICATEPERFORMANCE_B_0_OFFSET UNITYSDK_OFFSET(0xC830130)

namespace offsets {
struct BKHHFIJCHEP__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62820u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerUID = 0x10u;
    static constexpr ::std::size_t kField_communicateID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC823260u;
    static constexpr ::std::uintptr_t kRva_m_OnRobotCommunicatePerformance_b_u_0 = 0xC830130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKHHFIJCHEP__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 62820u;
#pragma pack(push, 1)
class BKHHFIJCHEP__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::System::UInt32 playerUID; // 0x10
    ::System::UInt32 communicateID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC823260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHHFIJCHEP_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHHFIJCHEP_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRobotCommunicatePerformance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRobotCommunicatePerformance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC830130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnRobotCommunicatePerformance>b__0"; using Fn = Fn_m_OnRobotCommunicatePerformance_b_u_0; };
    ::System::Void m_OnRobotCommunicatePerformance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHHFIJCHEP_U_U_C_U_DISPLAYCLASS42_0_ONROBOTCOMMUNICATEPERFORMANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHHFIJCHEP_U_U_C_U_DISPLAYCLASS42_0_ONROBOTCOMMUNICATEPERFORMANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKHHFIJCHEP__u_u_c_u_DisplayClass42_0) == 0x18, "BKHHFIJCHEP__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(BKHHFIJCHEP__u_u_c_u_DisplayClass42_0, playerUID) == 0x10, "BKHHFIJCHEP__u_u_c_u_DisplayClass42_0.playerUID offset mismatch");
static_assert(offsetof(BKHHFIJCHEP__u_u_c_u_DisplayClass42_0, communicateID) == 0x14, "BKHHFIJCHEP__u_u_c_u_DisplayClass42_0.communicateID offset mismatch");
UNITYSDK_DIAG_POP
