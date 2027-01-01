#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_ElectricChainV2Behavior__SubChainShap.h"

#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_SUBCHAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DE820)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Effect_ElectricChainV2Behavior__SubChain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76939u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_from = 0x10u;
    static constexpr ::std::size_t kField_to = 0x14u;
    static constexpr ::std::size_t kField_obj = 0x18u;
    static constexpr ::std::size_t kField_renderer = 0x20u;
    static constexpr ::std::size_t kField_points = 0x28u;
    static constexpr ::std::size_t kField_emitter = 0x30u;
    static constexpr ::std::size_t kField_receiver = 0x38u;
    static constexpr ::std::size_t kField_line = 0x40u;
    static constexpr ::std::size_t kField_updater = 0x48u;
    static constexpr ::std::size_t kField_pointOnMainChains = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DE820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainV2Behavior__SubChain_TypeDefinitionIndex = 76939u;
#pragma pack(push, 1)
class Effect_ElectricChainV2Behavior__SubChain : public ::Il2CppObject {
public:
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType from; // 0x10
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType to; // 0x14
    ::UnityEngine::GameObject* obj; // 0x18
    ::UnityEngine::LineRenderer* renderer; // 0x20
    ::Il2CppList<::UnityEngine::Vector3>* points; // 0x28
    ::RPG::Client::ElectricChainV2::Shape* emitter; // 0x30
    ::RPG::Client::ElectricChainV2::Shape* receiver; // 0x38
    ::RPG::Client::ElectricChainV2::Line* line; // 0x40
    ::RPG::Client::ElectricChainV2::RandomUpdater* updater; // 0x48
    ::Il2CppList<::Il2CppObject*>* pointOnMainChains; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType, ::UnityEngine::GameObject*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType a1, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType a2, ::UnityEngine::GameObject* a3, ::UnityEngine::LineRenderer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_SUBCHAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType, ::UnityEngine::GameObject*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_SUBCHAIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainV2Behavior__SubChain) == 0x58, "Effect_ElectricChainV2Behavior__SubChain size mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, from) == 0x10, "Effect_ElectricChainV2Behavior__SubChain.from offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, to) == 0x14, "Effect_ElectricChainV2Behavior__SubChain.to offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, obj) == 0x18, "Effect_ElectricChainV2Behavior__SubChain.obj offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, renderer) == 0x20, "Effect_ElectricChainV2Behavior__SubChain.renderer offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, points) == 0x28, "Effect_ElectricChainV2Behavior__SubChain.points offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, emitter) == 0x30, "Effect_ElectricChainV2Behavior__SubChain.emitter offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, receiver) == 0x38, "Effect_ElectricChainV2Behavior__SubChain.receiver offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, line) == 0x40, "Effect_ElectricChainV2Behavior__SubChain.line offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, updater) == 0x48, "Effect_ElectricChainV2Behavior__SubChain.updater offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChain, pointOnMainChains) == 0x50, "Effect_ElectricChainV2Behavior__SubChain.pointOnMainChains offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
