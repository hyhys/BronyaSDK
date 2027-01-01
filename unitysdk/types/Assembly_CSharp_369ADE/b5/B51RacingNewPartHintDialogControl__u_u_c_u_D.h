#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B4140)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_ONCLOSECLICK_B_0_OFFSET UNITYSDK_OFFSET(0xD9B5210)
#define RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_ONCLOSECLICK_B_1_OFFSET UNITYSDK_OFFSET(0xD9B52B0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87244u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_vm = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::size_t kField_onComplete = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B4140u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseClick_b_u_0 = 0xD9B5210u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseClick_b_u_1 = 0xD9B52B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 87244u;
#pragma pack(push, 1)
class B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingNewPartHintDialogControl* u_u_4_u_this; // 0x10
    ::RPG::Client::B51Racing::B51RacingNewPartHintDialogViewModel* vm; // 0x18
    ::System::Action* u_u_9_u_1; // 0x20
    ::System::Action* onComplete; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCloseClick_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCloseClick_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD9B5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCloseClick>b__0"; using Fn = Fn_m_OnCloseClick_b_u_0; };
    ::System::Void m_OnCloseClick_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_ONCLOSECLICK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_ONCLOSECLICK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCloseClick_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCloseClick_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD9B52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCloseClick>b__1"; using Fn = Fn_m_OnCloseClick_b_u_1; };
    ::System::Void m_OnCloseClick_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_ONCLOSECLICK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWPARTHINTDIALOGCONTROL_U_U_C_U_DISPLAYCLASS14_0_ONCLOSECLICK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0) == 0x30, "B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x10, "B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0, vm) == 0x18, "B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0.vm offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0, u_u_9_u_1) == 0x20, "B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0, onComplete) == 0x28, "B51RacingNewPartHintDialogControl__u_u_c_u_DisplayClass14_0.onComplete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
