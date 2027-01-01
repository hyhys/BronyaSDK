#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_ElectricChainAnimationSupport__Electr.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_ElectricChainAnimationSupport__Target.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_CTOR_OFFSET UNITYSDK_OFFSET(0xE081130)
#define RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE080DE0)
#define RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_BHKEMIBKNLH_OFFSET UNITYSDK_OFFSET(0xE080FB0)

namespace RPG::Client {
namespace offsets {
struct Effect_ElectricChainAnimationSupport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73640u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::size_t kField_targetChainMode = 0x20u;
    static constexpr ::std::size_t kField_targetChains = 0x28u;
    static constexpr ::std::size_t kField_electricChainAnimationSupport = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE081130u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE080DE0u;
    static constexpr ::std::uintptr_t kRva_BHKEMIBKNLH = 0xE080FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainAnimationSupport_TypeDefinitionIndex = 73640u;
#pragma pack(push, 1)
class Effect_ElectricChainAnimationSupport : public ::UnityEngine::MonoBehaviour {
public:
    using ElectricChainAnimationSupport = ::RPG::Client::Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport;
    using TargetChainMode = ::RPG::Client::Effect_ElectricChainAnimationSupport__TargetChainMode;
    ::RPG::Client::Effect_ElectricChain* target; // 0x18
    ::RPG::Client::Effect_ElectricChainAnimationSupport__TargetChainMode targetChainMode; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::Int32>* targetChains; // 0x28
    ::RPG::Client::Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport electricChainAnimationSupport; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE081130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE080DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHKEMIBKNLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHKEMIBKNLH { static constexpr ::std::uintptr_t rva = 0xE080FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKEMIBKNLH"; using Fn = Fn_BHKEMIBKNLH; };
    ::System::Void BHKEMIBKNLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_BHKEMIBKNLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ELECTRICCHAINANIMATIONSUPPORT_BHKEMIBKNLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainAnimationSupport) == 0x70, "Effect_ElectricChainAnimationSupport size mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport, target) == 0x18, "Effect_ElectricChainAnimationSupport.target offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport, targetChainMode) == 0x20, "Effect_ElectricChainAnimationSupport.targetChainMode offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport, targetChains) == 0x28, "Effect_ElectricChainAnimationSupport.targetChains offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport, electricChainAnimationSupport) == 0x30, "Effect_ElectricChainAnimationSupport.electricChainAnimationSupport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
