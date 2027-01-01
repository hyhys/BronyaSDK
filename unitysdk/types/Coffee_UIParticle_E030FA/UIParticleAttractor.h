#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Coffee_UIParticle_E030FA/UIParticleAttractor__Movement.h"
#include "unitysdk/types/Coffee_UIParticle_E030FA/UIParticleAttractor__UpdateMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x17DFB3F0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_DESTINATIONRADIUS_OFFSET UNITYSDK_OFFSET(0x17DF9A50)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_DESTINATIONRADIUS_OFFSET UNITYSDK_OFFSET(0x17DF9A60)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_DELAY_OFFSET UNITYSDK_OFFSET(0x17DF9A90)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_DELAY_OFFSET UNITYSDK_OFFSET(0x17DF9AA0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x17DF9AB0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x17DF9AC0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_MOVEMENT_OFFSET UNITYSDK_OFFSET(0x17DF9AD0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_MOVEMENT_OFFSET UNITYSDK_OFFSET(0x17DF9AE0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x17DF9AF0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x17DF9B00)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_ONATTRACTED_OFFSET UNITYSDK_OFFSET(0x17DF9B10)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_ONATTRACTED_OFFSET UNITYSDK_OFFSET(0x17DF9B20)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_PARTICLESYSTEMS_OFFSET UNITYSDK_OFFSET(0x17DF9B30)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ADDPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x17DF9B40)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_REMOVEPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x17DF9C80)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x17DF9D90)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DF9E90)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17DFA0A0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17DFA1E0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ATTRACT_OFFSET UNITYSDK_OFFSET(0x17DFA200)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GETDESTINATIONPOSITION_OFFSET UNITYSDK_OFFSET(0x17DFABE0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GETATTRACTEDPOSITION_OFFSET UNITYSDK_OFFSET(0x17DFB130)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_COLLECTUIPARTICLESIFNEEDED_OFFSET UNITYSDK_OFFSET(0x17DFA7C0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x17DFB3D0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x17DFB3E0)
#define COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UPGRADEIFNEEDED_OFFSET UNITYSDK_OFFSET(0x17DF9DA0)

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticleAttractor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41527u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x18u;
    static constexpr ::std::size_t kField_m_ParticleSystems = 0x20u;
    static constexpr ::std::size_t kField_m_DestinationRadius = 0x28u;
    static constexpr ::std::size_t kField_m_DelayRate = 0x2Cu;
    static constexpr ::std::size_t kField_m_MaxSpeed = 0x30u;
    static constexpr ::std::size_t kField_m_Movement = 0x34u;
    static constexpr ::std::size_t kField_m_UpdateMode = 0x38u;
    static constexpr ::std::size_t kField_m_OnAttracted = 0x40u;
    static constexpr ::std::size_t kField__uiParticles = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DFB3F0u;
    static constexpr ::std::uintptr_t kRva_get_destinationRadius = 0x17DF9A50u;
    static constexpr ::std::uintptr_t kRva_set_destinationRadius = 0x17DF9A60u;
    static constexpr ::std::uintptr_t kRva_get_delay = 0x17DF9A90u;
    static constexpr ::std::uintptr_t kRva_set_delay = 0x17DF9AA0u;
    static constexpr ::std::uintptr_t kRva_get_maxSpeed = 0x17DF9AB0u;
    static constexpr ::std::uintptr_t kRva_set_maxSpeed = 0x17DF9AC0u;
    static constexpr ::std::uintptr_t kRva_get_movement = 0x17DF9AD0u;
    static constexpr ::std::uintptr_t kRva_set_movement = 0x17DF9AE0u;
    static constexpr ::std::uintptr_t kRva_get_updateMode = 0x17DF9AF0u;
    static constexpr ::std::uintptr_t kRva_set_updateMode = 0x17DF9B00u;
    static constexpr ::std::uintptr_t kRva_get_onAttracted = 0x17DF9B10u;
    static constexpr ::std::uintptr_t kRva_set_onAttracted = 0x17DF9B20u;
    static constexpr ::std::uintptr_t kRva_get_particleSystems = 0x17DF9B30u;
    static constexpr ::std::uintptr_t kRva_AddParticleSystem = 0x17DF9B40u;
    static constexpr ::std::uintptr_t kRva_RemoveParticleSystem = 0x17DF9C80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17DF9D90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DF9E90u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17DFA0A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17DFA1E0u;
    static constexpr ::std::uintptr_t kRva_Attract = 0x17DFA200u;
    static constexpr ::std::uintptr_t kRva_GetDestinationPosition = 0x17DFABE0u;
    static constexpr ::std::uintptr_t kRva_GetAttractedPosition = 0x17DFB130u;
    static constexpr ::std::uintptr_t kRva_CollectUIParticlesIfNeeded = 0x17DFA7C0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 0x17DFB3D0u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 0x17DFB3E0u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 5;
    static constexpr ::std::uintptr_t kRva_UpgradeIfNeeded = 0x17DF9DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticleAttractor_TypeDefinitionIndex = 41527u;
#pragma pack(push, 1)
class UIParticleAttractor : public ::UnityEngine::MonoBehaviour {
public:
    using Movement = ::Coffee::UIExtensions::UIParticleAttractor__Movement;
    using UpdateMode = ::Coffee::UIExtensions::UIParticleAttractor__UpdateMode;
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x18
    ::Il2CppList<::UnityEngine::ParticleSystem*>* m_ParticleSystems; // 0x20
    ::System::Single m_DestinationRadius; // 0x28
    ::System::Single m_DelayRate; // 0x2C
    ::System::Single m_MaxSpeed; // 0x30
    ::Coffee::UIExtensions::UIParticleAttractor__Movement m_Movement; // 0x34
    ::Coffee::UIExtensions::UIParticleAttractor__UpdateMode m_UpdateMode; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Events::UnityEvent* m_OnAttracted; // 0x40
    ::Il2CppList<::Coffee::UIExtensions::UIParticle*>* _uiParticles; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DFB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_destinationRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_destinationRadius { static constexpr ::std::uintptr_t rva = 0x17DF9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_destinationRadius"; using Fn = Fn_get_destinationRadius; };
    ::System::Single get_destinationRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_DESTINATIONRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_DESTINATIONRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_destinationRadius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_destinationRadius { static constexpr ::std::uintptr_t rva = 0x17DF9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_destinationRadius"; using Fn = Fn_set_destinationRadius; };
    ::System::Void set_destinationRadius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_DESTINATIONRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_DESTINATIONRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_delay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_delay { static constexpr ::std::uintptr_t rva = 0x17DF9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_delay"; using Fn = Fn_get_delay; };
    ::System::Single get_delay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_DELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_DELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_delay = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_delay { static constexpr ::std::uintptr_t rva = 0x17DF9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_delay"; using Fn = Fn_set_delay; };
    ::System::Void set_delay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_DELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_DELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxSpeed { static constexpr ::std::uintptr_t rva = 0x17DF9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxSpeed"; using Fn = Fn_get_maxSpeed; };
    ::System::Single get_maxSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_MAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_MAXSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxSpeed { static constexpr ::std::uintptr_t rva = 0x17DF9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxSpeed"; using Fn = Fn_set_maxSpeed; };
    ::System::Void set_maxSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_MAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_MAXSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_movement = ::Coffee::UIExtensions::UIParticleAttractor__Movement (*)(void*, const ::MethodInfo*);
    struct Hook_get_movement { static constexpr ::std::uintptr_t rva = 0x17DF9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_movement"; using Fn = Fn_get_movement; };
    ::Coffee::UIExtensions::UIParticleAttractor__Movement get_movement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_MOVEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::UIParticleAttractor__Movement (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_MOVEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_movement = ::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticleAttractor__Movement, const ::MethodInfo*);
    struct Hook_set_movement { static constexpr ::std::uintptr_t rva = 0x17DF9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_movement"; using Fn = Fn_set_movement; };
    ::System::Void set_movement(::Coffee::UIExtensions::UIParticleAttractor__Movement a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_MOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticleAttractor__Movement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_MOVEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_updateMode = ::Coffee::UIExtensions::UIParticleAttractor__UpdateMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_updateMode { static constexpr ::std::uintptr_t rva = 0x17DF9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updateMode"; using Fn = Fn_get_updateMode; };
    ::Coffee::UIExtensions::UIParticleAttractor__UpdateMode get_updateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_UPDATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::UIParticleAttractor__UpdateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_UPDATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_updateMode = ::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticleAttractor__UpdateMode, const ::MethodInfo*);
    struct Hook_set_updateMode { static constexpr ::std::uintptr_t rva = 0x17DF9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_updateMode"; using Fn = Fn_set_updateMode; };
    ::System::Void set_updateMode(::Coffee::UIExtensions::UIParticleAttractor__UpdateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_UPDATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticleAttractor__UpdateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_UPDATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onAttracted = ::UnityEngine::Events::UnityEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onAttracted { static constexpr ::std::uintptr_t rva = 0x17DF9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onAttracted"; using Fn = Fn_get_onAttracted; };
    ::UnityEngine::Events::UnityEvent* get_onAttracted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_ONATTRACTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_ONATTRACTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onAttracted = ::System::Void (*)(void*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*);
    struct Hook_set_onAttracted { static constexpr ::std::uintptr_t rva = 0x17DF9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onAttracted"; using Fn = Fn_set_onAttracted; };
    ::System::Void set_onAttracted(::UnityEngine::Events::UnityEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_ONATTRACTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_SET_ONATTRACTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_particleSystems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_particleSystems { static constexpr ::std::uintptr_t rva = 0x17DF9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_particleSystems"; using Fn = Fn_get_particleSystems; };
    ::Il2CppObject* get_particleSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_PARTICLESYSTEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GET_PARTICLESYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddParticleSystem = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_AddParticleSystem { static constexpr ::std::uintptr_t rva = 0x17DF9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddParticleSystem"; using Fn = Fn_AddParticleSystem; };
    ::System::Void AddParticleSystem(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ADDPARTICLESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ADDPARTICLESYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveParticleSystem = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_RemoveParticleSystem { static constexpr ::std::uintptr_t rva = 0x17DF9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveParticleSystem"; using Fn = Fn_RemoveParticleSystem; };
    ::System::Void RemoveParticleSystem(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_REMOVEPARTICLESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_REMOVEPARTICLESYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17DF9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DF9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17DFA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17DFA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Attract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Attract { static constexpr ::std::uintptr_t rva = 0x17DFA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Attract"; using Fn = Fn_Attract; };
    ::System::Void Attract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ATTRACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_ATTRACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDestinationPosition = ::UnityEngine::Vector3 (*)(void*, ::Coffee::UIExtensions::UIParticle*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_GetDestinationPosition { static constexpr ::std::uintptr_t rva = 0x17DFABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDestinationPosition"; using Fn = Fn_GetDestinationPosition; };
    ::UnityEngine::Vector3 GetDestinationPosition(::Coffee::UIExtensions::UIParticle* a1, ::UnityEngine::ParticleSystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GETDESTINATIONPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::Coffee::UIExtensions::UIParticle*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GETDESTINATIONPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttractedPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetAttractedPosition { static constexpr ::std::uintptr_t rva = 0x17DFB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttractedPosition"; using Fn = Fn_GetAttractedPosition; };
    ::UnityEngine::Vector3 GetAttractedPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GETATTRACTEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_GETATTRACTEDPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CollectUIParticlesIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectUIParticlesIfNeeded { static constexpr ::std::uintptr_t rva = 0x17DFA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectUIParticlesIfNeeded"; using Fn = Fn_CollectUIParticlesIfNeeded; };
    ::System::Void CollectUIParticlesIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_COLLECTUIPARTICLESIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_COLLECTUIPARTICLESIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x17DFB3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x17DFB3E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UpgradeIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpgradeIfNeeded { static constexpr ::std::uintptr_t rva = 0x17DF9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeIfNeeded"; using Fn = Fn_UpgradeIfNeeded; };
    ::System::Void UpgradeIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UPGRADEIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLEATTRACTOR_UPGRADEIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticleAttractor) == 0x50, "UIParticleAttractor size mismatch");
static_assert(offsetof(UIParticleAttractor, m_ParticleSystem) == 0x18, "UIParticleAttractor.m_ParticleSystem offset mismatch");
static_assert(offsetof(UIParticleAttractor, m_ParticleSystems) == 0x20, "UIParticleAttractor.m_ParticleSystems offset mismatch");
static_assert(offsetof(UIParticleAttractor, m_DestinationRadius) == 0x28, "UIParticleAttractor.m_DestinationRadius offset mismatch");
static_assert(offsetof(UIParticleAttractor, m_DelayRate) == 0x2C, "UIParticleAttractor.m_DelayRate offset mismatch");
static_assert(offsetof(UIParticleAttractor, m_MaxSpeed) == 0x30, "UIParticleAttractor.m_MaxSpeed offset mismatch");
static_assert(offsetof(UIParticleAttractor, m_Movement) == 0x34, "UIParticleAttractor.m_Movement offset mismatch");
static_assert(offsetof(UIParticleAttractor, m_UpdateMode) == 0x38, "UIParticleAttractor.m_UpdateMode offset mismatch");
static_assert(offsetof(UIParticleAttractor, m_OnAttracted) == 0x40, "UIParticleAttractor.m_OnAttracted offset mismatch");
static_assert(offsetof(UIParticleAttractor, _uiParticles) == 0x48, "UIParticleAttractor._uiParticles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
