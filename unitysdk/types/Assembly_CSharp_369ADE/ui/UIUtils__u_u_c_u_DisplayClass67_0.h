#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BA240)
#define RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS67_0_SUSPENDUICAMERAINPUT_B_0_OFFSET UNITYSDK_OFFSET(0xF8BAA50)

namespace RPG::Client {
namespace offsets {
struct UIUtils__u_u_c_u_DisplayClass67_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76536u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_phase = 0x10u;
    static constexpr ::std::size_t kField_inputController = 0x18u;
    static constexpr ::std::size_t kField_rotationEnabled = 0x20u;
    static constexpr ::std::size_t kField_restored = 0x21u;
    static constexpr ::std::size_t kField_zoomEnabled = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BA240u;
    static constexpr ::std::uintptr_t kRva_m_SuspendUICameraInput_b_u_0 = 0xF8BAA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIUtils__u_u_c_u_DisplayClass67_0_TypeDefinitionIndex = 76536u;
#pragma pack(push, 1)
class UIUtils__u_u_c_u_DisplayClass67_0 : public ::Il2CppObject {
public:
    ::RPG::Client::AdventurePhase* phase; // 0x10
    ::RPG::Client::InputDataController* inputController; // 0x18
    ::System::Boolean rotationEnabled; // 0x20
    ::System::Boolean restored; // 0x21
    ::System::Boolean zoomEnabled; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SuspendUICameraInput_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SuspendUICameraInput_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF8BAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SuspendUICameraInput>b__0"; using Fn = Fn_m_SuspendUICameraInput_b_u_0; };
    ::System::Void m_SuspendUICameraInput_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS67_0_SUSPENDUICAMERAINPUT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS67_0_SUSPENDUICAMERAINPUT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIUtils__u_u_c_u_DisplayClass67_0) == 0x28, "UIUtils__u_u_c_u_DisplayClass67_0 size mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass67_0, phase) == 0x10, "UIUtils__u_u_c_u_DisplayClass67_0.phase offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass67_0, inputController) == 0x18, "UIUtils__u_u_c_u_DisplayClass67_0.inputController offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass67_0, rotationEnabled) == 0x20, "UIUtils__u_u_c_u_DisplayClass67_0.rotationEnabled offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass67_0, restored) == 0x21, "UIUtils__u_u_c_u_DisplayClass67_0.restored offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass67_0, zoomEnabled) == 0x22, "UIUtils__u_u_c_u_DisplayClass67_0.zoomEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
