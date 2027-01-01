#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOHFBGJHCMB_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD089100)
#define OOHFBGJHCMB_U_U_C_U_DISPLAYCLASS60_0_SHOWCONFIRMFORCESAVENORMALLINEUPDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0xD089930)

namespace offsets {
struct OOHFBGJHCMB__u_u_c_u_DisplayClass60_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65788u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD089100u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowConfirmForceSaveNormalLineupDialog_b_u_0 = 0xD089930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOHFBGJHCMB__u_u_c_u_DisplayClass60_0_TypeDefinitionIndex = 65788u;
#pragma pack(push, 1)
class OOHFBGJHCMB__u_u_c_u_DisplayClass60_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* result; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD089100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHFBGJHCMB_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHFBGJHCMB_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowConfirmForceSaveNormalLineupDialog_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ShowConfirmForceSaveNormalLineupDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD089930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowConfirmForceSaveNormalLineupDialog>b__0"; using Fn = Fn_u_u_ShowConfirmForceSaveNormalLineupDialog_b_u_0; };
    ::System::Void u_u_ShowConfirmForceSaveNormalLineupDialog_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHFBGJHCMB_U_U_C_U_DISPLAYCLASS60_0_SHOWCONFIRMFORCESAVENORMALLINEUPDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHFBGJHCMB_U_U_C_U_DISPLAYCLASS60_0_SHOWCONFIRMFORCESAVENORMALLINEUPDIALOG_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOHFBGJHCMB__u_u_c_u_DisplayClass60_0) == 0x18, "OOHFBGJHCMB__u_u_c_u_DisplayClass60_0 size mismatch");
static_assert(offsetof(OOHFBGJHCMB__u_u_c_u_DisplayClass60_0, result) == 0x10, "OOHFBGJHCMB__u_u_c_u_DisplayClass60_0.result offset mismatch");
UNITYSDK_DIAG_POP
