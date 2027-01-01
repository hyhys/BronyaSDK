#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define APFLEBPPFBN_U_U_C_U_DISPLAYCLASS126_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1768A100)
#define APFLEBPPFBN_U_U_C_U_DISPLAYCLASS126_0_PLAYWORLDEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0x1768C4D0)

namespace offsets {
struct APFLEBPPFBN__u_u_c_u_DisplayClass126_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82774u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectManager = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_effectParams = 0x20u;
    static constexpr ::std::size_t kField_rotation = 0x30u;
    static constexpr ::std::size_t kField_position = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1768A100u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayWorldEffect_b_u_0 = 0x1768C4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APFLEBPPFBN__u_u_c_u_DisplayClass126_0_TypeDefinitionIndex = 82774u;
#pragma pack(push, 1)
class APFLEBPPFBN__u_u_c_u_DisplayClass126_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEffectManager* effectManager; // 0x10
    ::APFLEBPPFBN* u_u_4_u_this; // 0x18
    ::RPG::Client::TriggerEffectParamsRef effectParams; // 0x20
    ::UnityEngine::Quaternion rotation; // 0x30
    ::UnityEngine::Vector3 position; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1768A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFLEBPPFBN_U_U_C_U_DISPLAYCLASS126_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFLEBPPFBN_U_U_C_U_DISPLAYCLASS126_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayWorldEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_PlayWorldEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1768C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayWorldEffect>b__0"; using Fn = Fn_u_u_PlayWorldEffect_b_u_0; };
    ::System::Void u_u_PlayWorldEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFLEBPPFBN_U_U_C_U_DISPLAYCLASS126_0_PLAYWORLDEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFLEBPPFBN_U_U_C_U_DISPLAYCLASS126_0_PLAYWORLDEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APFLEBPPFBN__u_u_c_u_DisplayClass126_0) == 0x50, "APFLEBPPFBN__u_u_c_u_DisplayClass126_0 size mismatch");
static_assert(offsetof(APFLEBPPFBN__u_u_c_u_DisplayClass126_0, effectManager) == 0x10, "APFLEBPPFBN__u_u_c_u_DisplayClass126_0.effectManager offset mismatch");
static_assert(offsetof(APFLEBPPFBN__u_u_c_u_DisplayClass126_0, u_u_4_u_this) == 0x18, "APFLEBPPFBN__u_u_c_u_DisplayClass126_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(APFLEBPPFBN__u_u_c_u_DisplayClass126_0, effectParams) == 0x20, "APFLEBPPFBN__u_u_c_u_DisplayClass126_0.effectParams offset mismatch");
static_assert(offsetof(APFLEBPPFBN__u_u_c_u_DisplayClass126_0, rotation) == 0x30, "APFLEBPPFBN__u_u_c_u_DisplayClass126_0.rotation offset mismatch");
static_assert(offsetof(APFLEBPPFBN__u_u_c_u_DisplayClass126_0, position) == 0x40, "APFLEBPPFBN__u_u_c_u_DisplayClass126_0.position offset mismatch");
UNITYSDK_DIAG_POP
