#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS182_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFA0F640)
#define RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS182_0_PROCESSHITANIMANDEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xFA16060)

namespace RPG::GameCore {
namespace offsets {
struct AdventureStatic__u_u_c_u_DisplayClass182_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61438u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vDefender2Attacker = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA0F640u;
    static constexpr ::std::uintptr_t kRva_m_ProcessHitAnimAndEffect_b_u_0 = 0xFA16060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureStatic__u_u_c_u_DisplayClass182_0_TypeDefinitionIndex = 61438u;
#pragma pack(push, 1)
class AdventureStatic__u_u_c_u_DisplayClass182_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 vDefender2Attacker; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA0F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS182_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS182_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessHitAnimAndEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_ProcessHitAnimAndEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFA16060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProcessHitAnimAndEffect>b__0"; using Fn = Fn_m_ProcessHitAnimAndEffect_b_u_0; };
    ::System::Void m_ProcessHitAnimAndEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS182_0_PROCESSHITANIMANDEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS182_0_PROCESSHITANIMANDEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureStatic__u_u_c_u_DisplayClass182_0) == 0x20, "AdventureStatic__u_u_c_u_DisplayClass182_0 size mismatch");
static_assert(offsetof(AdventureStatic__u_u_c_u_DisplayClass182_0, vDefender2Attacker) == 0x10, "AdventureStatic__u_u_c_u_DisplayClass182_0.vDefender2Attacker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
