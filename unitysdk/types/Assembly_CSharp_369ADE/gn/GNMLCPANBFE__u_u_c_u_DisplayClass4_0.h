#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDACJIEPOFF.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define GNMLCPANBFE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C11B0)
#define GNMLCPANBFE_U_U_C_U_DISPLAYCLASS4_0_OBSERVECURRENTSTAR_B_1_OFFSET UNITYSDK_OFFSET(0x175C1A70)

namespace offsets {
struct GNMLCPANBFE__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87827u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fieldInfo = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C11B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ObserveCurrentStar_b_u_1 = 0x175C1A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMLCPANBFE__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 87827u;
#pragma pack(push, 1)
class GNMLCPANBFE__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::HOPKLLONKGK* fieldInfo; // 0x10
    ::GDACJIEPOFF target; // 0x18
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ObserveCurrentStar_b_u_1 = ::LBFHCFPEDFC* (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_ObserveCurrentStar_b_u_1 { static constexpr ::std::uintptr_t rva = 0x175C1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ObserveCurrentStar>b__1"; using Fn = Fn_u_u_ObserveCurrentStar_b_u_1; };
    ::LBFHCFPEDFC* u_u_ObserveCurrentStar_b_u_1(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_U_DISPLAYCLASS4_0_OBSERVECURRENTSTAR_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBFHCFPEDFC* (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_U_DISPLAYCLASS4_0_OBSERVECURRENTSTAR_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMLCPANBFE__u_u_c_u_DisplayClass4_0) == 0x30, "GNMLCPANBFE__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GNMLCPANBFE__u_u_c_u_DisplayClass4_0, fieldInfo) == 0x10, "GNMLCPANBFE__u_u_c_u_DisplayClass4_0.fieldInfo offset mismatch");
static_assert(offsetof(GNMLCPANBFE__u_u_c_u_DisplayClass4_0, target) == 0x18, "GNMLCPANBFE__u_u_c_u_DisplayClass4_0.target offset mismatch");
UNITYSDK_DIAG_POP
