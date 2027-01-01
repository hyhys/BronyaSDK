#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineImpulseManager__EnvelopeDefinitio.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineImpulseManager__ImpulseEvent__Dir.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineImpulseManager__ImpulseEvent__Dis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCEC40)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_GET_EXPIRED_OFFSET UNITYSDK_OFFSET(0x17DCE220)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CANCEL_OFFSET UNITYSDK_OFFSET(0x17DCEF60)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_DISTANCEDECAY_OFFSET UNITYSDK_OFFSET(0x17DCEFB0)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_GETDECAYEDSIGNAL_OFFSET UNITYSDK_OFFSET(0x17DCE400)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x17DCE3B0)

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseManager__ImpulseEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41462u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SignalSource = 0x10u;
    static constexpr ::std::size_t kField_m_Envelope = 0x18u;
    static constexpr ::std::size_t kField_m_PropagationSpeed = 0x38u;
    static constexpr ::std::size_t kField_m_Position = 0x3Cu;
    static constexpr ::std::size_t kField_m_StartTime = 0x48u;
    static constexpr ::std::size_t kField_m_DissipationMode = 0x4Cu;
    static constexpr ::std::size_t kField_m_DirectionMode = 0x50u;
    static constexpr ::std::size_t kField_m_Radius = 0x54u;
    static constexpr ::std::size_t kField_m_DissipationDistance = 0x58u;
    static constexpr ::std::size_t kField_m_Channel = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCEC40u;
    static constexpr ::std::uintptr_t kRva_get_Expired = 0x17DCE220u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x17DCEF60u;
    static constexpr ::std::uintptr_t kRva_DistanceDecay = 0x17DCEFB0u;
    static constexpr ::std::uintptr_t kRva_GetDecayedSignal = 0x17DCE400u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17DCE3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineImpulseManager__ImpulseEvent_TypeDefinitionIndex = 41462u;
#pragma pack(push, 1)
class CinemachineImpulseManager__ImpulseEvent : public ::Il2CppObject {
public:
    using DirectionMode = ::Cinemachine::CinemachineImpulseManager__ImpulseEvent__DirectionMode;
    using DissipationMode = ::Cinemachine::CinemachineImpulseManager__ImpulseEvent__DissipationMode;
    ::Cinemachine::ISignalSource6D* m_SignalSource; // 0x10
    ::Cinemachine::CinemachineImpulseManager__EnvelopeDefinition m_Envelope; // 0x18
    ::System::Single m_PropagationSpeed; // 0x38
    ::UnityEngine::Vector3 m_Position; // 0x3C
    ::System::Single m_StartTime; // 0x48
    ::Cinemachine::CinemachineImpulseManager__ImpulseEvent__DissipationMode m_DissipationMode; // 0x4C
    ::Cinemachine::CinemachineImpulseManager__ImpulseEvent__DirectionMode m_DirectionMode; // 0x50
    ::System::Single m_Radius; // 0x54
    ::System::Single m_DissipationDistance; // 0x58
    ::System::Int32 m_Channel; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Expired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Expired { static constexpr ::std::uintptr_t rva = 0x17DCE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Expired"; using Fn = Fn_get_Expired; };
    ::System::Boolean get_Expired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_GET_EXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_GET_EXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x17DCEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CANCEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DistanceDecay = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DistanceDecay { static constexpr ::std::uintptr_t rva = 0x17DCEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistanceDecay"; using Fn = Fn_DistanceDecay; };
    ::System::Single DistanceDecay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_DISTANCEDECAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_DISTANCEDECAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDecayedSignal = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetDecayedSignal { static constexpr ::std::uintptr_t rva = 0x17DCE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecayedSignal"; using Fn = Fn_GetDecayedSignal; };
    ::System::Boolean GetDecayedSignal(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_GETDECAYEDSIGNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_GETDECAYEDSIGNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17DCE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_IMPULSEEVENT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineImpulseManager__ImpulseEvent) == 0x60, "CinemachineImpulseManager__ImpulseEvent size mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_SignalSource) == 0x10, "CinemachineImpulseManager__ImpulseEvent.m_SignalSource offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_Envelope) == 0x18, "CinemachineImpulseManager__ImpulseEvent.m_Envelope offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_PropagationSpeed) == 0x38, "CinemachineImpulseManager__ImpulseEvent.m_PropagationSpeed offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_Position) == 0x3C, "CinemachineImpulseManager__ImpulseEvent.m_Position offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_StartTime) == 0x48, "CinemachineImpulseManager__ImpulseEvent.m_StartTime offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_DissipationMode) == 0x4C, "CinemachineImpulseManager__ImpulseEvent.m_DissipationMode offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_DirectionMode) == 0x50, "CinemachineImpulseManager__ImpulseEvent.m_DirectionMode offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_Radius) == 0x54, "CinemachineImpulseManager__ImpulseEvent.m_Radius offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_DissipationDistance) == 0x58, "CinemachineImpulseManager__ImpulseEvent.m_DissipationDistance offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__ImpulseEvent, m_Channel) == 0x5C, "CinemachineImpulseManager__ImpulseEvent.m_Channel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
