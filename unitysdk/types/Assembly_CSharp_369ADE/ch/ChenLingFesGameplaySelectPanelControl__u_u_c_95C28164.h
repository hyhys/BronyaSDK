#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSELECTPANELCONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDCF7A70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSELECTPANELCONTROL_U_U_C_U_DISPLAYCLASS15_0_ONTOGGLESELECTEXPANDED_B_0_OFFSET UNITYSDK_OFFSET(0xDCF8CA0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86766u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_switchVersion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCF7A70u;
    static constexpr ::std::uintptr_t kRva_u_u_OnToggleSelectExpanded_b_u_0 = 0xDCF8CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 86766u;
#pragma pack(push, 1)
class ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingFes::ChenLingFesGameplaySelectPanelControl* u_u_4_u_this; // 0x10
    ::System::Int32 switchVersion; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCF7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSELECTPANELCONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSELECTPANELCONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnToggleSelectExpanded_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnToggleSelectExpanded_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDCF8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnToggleSelectExpanded>b__0"; using Fn = Fn_u_u_OnToggleSelectExpanded_b_u_0; };
    ::System::Void u_u_OnToggleSelectExpanded_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSELECTPANELCONTROL_U_U_C_U_DISPLAYCLASS15_0_ONTOGGLESELECTEXPANDED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSELECTPANELCONTROL_U_U_C_U_DISPLAYCLASS15_0_ONTOGGLESELECTEXPANDED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0) == 0x20, "ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0, switchVersion) == 0x18, "ChenLingFesGameplaySelectPanelControl__u_u_c_u_DisplayClass15_0.switchVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
