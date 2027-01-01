#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICNAPAAPBCI_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1798FC60)
#define ICNAPAAPBCI_U_U_C_U_DISPLAYCLASS49_0_INITBATTLECAMERATARGETGROUP_B_0_OFFSET UNITYSDK_OFFSET(0x1798FC70)

namespace offsets {
struct ICNAPAAPBCI__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82125u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_brain = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1798FC60u;
    static constexpr ::std::uintptr_t kRva_u_u_InitBattleCameraTargetGroup_b_u_0 = 0x1798FC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICNAPAAPBCI__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 82125u;
#pragma pack(push, 1)
class ICNAPAAPBCI__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineBrain* brain; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1798FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitBattleCameraTargetGroup_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitBattleCameraTargetGroup_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1798FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitBattleCameraTargetGroup>b__0"; using Fn = Fn_u_u_InitBattleCameraTargetGroup_b_u_0; };
    ::System::Void u_u_InitBattleCameraTargetGroup_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_U_U_C_U_DISPLAYCLASS49_0_INITBATTLECAMERATARGETGROUP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_U_U_C_U_DISPLAYCLASS49_0_INITBATTLECAMERATARGETGROUP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICNAPAAPBCI__u_u_c_u_DisplayClass49_0) == 0x18, "ICNAPAAPBCI__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(ICNAPAAPBCI__u_u_c_u_DisplayClass49_0, brain) == 0x10, "ICNAPAAPBCI__u_u_c_u_DisplayClass49_0.brain offset mismatch");
UNITYSDK_DIAG_POP
