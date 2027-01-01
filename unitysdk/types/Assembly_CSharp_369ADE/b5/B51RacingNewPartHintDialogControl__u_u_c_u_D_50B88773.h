#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5450)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS18_1_ONCONFIRMCLICK_B_1_OFFSET UNITYSDK_OFFSET(0xD9B5460)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87246u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_vm = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5450u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirmClick_b_u_1 = 0xD9B5460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1_TypeDefinitionIndex = 87246u;
#pragma pack(push, 1)
class B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1 : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_0* CS_u_8_u_locals1; // 0x10
    ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel* vm; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS18_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConfirmClick_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConfirmClick_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD9B5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnConfirmClick>b__1"; using Fn = Fn_m_OnConfirmClick_b_u_1; };
    ::System::Void m_OnConfirmClick_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS18_1_ONCONFIRMCLICK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS18_1_ONCONFIRMCLICK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1) == 0x20, "B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1 size mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1, CS_u_8_u_locals1) == 0x10, "B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1, vm) == 0x18, "B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass18_1.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
