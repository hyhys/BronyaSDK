#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC305870)
#define KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS16_0_ONOPTIONSELECTED_B_0_OFFSET UNITYSDK_OFFSET(0xC308030)

namespace offsets {
struct KFBPMGMFPLG__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85000u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_employeeID = 0x18u;
    static constexpr ::std::size_t kField_optionID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC305870u;
    static constexpr ::std::uintptr_t kRva_m_OnOptionSelected_b_u_0 = 0xC308030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFBPMGMFPLG__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 85000u;
#pragma pack(push, 1)
class KFBPMGMFPLG__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::KFBPMGMFPLG* u_u_4_u_this; // 0x10
    ::System::UInt32 employeeID; // 0x18
    ::System::UInt32 optionID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC305870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOptionSelected_b_u_0 = ::System::Void (*)(void*, ::ICCEJJFNNBD*, const ::MethodInfo*);
    struct Hook_m_OnOptionSelected_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC308030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnOptionSelected>b__0"; using Fn = Fn_m_OnOptionSelected_b_u_0; };
    ::System::Void m_OnOptionSelected_b_u_0(::ICCEJJFNNBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS16_0_ONOPTIONSELECTED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCEJJFNNBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS16_0_ONOPTIONSELECTED_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFBPMGMFPLG__u_u_c_u_DisplayClass16_0) == 0x20, "KFBPMGMFPLG__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(KFBPMGMFPLG__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "KFBPMGMFPLG__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KFBPMGMFPLG__u_u_c_u_DisplayClass16_0, employeeID) == 0x18, "KFBPMGMFPLG__u_u_c_u_DisplayClass16_0.employeeID offset mismatch");
static_assert(offsetof(KFBPMGMFPLG__u_u_c_u_DisplayClass16_0, optionID) == 0x1C, "KFBPMGMFPLG__u_u_c_u_DisplayClass16_0.optionID offset mismatch");
UNITYSDK_DIAG_POP
