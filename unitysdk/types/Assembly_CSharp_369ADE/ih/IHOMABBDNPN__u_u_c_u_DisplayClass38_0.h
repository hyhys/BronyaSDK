#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define IHOMABBDNPN_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD9FB00)
#define IHOMABBDNPN_U_U_C_U_DISPLAYCLASS38_0_TRIGGERADVEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xBDA0930)

namespace offsets {
struct IHOMABBDNPN__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59688u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_followTargetAlways = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD9FB00u;
    static constexpr ::std::uintptr_t kRva_m_TriggerAdvEffect_b_u_0 = 0xBDA0930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHOMABBDNPN__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 59688u;
#pragma pack(push, 1)
class IHOMABBDNPN__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::System::Boolean followTargetAlways; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD9FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerAdvEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_TriggerAdvEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDA0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerAdvEffect>b__0"; using Fn = Fn_m_TriggerAdvEffect_b_u_0; };
    ::System::Void m_TriggerAdvEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_U_U_C_U_DISPLAYCLASS38_0_TRIGGERADVEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_U_U_C_U_DISPLAYCLASS38_0_TRIGGERADVEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHOMABBDNPN__u_u_c_u_DisplayClass38_0) == 0x18, "IHOMABBDNPN__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(IHOMABBDNPN__u_u_c_u_DisplayClass38_0, followTargetAlways) == 0x10, "IHOMABBDNPN__u_u_c_u_DisplayClass38_0.followTargetAlways offset mismatch");
UNITYSDK_DIAG_POP
