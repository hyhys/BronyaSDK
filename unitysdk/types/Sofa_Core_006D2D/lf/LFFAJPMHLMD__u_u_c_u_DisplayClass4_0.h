#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFFAJPMHLMD_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E23F70)
#define LFFAJPMHLMD_U_U_C_U_DISPLAYCLASS4_0_ONTICKIMPLEMENT_B_0_OFFSET UNITYSDK_OFFSET(0x20E249A0)

namespace offsets {
struct LFFAJPMHLMD__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46072u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deltaTime = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E23F70u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTickImplement_b_u_0 = 0x20E249A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFFAJPMHLMD__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 46072u;
#pragma pack(push, 1)
class LFFAJPMHLMD__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Single deltaTime; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E23F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTickImplement_b_u_0 = ::System::Void (*)(void*, ::CBHMKEHIDCA*, const ::MethodInfo*);
    struct Hook_u_u_OnTickImplement_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20E249A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTickImplement>b__0"; using Fn = Fn_u_u_OnTickImplement_b_u_0; };
    ::System::Void u_u_OnTickImplement_b_u_0(::CBHMKEHIDCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_U_U_C_U_DISPLAYCLASS4_0_ONTICKIMPLEMENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBHMKEHIDCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_U_U_C_U_DISPLAYCLASS4_0_ONTICKIMPLEMENT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFFAJPMHLMD__u_u_c_u_DisplayClass4_0) == 0x18, "LFFAJPMHLMD__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(LFFAJPMHLMD__u_u_c_u_DisplayClass4_0, deltaTime) == 0x10, "LFFAJPMHLMD__u_u_c_u_DisplayClass4_0.deltaTime offset mismatch");
UNITYSDK_DIAG_POP
