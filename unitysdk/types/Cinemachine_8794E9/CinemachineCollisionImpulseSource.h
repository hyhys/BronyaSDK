#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineImpulseSource.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DB6A40)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_START_OFFSET UNITYSDK_OFFSET(0x17DB5EE0)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DB5FE0)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x17DB5FF0)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x17DB62A0)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GETMASSANDVELOCITY_OFFSET UNITYSDK_OFFSET(0x17DB62D0)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GENERATEIMPACTEVENT_OFFSET UNITYSDK_OFFSET(0x17DB6030)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONCOLLISIONENTER2D_OFFSET UNITYSDK_OFFSET(0x17DB6530)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONTRIGGERENTER2D_OFFSET UNITYSDK_OFFSET(0x17DB6860)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GETMASSANDVELOCITY2D_OFFSET UNITYSDK_OFFSET(0x17DB6890)
#define CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GENERATEIMPACTEVENT2D_OFFSET UNITYSDK_OFFSET(0x17DB65F0)

namespace Cinemachine {
namespace offsets {
struct CinemachineCollisionImpulseSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41451u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LayerMask = 0x20u;
    static constexpr ::std::size_t kField_m_IgnoreTag = 0x28u;
    static constexpr ::std::size_t kField_m_UseImpactDirection = 0x30u;
    static constexpr ::std::size_t kField_m_ScaleImpactWithMass = 0x31u;
    static constexpr ::std::size_t kField_m_ScaleImpactWithSpeed = 0x32u;
    static constexpr ::std::size_t kField_mRigidBody = 0x38u;
    static constexpr ::std::size_t kField_mRigidBody2D = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DB6A40u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17DB5EE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DB5FE0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0x17DB5FF0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0x17DB62A0u;
    static constexpr ::std::uintptr_t kRva_GetMassAndVelocity = 0x17DB62D0u;
    static constexpr ::std::uintptr_t kRva_GenerateImpactEvent = 0x17DB6030u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter2D = 0x17DB6530u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter2D = 0x17DB6860u;
    static constexpr ::std::uintptr_t kRva_GetMassAndVelocity2D = 0x17DB6890u;
    static constexpr ::std::uintptr_t kRva_GenerateImpactEvent2D = 0x17DB65F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineCollisionImpulseSource_TypeDefinitionIndex = 41451u;
#pragma pack(push, 1)
class CinemachineCollisionImpulseSource : public ::Cinemachine::CinemachineImpulseSource {
public:
    ::UnityEngine::LayerMask m_LayerMask; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* m_IgnoreTag; // 0x28
    ::System::Boolean m_UseImpactDirection; // 0x30
    ::System::Boolean m_ScaleImpactWithMass; // 0x31
    ::System::Boolean m_ScaleImpactWithSpeed; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::UnityEngine::Rigidbody* mRigidBody; // 0x38
    ::UnityEngine::Rigidbody2D* mRigidBody2D; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DB6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17DB5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DB5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0x17DB5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0x17DB62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMassAndVelocity = ::System::Single (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetMassAndVelocity { static constexpr ::std::uintptr_t rva = 0x17DB62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMassAndVelocity"; using Fn = Fn_GetMassAndVelocity; };
    ::System::Single GetMassAndVelocity(::UnityEngine::Collider* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GETMASSANDVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GETMASSANDVELOCITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateImpactEvent = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GenerateImpactEvent { static constexpr ::std::uintptr_t rva = 0x17DB6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateImpactEvent"; using Fn = Fn_GenerateImpactEvent; };
    ::System::Void GenerateImpactEvent(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GENERATEIMPACTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GENERATEIMPACTEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCollisionEnter2D = ::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter2D { static constexpr ::std::uintptr_t rva = 0x17DB6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter2D"; using Fn = Fn_OnCollisionEnter2D; };
    ::System::Void OnCollisionEnter2D(::UnityEngine::Collision2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONCOLLISIONENTER2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONCOLLISIONENTER2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter2D = ::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter2D { static constexpr ::std::uintptr_t rva = 0x17DB6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter2D"; using Fn = Fn_OnTriggerEnter2D; };
    ::System::Void OnTriggerEnter2D(::UnityEngine::Collider2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONTRIGGERENTER2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_ONTRIGGERENTER2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMassAndVelocity2D = ::System::Single (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetMassAndVelocity2D { static constexpr ::std::uintptr_t rva = 0x17DB6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMassAndVelocity2D"; using Fn = Fn_GetMassAndVelocity2D; };
    ::System::Single GetMassAndVelocity2D(::UnityEngine::Collider2D* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GETMASSANDVELOCITY2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GETMASSANDVELOCITY2D_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateImpactEvent2D = ::System::Void (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GenerateImpactEvent2D { static constexpr ::std::uintptr_t rva = 0x17DB65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateImpactEvent2D"; using Fn = Fn_GenerateImpactEvent2D; };
    ::System::Void GenerateImpactEvent2D(::UnityEngine::Collider2D* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GENERATEIMPACTEVENT2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLISIONIMPULSESOURCE_GENERATEIMPACTEVENT2D_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineCollisionImpulseSource) == 0x48, "CinemachineCollisionImpulseSource size mismatch");
static_assert(offsetof(CinemachineCollisionImpulseSource, m_LayerMask) == 0x20, "CinemachineCollisionImpulseSource.m_LayerMask offset mismatch");
static_assert(offsetof(CinemachineCollisionImpulseSource, m_IgnoreTag) == 0x28, "CinemachineCollisionImpulseSource.m_IgnoreTag offset mismatch");
static_assert(offsetof(CinemachineCollisionImpulseSource, m_UseImpactDirection) == 0x30, "CinemachineCollisionImpulseSource.m_UseImpactDirection offset mismatch");
static_assert(offsetof(CinemachineCollisionImpulseSource, m_ScaleImpactWithMass) == 0x31, "CinemachineCollisionImpulseSource.m_ScaleImpactWithMass offset mismatch");
static_assert(offsetof(CinemachineCollisionImpulseSource, m_ScaleImpactWithSpeed) == 0x32, "CinemachineCollisionImpulseSource.m_ScaleImpactWithSpeed offset mismatch");
static_assert(offsetof(CinemachineCollisionImpulseSource, mRigidBody) == 0x38, "CinemachineCollisionImpulseSource.mRigidBody offset mismatch");
static_assert(offsetof(CinemachineCollisionImpulseSource, mRigidBody2D) == 0x40, "CinemachineCollisionImpulseSource.mRigidBody2D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
