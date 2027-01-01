#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_CTOR_OFFSET UNITYSDK_OFFSET(0xD6598C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_TICK_OFFSET UNITYSDK_OFFSET(0xD658890)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_INIT_OFFSET UNITYSDK_OFFSET(0xD658B40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_LOOKAT_OFFSET UNITYSDK_OFFSET(0xD658E20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETLOOKATWEIGHT_OFFSET UNITYSDK_OFFSET(0xD658F50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_RESETLOOKATWEIGHT_OFFSET UNITYSDK_OFFSET(0xD659110)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_OVERRIDELOOKATTRANSITION_OFFSET UNITYSDK_OFFSET(0xD659190)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_RESETLOOKATTRANSITION_OFFSET UNITYSDK_OFFSET(0xD659260)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_STOPLOOKAT_OFFSET UNITYSDK_OFFSET(0xD658EF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xD659340)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKENABLED_OFFSET UNITYSDK_OFFSET(0xD6593E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_COLLECTCOLLIDERS_OFFSET UNITYSDK_OFFSET(0xD659440)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISINTERACTCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD659520)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISBALLFETCHCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD6595B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISMOUTHCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD659640)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKTIPBONE_OFFSET UNITYSDK_OFFSET(0xD6596B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETMOUTHCOLLIDERENABLED_OFFSET UNITYSDK_OFFSET(0xD659770)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETBALLFETCHCOLLIDERENABLED_OFFSET UNITYSDK_OFFSET(0xD6597E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_DISABLEALLCOLLIDERS_OFFSET UNITYSDK_OFFSET(0xD658CF0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct MonoBabyHipplen_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79171u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFOBPOJECCP = 0x18u;
    static constexpr ::std::size_t kField_GILKONENFDP = 0x20u;
    static constexpr ::std::size_t kField_MGANMFGGELO = 0x28u;
    static constexpr ::std::size_t kField_JKNBIDKHDLK = 0x30u;
    static constexpr ::std::size_t kField_LFKMOIDKOEL = 0x34u;
    static constexpr ::std::size_t kField_IPMECJCKIGM = 0x38u;
    static constexpr ::std::size_t kField_EFDDOIEEKLF = 0x3Cu;
    static constexpr ::std::size_t kField_OCNOHFNJFCF = 0x50u;
    static constexpr ::std::size_t kField_m_InteractColliders = 0x58u;
    static constexpr ::std::size_t kField_m_BallFetchColliders = 0x60u;
    static constexpr ::std::size_t kField_m_MouthCollider = 0x68u;
    static constexpr ::std::size_t kField_m_CCDIKMoveSpeed = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6598C0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD658890u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD658B40u;
    static constexpr ::std::uintptr_t kRva_LookAt = 0xD658E20u;
    static constexpr ::std::uintptr_t kRva_SetLookAtWeight = 0xD658F50u;
    static constexpr ::std::uintptr_t kRva_ResetLookAtWeight = 0xD659110u;
    static constexpr ::std::uintptr_t kRva_OverrideLookAtTransition = 0xD659190u;
    static constexpr ::std::uintptr_t kRva_ResetLookAtTransition = 0xD659260u;
    static constexpr ::std::uintptr_t kRva_StopLookAt = 0xD658EF0u;
    static constexpr ::std::uintptr_t kRva_SetNeckIKTargetPosition = 0xD659340u;
    static constexpr ::std::uintptr_t kRva_SetNeckIKEnabled = 0xD6593E0u;
    static constexpr ::std::uintptr_t kRva_CollectColliders = 0xD659440u;
    static constexpr ::std::uintptr_t kRva_IsInteractCollider = 0xD659520u;
    static constexpr ::std::uintptr_t kRva_IsBallFetchCollider = 0xD6595B0u;
    static constexpr ::std::uintptr_t kRva_IsMouthCollider = 0xD659640u;
    static constexpr ::std::uintptr_t kRva_SetNeckIKTipBone = 0xD6596B0u;
    static constexpr ::std::uintptr_t kRva_SetMouthColliderEnabled = 0xD659770u;
    static constexpr ::std::uintptr_t kRva_SetBallFetchColliderEnabled = 0xD6597E0u;
    static constexpr ::std::uintptr_t kRva_DisableAllColliders = 0xD658CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBabyHipplen_TypeDefinitionIndex = 79171u;
#pragma pack(push, 1)
class MonoBabyHipplen : public ::UnityEngine::MonoBehaviour {
public:
    using AGKKJOBCKJO = ::RPG::Client::ActivityHipplen::MonoBabyHipplen__AGKKJOBCKJO;
    ::RPG::Client::LookAtIK* FFOBPOJECCP; // 0x18
    ::RPG::Client::CCDIK* GILKONENFDP; // 0x20
    ::UnityEngine::Transform* MGANMFGGELO; // 0x28
    ::System::Int32 JKNBIDKHDLK; // 0x30
    ::System::Single LFKMOIDKOEL; // 0x34
    ::System::Single IPMECJCKIGM; // 0x38
    ::std::uint8_t EFDDOIEEKLF[0x10]; // 0x3C (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::ActivityHipplen::MonoBabyHipplen__AGKKJOBCKJO* OCNOHFNJFCF; // 0x50
    ::Il2CppArray<::UnityEngine::Collider*>* m_InteractColliders; // 0x58
    ::Il2CppArray<::UnityEngine::Collider*>* m_BallFetchColliders; // 0x60
    ::UnityEngine::Collider* m_MouthCollider; // 0x68
    ::System::Single m_CCDIKMoveSpeed; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6598C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD658890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD658B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LookAt { static constexpr ::std::uintptr_t rva = 0xD658E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAt"; using Fn = Fn_LookAt; };
    ::System::Void LookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLookAtWeight = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLookAtWeight { static constexpr ::std::uintptr_t rva = 0xD658F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtWeight"; using Fn = Fn_SetLookAtWeight; };
    ::System::Void SetLookAtWeight(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETLOOKATWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETLOOKATWEIGHT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetLookAtWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResetLookAtWeight { static constexpr ::std::uintptr_t rva = 0xD659110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLookAtWeight"; using Fn = Fn_ResetLookAtWeight; };
    ::System::Void ResetLookAtWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_RESETLOOKATWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_RESETLOOKATWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideLookAtTransition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideLookAtTransition { static constexpr ::std::uintptr_t rva = 0xD659190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideLookAtTransition"; using Fn = Fn_OverrideLookAtTransition; };
    ::System::Void OverrideLookAtTransition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_OVERRIDELOOKATTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_OVERRIDELOOKATTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetLookAtTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLookAtTransition { static constexpr ::std::uintptr_t rva = 0xD659260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLookAtTransition"; using Fn = Fn_ResetLookAtTransition; };
    ::System::Void ResetLookAtTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_RESETLOOKATTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_RESETLOOKATTRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopLookAt = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StopLookAt { static constexpr ::std::uintptr_t rva = 0xD658EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopLookAt"; using Fn = Fn_StopLookAt; };
    ::System::Void StopLookAt(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_STOPLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_STOPLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNeckIKTargetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNeckIKTargetPosition { static constexpr ::std::uintptr_t rva = 0xD659340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeckIKTargetPosition"; using Fn = Fn_SetNeckIKTargetPosition; };
    ::System::Void SetNeckIKTargetPosition(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKTARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKTARGETPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNeckIKEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNeckIKEnabled { static constexpr ::std::uintptr_t rva = 0xD6593E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeckIKEnabled"; using Fn = Fn_SetNeckIKEnabled; };
    ::System::Void SetNeckIKEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectColliders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectColliders { static constexpr ::std::uintptr_t rva = 0xD659440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectColliders"; using Fn = Fn_CollectColliders; };
    ::System::Void CollectColliders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_COLLECTCOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_COLLECTCOLLIDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInteractCollider = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_IsInteractCollider { static constexpr ::std::uintptr_t rva = 0xD659520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInteractCollider"; using Fn = Fn_IsInteractCollider; };
    ::System::Boolean IsInteractCollider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISINTERACTCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISINTERACTCOLLIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBallFetchCollider = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_IsBallFetchCollider { static constexpr ::std::uintptr_t rva = 0xD6595B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBallFetchCollider"; using Fn = Fn_IsBallFetchCollider; };
    ::System::Boolean IsBallFetchCollider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISBALLFETCHCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISBALLFETCHCOLLIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMouthCollider = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_IsMouthCollider { static constexpr ::std::uintptr_t rva = 0xD659640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMouthCollider"; using Fn = Fn_IsMouthCollider; };
    ::System::Boolean IsMouthCollider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISMOUTHCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_ISMOUTHCOLLIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNeckIKTipBone = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SetNeckIKTipBone { static constexpr ::std::uintptr_t rva = 0xD6596B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeckIKTipBone"; using Fn = Fn_SetNeckIKTipBone; };
    ::System::Void SetNeckIKTipBone(::UnityEngine::Transform* a1, ::System::Int32 a2, ::RPG::Client::AttachPointMapping* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKTIPBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETNECKIKTIPBONE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMouthColliderEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMouthColliderEnabled { static constexpr ::std::uintptr_t rva = 0xD659770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMouthColliderEnabled"; using Fn = Fn_SetMouthColliderEnabled; };
    ::System::Void SetMouthColliderEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETMOUTHCOLLIDERENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETMOUTHCOLLIDERENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBallFetchColliderEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBallFetchColliderEnabled { static constexpr ::std::uintptr_t rva = 0xD6597E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBallFetchColliderEnabled"; using Fn = Fn_SetBallFetchColliderEnabled; };
    ::System::Void SetBallFetchColliderEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETBALLFETCHCOLLIDERENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_SETBALLFETCHCOLLIDERENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableAllColliders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableAllColliders { static constexpr ::std::uintptr_t rva = 0xD658CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableAllColliders"; using Fn = Fn_DisableAllColliders; };
    ::System::Void DisableAllColliders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_DISABLEALLCOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_DISABLEALLCOLLIDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBabyHipplen) == 0x78, "MonoBabyHipplen size mismatch");
static_assert(offsetof(MonoBabyHipplen, FFOBPOJECCP) == 0x18, "MonoBabyHipplen.FFOBPOJECCP offset mismatch");
static_assert(offsetof(MonoBabyHipplen, GILKONENFDP) == 0x20, "MonoBabyHipplen.GILKONENFDP offset mismatch");
static_assert(offsetof(MonoBabyHipplen, MGANMFGGELO) == 0x28, "MonoBabyHipplen.MGANMFGGELO offset mismatch");
static_assert(offsetof(MonoBabyHipplen, JKNBIDKHDLK) == 0x30, "MonoBabyHipplen.JKNBIDKHDLK offset mismatch");
static_assert(offsetof(MonoBabyHipplen, LFKMOIDKOEL) == 0x34, "MonoBabyHipplen.LFKMOIDKOEL offset mismatch");
static_assert(offsetof(MonoBabyHipplen, IPMECJCKIGM) == 0x38, "MonoBabyHipplen.IPMECJCKIGM offset mismatch");
static_assert(offsetof(MonoBabyHipplen, EFDDOIEEKLF) == 0x3C, "MonoBabyHipplen.EFDDOIEEKLF offset mismatch");
static_assert(offsetof(MonoBabyHipplen, OCNOHFNJFCF) == 0x50, "MonoBabyHipplen.OCNOHFNJFCF offset mismatch");
static_assert(offsetof(MonoBabyHipplen, m_InteractColliders) == 0x58, "MonoBabyHipplen.m_InteractColliders offset mismatch");
static_assert(offsetof(MonoBabyHipplen, m_BallFetchColliders) == 0x60, "MonoBabyHipplen.m_BallFetchColliders offset mismatch");
static_assert(offsetof(MonoBabyHipplen, m_MouthCollider) == 0x68, "MonoBabyHipplen.m_MouthCollider offset mismatch");
static_assert(offsetof(MonoBabyHipplen, m_CCDIKMoveSpeed) == 0x70, "MonoBabyHipplen.m_CCDIKMoveSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
