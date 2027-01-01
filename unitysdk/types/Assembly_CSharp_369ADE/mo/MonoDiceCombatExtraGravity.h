#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoDiceCombatExtraGravity__DiceCombatGravit.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_CTOR_OFFSET UNITYSDK_OFFSET(0xEB970A0)
#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB96600)
#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_START_OFFSET UNITYSDK_OFFSET(0xEB96720)
#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xEB96820)
#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB96E50)
#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_NABBEFMOCAA_OFFSET UNITYSDK_OFFSET(0xEB96DD0)
#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_CHHAFOANCCB_OFFSET UNITYSDK_OFFSET(0xEB96F00)
#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_OPKCHDKBDBF_OFFSET UNITYSDK_OFFSET(0xEB97000)
#define RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_KMDIHCODHBC_OFFSET UNITYSDK_OFFSET(0xEB97050)

namespace RPG::Client {
namespace offsets {
struct MonoDiceCombatExtraGravity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66193u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimationTrigger = 0x18u;
    static constexpr ::std::size_t kField_UseGroundCheck = 0x20u;
    static constexpr ::std::size_t kField_GroundCheckDistance = 0x24u;
    static constexpr ::std::size_t kField_GravitySimulateForceMode = 0x28u;
    static constexpr ::std::size_t kField_UseHeightBasedAcceleration = 0x2Cu;
    static constexpr ::std::size_t kField_TargetHeight = 0x30u;
    static constexpr ::std::size_t kField_HeightAccelerationCurve = 0x38u;
    static constexpr ::std::size_t kField_MinForce = 0x40u;
    static constexpr ::std::size_t kField_MaxForce = 0x44u;
    static constexpr ::std::size_t kField_MinAcceleration = 0x48u;
    static constexpr ::std::size_t kField_MaxAcceleration = 0x4Cu;
    static constexpr ::std::size_t kField_AddInitialVelocity = 0x50u;
    static constexpr ::std::size_t kField_Pitch = 0x54u;
    static constexpr ::std::size_t kField_Yaw = 0x58u;
    static constexpr ::std::size_t kField_MinVelocity = 0x5Cu;
    static constexpr ::std::size_t kField_MaxVelocity = 0x60u;
    static constexpr ::std::size_t kField_IKKNPIKFBNL = 0x64u;
    static constexpr ::std::size_t kField_FBNAMPAIIOK = 0x68u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x78u;
    static constexpr ::std::size_t kField_PANDMEPOLJP = 0x80u;
    static constexpr ::std::size_t kField_ECPJCNDHMPP = 0x88u;
    static constexpr ::std::size_t kField_DMJPMIOHAPK = 0x8Cu;
    static constexpr ::std::size_t kField_BFNOBDDKBOD = 0x90u;
    static constexpr ::std::size_t kField_HNIAFEPEPHP = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB970A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB96600u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEB96720u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xEB96820u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB96E50u;
    static constexpr ::std::uintptr_t kRva_NABBEFMOCAA = 0xEB96DD0u;
    static constexpr ::std::uintptr_t kRva_CHHAFOANCCB = 0xEB96F00u;
    static constexpr ::std::uintptr_t kRva_OPKCHDKBDBF = 0xEB97000u;
    static constexpr ::std::uintptr_t kRva_KMDIHCODHBC = 0xEB97050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceCombatExtraGravity_TypeDefinitionIndex = 66193u;
#pragma pack(push, 1)
class MonoDiceCombatExtraGravity : public ::UnityEngine::MonoBehaviour {
public:
    using DiceCombatGravitySimulateMode = ::RPG::Client::MonoDiceCombatExtraGravity__DiceCombatGravitySimulateMode;
    ::RPG::Client::MonoAnimationTrigger* AnimationTrigger; // 0x18
    ::System::Boolean UseGroundCheck; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single GroundCheckDistance; // 0x24
    ::RPG::Client::MonoDiceCombatExtraGravity__DiceCombatGravitySimulateMode GravitySimulateForceMode; // 0x28
    ::System::Boolean UseHeightBasedAcceleration; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single TargetHeight; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* HeightAccelerationCurve; // 0x38
    ::System::Single MinForce; // 0x40
    ::System::Single MaxForce; // 0x44
    ::System::Single MinAcceleration; // 0x48
    ::System::Single MaxAcceleration; // 0x4C
    ::System::Boolean AddInitialVelocity; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single Pitch; // 0x54
    ::System::Single Yaw; // 0x58
    ::System::Single MinVelocity; // 0x5C
    ::System::Single MaxVelocity; // 0x60
    ::System::Single IKKNPIKFBNL; // 0x64
    ::UnityEngine::Vector3 FBNAMPAIIOK; // 0x68
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x78
    ::UnityEngine::Rigidbody* PANDMEPOLJP; // 0x80
    ::System::Single ECPJCNDHMPP; // 0x88
    ::System::Single DMJPMIOHAPK; // 0x8C
    ::System::Single BFNOBDDKBOD; // 0x90
    ::System::Single HNIAFEPEPHP; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB970A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB96600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEB96720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xEB96820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB96E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NABBEFMOCAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NABBEFMOCAA { static constexpr ::std::uintptr_t rva = 0xEB96DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABBEFMOCAA"; using Fn = Fn_NABBEFMOCAA; };
    ::System::Boolean NABBEFMOCAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_NABBEFMOCAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_NABBEFMOCAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHHAFOANCCB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CHHAFOANCCB { static constexpr ::std::uintptr_t rva = 0xEB96F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHHAFOANCCB"; using Fn = Fn_CHHAFOANCCB; };
    ::System::Void CHHAFOANCCB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_CHHAFOANCCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_CHHAFOANCCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPKCHDKBDBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPKCHDKBDBF { static constexpr ::std::uintptr_t rva = 0xEB97000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKCHDKBDBF"; using Fn = Fn_OPKCHDKBDBF; };
    ::System::Boolean OPKCHDKBDBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_OPKCHDKBDBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_OPKCHDKBDBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMDIHCODHBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMDIHCODHBC { static constexpr ::std::uintptr_t rva = 0xEB97050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMDIHCODHBC"; using Fn = Fn_KMDIHCODHBC; };
    ::System::Boolean KMDIHCODHBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_KMDIHCODHBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATEXTRAGRAVITY_KMDIHCODHBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceCombatExtraGravity) == 0x98, "MonoDiceCombatExtraGravity size mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, AnimationTrigger) == 0x18, "MonoDiceCombatExtraGravity.AnimationTrigger offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, UseGroundCheck) == 0x20, "MonoDiceCombatExtraGravity.UseGroundCheck offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, GroundCheckDistance) == 0x24, "MonoDiceCombatExtraGravity.GroundCheckDistance offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, GravitySimulateForceMode) == 0x28, "MonoDiceCombatExtraGravity.GravitySimulateForceMode offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, UseHeightBasedAcceleration) == 0x2C, "MonoDiceCombatExtraGravity.UseHeightBasedAcceleration offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, TargetHeight) == 0x30, "MonoDiceCombatExtraGravity.TargetHeight offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, HeightAccelerationCurve) == 0x38, "MonoDiceCombatExtraGravity.HeightAccelerationCurve offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, MinForce) == 0x40, "MonoDiceCombatExtraGravity.MinForce offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, MaxForce) == 0x44, "MonoDiceCombatExtraGravity.MaxForce offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, MinAcceleration) == 0x48, "MonoDiceCombatExtraGravity.MinAcceleration offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, MaxAcceleration) == 0x4C, "MonoDiceCombatExtraGravity.MaxAcceleration offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, AddInitialVelocity) == 0x50, "MonoDiceCombatExtraGravity.AddInitialVelocity offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, Pitch) == 0x54, "MonoDiceCombatExtraGravity.Pitch offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, Yaw) == 0x58, "MonoDiceCombatExtraGravity.Yaw offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, MinVelocity) == 0x5C, "MonoDiceCombatExtraGravity.MinVelocity offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, MaxVelocity) == 0x60, "MonoDiceCombatExtraGravity.MaxVelocity offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, IKKNPIKFBNL) == 0x64, "MonoDiceCombatExtraGravity.IKKNPIKFBNL offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, FBNAMPAIIOK) == 0x68, "MonoDiceCombatExtraGravity.FBNAMPAIIOK offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, PDJGEDNLBKJ) == 0x78, "MonoDiceCombatExtraGravity.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, PANDMEPOLJP) == 0x80, "MonoDiceCombatExtraGravity.PANDMEPOLJP offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, ECPJCNDHMPP) == 0x88, "MonoDiceCombatExtraGravity.ECPJCNDHMPP offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, DMJPMIOHAPK) == 0x8C, "MonoDiceCombatExtraGravity.DMJPMIOHAPK offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, BFNOBDDKBOD) == 0x90, "MonoDiceCombatExtraGravity.BFNOBDDKBOD offset mismatch");
static_assert(offsetof(MonoDiceCombatExtraGravity, HNIAFEPEPHP) == 0x94, "MonoDiceCombatExtraGravity.HNIAFEPEPHP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
