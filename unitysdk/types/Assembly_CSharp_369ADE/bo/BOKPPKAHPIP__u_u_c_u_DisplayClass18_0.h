#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define BOKPPKAHPIP_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD148290)
#define BOKPPKAHPIP_U_U_C_U_DISPLAYCLASS18_0_STARTROUTEBGCURVEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xD148300)

namespace offsets {
struct BOKPPKAHPIP__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83478u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_attachTransform = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD148290u;
    static constexpr ::std::uintptr_t kRva_u_u_StartRouteBgCurveEffect_b_u_0 = 0xD148300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOKPPKAHPIP__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 83478u;
#pragma pack(push, 1)
class BOKPPKAHPIP__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::BOKPPKAHPIP* u_u_4_u_this; // 0x10
    ::UnityEngine::Transform* attachTransform; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD148290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOKPPKAHPIP_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOKPPKAHPIP_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartRouteBgCurveEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_StartRouteBgCurveEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD148300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartRouteBgCurveEffect>b__0"; using Fn = Fn_u_u_StartRouteBgCurveEffect_b_u_0; };
    ::System::Void u_u_StartRouteBgCurveEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOKPPKAHPIP_U_U_C_U_DISPLAYCLASS18_0_STARTROUTEBGCURVEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOKPPKAHPIP_U_U_C_U_DISPLAYCLASS18_0_STARTROUTEBGCURVEEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOKPPKAHPIP__u_u_c_u_DisplayClass18_0) == 0x20, "BOKPPKAHPIP__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(BOKPPKAHPIP__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "BOKPPKAHPIP__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BOKPPKAHPIP__u_u_c_u_DisplayClass18_0, attachTransform) == 0x18, "BOKPPKAHPIP__u_u_c_u_DisplayClass18_0.attachTransform offset mismatch");
UNITYSDK_DIAG_POP
