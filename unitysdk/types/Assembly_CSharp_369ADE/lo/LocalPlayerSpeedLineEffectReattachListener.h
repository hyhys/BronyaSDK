#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECTREATTACHLISTENERS_LOCALPLAYERSPEEDLINEEFFECTREATTACHLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xE06F360)
#define RPG_CLIENT_EFFECTREATTACHLISTENERS_LOCALPLAYERSPEEDLINEEFFECTREATTACHLISTENER_ONREATTACHENTITY_OFFSET UNITYSDK_OFFSET(0xE06F270)

namespace RPG::Client::EffectReattachListeners {
namespace offsets {
struct LocalPlayerSpeedLineEffectReattachListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77051u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetParticleSystem = 0x18u;
    static constexpr ::std::size_t kField_normalScale = 0x20u;
    static constexpr ::std::size_t kField_kidScale = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06F360u;
    static constexpr ::std::uintptr_t kRva_OnReattachEntity = 0xE06F270u;
    static constexpr int kSlot_OnReattachEntity = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalPlayerSpeedLineEffectReattachListener_TypeDefinitionIndex = 77051u;
#pragma pack(push, 1)
class LocalPlayerSpeedLineEffectReattachListener : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::ParticleSystem* TargetParticleSystem; // 0x18
    ::UnityEngine::Vector3 normalScale; // 0x20
    ::UnityEngine::Vector3 kidScale; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTREATTACHLISTENERS_LOCALPLAYERSPEEDLINEEFFECTREATTACHLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTREATTACHLISTENERS_LOCALPLAYERSPEEDLINEEFFECTREATTACHLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReattachEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnReattachEntity { static constexpr ::std::uintptr_t rva = 0xE06F270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnReattachEntity"; using Fn = Fn_OnReattachEntity; };
    ::System::Void OnReattachEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTREATTACHLISTENERS_LOCALPLAYERSPEEDLINEEFFECTREATTACHLISTENER_ONREATTACHENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTREATTACHLISTENERS_LOCALPLAYERSPEEDLINEEFFECTREATTACHLISTENER_ONREATTACHENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReattachEntity(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalPlayerSpeedLineEffectReattachListener) == 0x38, "LocalPlayerSpeedLineEffectReattachListener size mismatch");
static_assert(offsetof(LocalPlayerSpeedLineEffectReattachListener, TargetParticleSystem) == 0x18, "LocalPlayerSpeedLineEffectReattachListener.TargetParticleSystem offset mismatch");
static_assert(offsetof(LocalPlayerSpeedLineEffectReattachListener, normalScale) == 0x20, "LocalPlayerSpeedLineEffectReattachListener.normalScale offset mismatch");
static_assert(offsetof(LocalPlayerSpeedLineEffectReattachListener, kidScale) == 0x2C, "LocalPlayerSpeedLineEffectReattachListener.kidScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::EffectReattachListeners
