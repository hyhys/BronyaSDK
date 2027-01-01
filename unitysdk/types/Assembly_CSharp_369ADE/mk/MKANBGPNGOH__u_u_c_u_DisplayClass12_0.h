#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define MKANBGPNGOH_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D01A0)
#define MKANBGPNGOH_U_U_C_U_DISPLAYCLASS12_0_PLAYDAMAGEHITEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xC9D0370)

namespace offsets {
struct MKANBGPNGOH__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56147u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_vHitPos = 0x18u;
    static constexpr ::std::size_t kField_vHitSourcePos = 0x24u;
    static constexpr ::std::size_t kField_fConfigEffectHeight = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D01A0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayDamageHitEffect_b_u_0 = 0xC9D0370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKANBGPNGOH__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 56147u;
#pragma pack(push, 1)
class MKANBGPNGOH__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::RPG::MVector3 vHitPos; // 0x18
    ::RPG::MVector3 vHitSourcePos; // 0x24
    ::System::Single fConfigEffectHeight; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayDamageHitEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_PlayDamageHitEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9D0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayDamageHitEffect>b__0"; using Fn = Fn_u_u_PlayDamageHitEffect_b_u_0; };
    ::System::Void u_u_PlayDamageHitEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_U_U_C_U_DISPLAYCLASS12_0_PLAYDAMAGEHITEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_U_U_C_U_DISPLAYCLASS12_0_PLAYDAMAGEHITEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKANBGPNGOH__u_u_c_u_DisplayClass12_0) == 0x38, "MKANBGPNGOH__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(MKANBGPNGOH__u_u_c_u_DisplayClass12_0, u_u_9_u_0) == 0x10, "MKANBGPNGOH__u_u_c_u_DisplayClass12_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(MKANBGPNGOH__u_u_c_u_DisplayClass12_0, vHitPos) == 0x18, "MKANBGPNGOH__u_u_c_u_DisplayClass12_0.vHitPos offset mismatch");
static_assert(offsetof(MKANBGPNGOH__u_u_c_u_DisplayClass12_0, vHitSourcePos) == 0x24, "MKANBGPNGOH__u_u_c_u_DisplayClass12_0.vHitSourcePos offset mismatch");
static_assert(offsetof(MKANBGPNGOH__u_u_c_u_DisplayClass12_0, fConfigEffectHeight) == 0x30, "MKANBGPNGOH__u_u_c_u_DisplayClass12_0.fConfigEffectHeight offset mismatch");
UNITYSDK_DIAG_POP
