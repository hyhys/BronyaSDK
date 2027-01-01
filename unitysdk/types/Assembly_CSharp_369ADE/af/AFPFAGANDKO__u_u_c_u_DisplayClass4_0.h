#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFPFAGANDKO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAC1190)
#define AFPFAGANDKO_U_U_C_U_DISPLAYCLASS4_0_ADDPRISMTRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0xDAC3180)

namespace offsets {
struct AFPFAGANDKO__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77328u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onEnter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAC1190u;
    static constexpr ::std::uintptr_t kRva_m_AddPrismTrigger_b_u_0 = 0xDAC3180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFPFAGANDKO__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 77328u;
#pragma pack(push, 1)
class AFPFAGANDKO__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* onEnter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAC1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPFAGANDKO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPFAGANDKO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPrismTrigger_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AddPrismTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDAC3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddPrismTrigger>b__0"; using Fn = Fn_m_AddPrismTrigger_b_u_0; };
    ::System::Void m_AddPrismTrigger_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPFAGANDKO_U_U_C_U_DISPLAYCLASS4_0_ADDPRISMTRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPFAGANDKO_U_U_C_U_DISPLAYCLASS4_0_ADDPRISMTRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFPFAGANDKO__u_u_c_u_DisplayClass4_0) == 0x18, "AFPFAGANDKO__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(AFPFAGANDKO__u_u_c_u_DisplayClass4_0, onEnter) == 0x10, "AFPFAGANDKO__u_u_c_u_DisplayClass4_0.onEnter offset mismatch");
UNITYSDK_DIAG_POP
