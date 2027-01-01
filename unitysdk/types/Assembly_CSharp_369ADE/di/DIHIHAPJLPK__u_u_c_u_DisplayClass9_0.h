#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x109E4D20)
#define DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS9_0_TRIGGERGAINENERGYEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0x109E5990)

namespace offsets {
struct DIHIHAPJLPK__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59672u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_energyNum = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109E4D20u;
    static constexpr ::std::uintptr_t kRva_u_u_TriggerGainEnergyEffect_b_u_0 = 0x109E5990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIHIHAPJLPK__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 59672u;
#pragma pack(push, 1)
class DIHIHAPJLPK__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::DIHIHAPJLPK* u_u_4_u_this; // 0x10
    ::System::Int32 energyNum; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109E4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TriggerGainEnergyEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_TriggerGainEnergyEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x109E5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TriggerGainEnergyEffect>b__0"; using Fn = Fn_u_u_TriggerGainEnergyEffect_b_u_0; };
    ::System::Void u_u_TriggerGainEnergyEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS9_0_TRIGGERGAINENERGYEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS9_0_TRIGGERGAINENERGYEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIHIHAPJLPK__u_u_c_u_DisplayClass9_0) == 0x20, "DIHIHAPJLPK__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(DIHIHAPJLPK__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "DIHIHAPJLPK__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DIHIHAPJLPK__u_u_c_u_DisplayClass9_0, energyNum) == 0x18, "DIHIHAPJLPK__u_u_c_u_DisplayClass9_0.energyNum offset mismatch");
UNITYSDK_DIAG_POP
