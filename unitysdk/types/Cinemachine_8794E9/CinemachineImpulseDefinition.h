#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineImpulseDefinition__RepeatMode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineImpulseManager__EnvelopeDefinitio.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineImpulseManager__ImpulseEvent__Dir.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineImpulseManager__ImpulseEvent__Dis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCD5E0)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DCCE70)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEEVENT_OFFSET UNITYSDK_OFFSET(0x17DCCED0)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEANDRETURNEVENT_OFFSET UNITYSDK_OFFSET(0x17DCCF10)

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseDefinition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41454u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImpulseChannel = 0x10u;
    static constexpr ::std::size_t kField_m_RawSignal = 0x18u;
    static constexpr ::std::size_t kField_m_AmplitudeGain = 0x20u;
    static constexpr ::std::size_t kField_m_FrequencyGain = 0x24u;
    static constexpr ::std::size_t kField_m_RepeatMode = 0x28u;
    static constexpr ::std::size_t kField_m_Randomize = 0x2Cu;
    static constexpr ::std::size_t kField_m_TimeEnvelope = 0x30u;
    static constexpr ::std::size_t kField_m_ImpactRadius = 0x50u;
    static constexpr ::std::size_t kField_m_DirectionMode = 0x54u;
    static constexpr ::std::size_t kField_m_DissipationMode = 0x58u;
    static constexpr ::std::size_t kField_m_DissipationDistance = 0x5Cu;
    static constexpr ::std::size_t kField_m_PropagationSpeed = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCD5E0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DCCE70u;
    static constexpr ::std::uintptr_t kRva_CreateEvent_ = 0x17DCCED0u;
    static constexpr ::std::uintptr_t kRva_CreateAndReturnEvent = 0x17DCCF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineImpulseDefinition_TypeDefinitionIndex = 41454u;
#pragma pack(push, 1)
class CinemachineImpulseDefinition : public ::Il2CppObject {
public:
    using RepeatMode = ::Cinemachine::CinemachineImpulseDefinition__RepeatMode;
    using SignalSource = ::Cinemachine::CinemachineImpulseDefinition__SignalSource;
    ::System::Int32 m_ImpulseChannel; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Cinemachine::SignalSourceAsset* m_RawSignal; // 0x18
    ::System::Single m_AmplitudeGain; // 0x20
    ::System::Single m_FrequencyGain; // 0x24
    ::Cinemachine::CinemachineImpulseDefinition__RepeatMode m_RepeatMode; // 0x28
    ::System::Boolean m_Randomize; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::Cinemachine::CinemachineImpulseManager__EnvelopeDefinition m_TimeEnvelope; // 0x30
    ::System::Single m_ImpactRadius; // 0x50
    ::Cinemachine::CinemachineImpulseManager__ImpulseEvent__DirectionMode m_DirectionMode; // 0x54
    ::Cinemachine::CinemachineImpulseManager__ImpulseEvent__DissipationMode m_DissipationMode; // 0x58
    ::System::Single m_DissipationDistance; // 0x5C
    ::System::Single m_PropagationSpeed; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DCCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateEvent_ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CreateEvent_ { static constexpr ::std::uintptr_t rva = 0x17DCCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEvent"; using Fn = Fn_CreateEvent_; };
    ::System::Void CreateEvent_(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateAndReturnEvent = ::Cinemachine::CinemachineImpulseManager__ImpulseEvent* (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CreateAndReturnEvent { static constexpr ::std::uintptr_t rva = 0x17DCCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndReturnEvent"; using Fn = Fn_CreateAndReturnEvent; };
    ::Cinemachine::CinemachineImpulseManager__ImpulseEvent* CreateAndReturnEvent(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEANDRETURNEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineImpulseManager__ImpulseEvent* (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEANDRETURNEVENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineImpulseDefinition) == 0x68, "CinemachineImpulseDefinition size mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_ImpulseChannel) == 0x10, "CinemachineImpulseDefinition.m_ImpulseChannel offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_RawSignal) == 0x18, "CinemachineImpulseDefinition.m_RawSignal offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_AmplitudeGain) == 0x20, "CinemachineImpulseDefinition.m_AmplitudeGain offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_FrequencyGain) == 0x24, "CinemachineImpulseDefinition.m_FrequencyGain offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_RepeatMode) == 0x28, "CinemachineImpulseDefinition.m_RepeatMode offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_Randomize) == 0x2C, "CinemachineImpulseDefinition.m_Randomize offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_TimeEnvelope) == 0x30, "CinemachineImpulseDefinition.m_TimeEnvelope offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_ImpactRadius) == 0x50, "CinemachineImpulseDefinition.m_ImpactRadius offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_DirectionMode) == 0x54, "CinemachineImpulseDefinition.m_DirectionMode offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_DissipationMode) == 0x58, "CinemachineImpulseDefinition.m_DissipationMode offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_DissipationDistance) == 0x5C, "CinemachineImpulseDefinition.m_DissipationDistance offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition, m_PropagationSpeed) == 0x60, "CinemachineImpulseDefinition.m_PropagationSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
