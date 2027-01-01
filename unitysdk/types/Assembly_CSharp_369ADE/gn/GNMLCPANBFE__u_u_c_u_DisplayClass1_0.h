#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDACJIEPOFF.h"

#define GNMLCPANBFE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C09D0)
#define GNMLCPANBFE_U_U_C_U_DISPLAYCLASS1_0_OBSERVEDETAILCURRENTSTAR_B_0_OFFSET UNITYSDK_OFFSET(0x175C1A20)

namespace offsets {
struct GNMLCPANBFE__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87825u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fieldInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C09D0u;
    static constexpr ::std::uintptr_t kRva_m_ObserveDetailCurrentStar_b_u_0 = 0x175C1A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMLCPANBFE__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 87825u;
#pragma pack(push, 1)
class GNMLCPANBFE__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::HOPKLLONKGK* fieldInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ObserveDetailCurrentStar_b_u_0 = ::Il2CppObject* (*)(void*, ::GDACJIEPOFF, const ::MethodInfo*);
    struct Hook_m_ObserveDetailCurrentStar_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175C1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveDetailCurrentStar>b__0"; using Fn = Fn_m_ObserveDetailCurrentStar_b_u_0; };
    ::Il2CppObject* m_ObserveDetailCurrentStar_b_u_0(::GDACJIEPOFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_U_DISPLAYCLASS1_0_OBSERVEDETAILCURRENTSTAR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GDACJIEPOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_U_DISPLAYCLASS1_0_OBSERVEDETAILCURRENTSTAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMLCPANBFE__u_u_c_u_DisplayClass1_0) == 0x18, "GNMLCPANBFE__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GNMLCPANBFE__u_u_c_u_DisplayClass1_0, fieldInfo) == 0x10, "GNMLCPANBFE__u_u_c_u_DisplayClass1_0.fieldInfo offset mismatch");
UNITYSDK_DIAG_POP
