#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE082020)
#define RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0814D0)
#define RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE081540)
#define RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE081C40)
#define RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE081BC0)

namespace RPG::Client {
namespace offsets {
struct Effect_ElectricChainV2AnimationBindingBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73652u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GaussianConstraint = 0x38u;
    static constexpr ::std::size_t kField_m_SubChainGaussianConstraint = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE082020u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0814D0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE081540u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE081C40u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE081BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainV2AnimationBindingBehavior_TypeDefinitionIndex = 73652u;
#pragma pack(push, 1)
class Effect_ElectricChainV2AnimationBindingBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::RPG::Client::ElectricChainV2::GaussianConstraint* m_GaussianConstraint; // 0x38
    ::RPG::Client::ElectricChainV2::GaussianConstraint* m_SubChainGaussianConstraint; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE082020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0814D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE081540u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE081C40u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_ElectricChainV2AnimationBinding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE081BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_ElectricChainV2AnimationBinding* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_ElectricChainV2AnimationBinding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINV2ANIMATIONBINDINGBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainV2AnimationBindingBehavior) == 0x48, "Effect_ElectricChainV2AnimationBindingBehavior size mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBindingBehavior, m_GaussianConstraint) == 0x38, "Effect_ElectricChainV2AnimationBindingBehavior.m_GaussianConstraint offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2AnimationBindingBehavior, m_SubChainGaussianConstraint) == 0x40, "Effect_ElectricChainV2AnimationBindingBehavior.m_SubChainGaussianConstraint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
