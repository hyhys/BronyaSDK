#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17DCD640)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x3081DD0)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_GETVALUEAT_OFFSET UNITYSDK_OFFSET(0x3081DF0)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_CHANGESTOPTIME_OFFSET UNITYSDK_OFFSET(0x3081E00)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x3081E40)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_VALIDATE_OFFSET UNITYSDK_OFFSET(0x3081E50)

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseManager__EnvelopeDefinition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41461u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttackShape = 0x0u;
    static constexpr ::std::size_t kField_m_DecayShape = 0x8u;
    static constexpr ::std::size_t kField_m_AttackTime = 0x10u;
    static constexpr ::std::size_t kField_m_SustainTime = 0x14u;
    static constexpr ::std::size_t kField_m_DecayTime = 0x18u;
    static constexpr ::std::size_t kField_m_ScaleWithImpact = 0x1Cu;
    static constexpr ::std::size_t kField_m_HoldForever = 0x1Du;
    static constexpr ::std::uintptr_t kRva_Default = 0x17DCD640u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x3081DD0u;
    static constexpr ::std::uintptr_t kRva_GetValueAt = 0x3081DF0u;
    static constexpr ::std::uintptr_t kRva_ChangeStopTime = 0x3081E00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3081E40u;
    static constexpr ::std::uintptr_t kRva_Validate = 0x3081E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineImpulseManager__EnvelopeDefinition_TypeDefinitionIndex = 41461u;
#pragma pack(push, 1)
struct CinemachineImpulseManager__EnvelopeDefinition {
    ::UnityEngine::AnimationCurve* m_AttackShape; // 0x0
    ::UnityEngine::AnimationCurve* m_DecayShape; // 0x8
    ::System::Single m_AttackTime; // 0x10
    ::System::Single m_SustainTime; // 0x14
    ::System::Single m_DecayTime; // 0x18
    ::System::Boolean m_ScaleWithImpact; // 0x1C
    ::System::Boolean m_HoldForever; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Default = ::Cinemachine::CinemachineImpulseManager__EnvelopeDefinition (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17DCD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::Cinemachine::CinemachineImpulseManager__EnvelopeDefinition Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineImpulseManager__EnvelopeDefinition (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x3081DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValueAt = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetValueAt { static constexpr ::std::uintptr_t rva = 0x3081DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueAt"; using Fn = Fn_GetValueAt; };
    ::System::Single GetValueAt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_GETVALUEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_GETVALUEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeStopTime = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeStopTime { static constexpr ::std::uintptr_t rva = 0x3081E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeStopTime"; using Fn = Fn_ChangeStopTime; };
    ::System::Void ChangeStopTime(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_CHANGESTOPTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_CHANGESTOPTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3081E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x3081E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ENVELOPEDEFINITION_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineImpulseManager__EnvelopeDefinition) == 0x20, "CinemachineImpulseManager__EnvelopeDefinition size mismatch");
static_assert(offsetof(CinemachineImpulseManager__EnvelopeDefinition, m_AttackShape) == 0x0, "CinemachineImpulseManager__EnvelopeDefinition.m_AttackShape offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__EnvelopeDefinition, m_DecayShape) == 0x8, "CinemachineImpulseManager__EnvelopeDefinition.m_DecayShape offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__EnvelopeDefinition, m_AttackTime) == 0x10, "CinemachineImpulseManager__EnvelopeDefinition.m_AttackTime offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__EnvelopeDefinition, m_SustainTime) == 0x14, "CinemachineImpulseManager__EnvelopeDefinition.m_SustainTime offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__EnvelopeDefinition, m_DecayTime) == 0x18, "CinemachineImpulseManager__EnvelopeDefinition.m_DecayTime offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__EnvelopeDefinition, m_ScaleWithImpact) == 0x1C, "CinemachineImpulseManager__EnvelopeDefinition.m_ScaleWithImpact offset mismatch");
static_assert(offsetof(CinemachineImpulseManager__EnvelopeDefinition, m_HoldForever) == 0x1D, "CinemachineImpulseManager__EnvelopeDefinition.m_HoldForever offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
