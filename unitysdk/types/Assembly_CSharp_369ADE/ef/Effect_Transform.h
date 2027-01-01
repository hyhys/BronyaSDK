#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_Transform__OffsetType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_Transform__RotateType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FloatAxis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RotateAxis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_TRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D0240)
#define RPG_CLIENT_EFFECT_TRANSFORM_AWAKE_OFFSET UNITYSDK_OFFSET(0xE0CDCE0)
#define RPG_CLIENT_EFFECT_TRANSFORM_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE0CDE40)
#define RPG_CLIENT_EFFECT_TRANSFORM_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE0CDEA0)
#define RPG_CLIENT_EFFECT_TRANSFORM_INITIAL_OFFSET UNITYSDK_OFFSET(0xE0CDDA0)
#define RPG_CLIENT_EFFECT_TRANSFORM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0CE5F0)
#define RPG_CLIENT_EFFECT_TRANSFORM_SETINITIALPOS_OFFSET UNITYSDK_OFFSET(0xE0CE680)
#define RPG_CLIENT_EFFECT_TRANSFORM_SETCURRENTPOS_OFFSET UNITYSDK_OFFSET(0xE0CE720)
#define RPG_CLIENT_EFFECT_TRANSFORM_FORCEINITAXIS_OFFSET UNITYSDK_OFFSET(0xE0CE810)
#define RPG_CLIENT_EFFECT_TRANSFORM_PAUSE_OFFSET UNITYSDK_OFFSET(0xE0CE860)
#define RPG_CLIENT_EFFECT_TRANSFORM_PAMCADKBCOG_OFFSET UNITYSDK_OFFSET(0xE0CDF00)
#define RPG_CLIENT_EFFECT_TRANSFORM_DKOJOOMHIFM_OFFSET UNITYSDK_OFFSET(0xE0CE510)
#define RPG_CLIENT_EFFECT_TRANSFORM_TICK_OFFSET UNITYSDK_OFFSET(0xE0CE8D0)
#define RPG_CLIENT_EFFECT_TRANSFORM_NBJFLGNEBED_OFFSET UNITYSDK_OFFSET(0xE0CEB90)
#define RPG_CLIENT_EFFECT_TRANSFORM_LEPKACMKDKJ_OFFSET UNITYSDK_OFFSET(0xE0CEF10)
#define RPG_CLIENT_EFFECT_TRANSFORM_FOKKJBFIHGI_OFFSET UNITYSDK_OFFSET(0xE0CEF80)
#define RPG_CLIENT_EFFECT_TRANSFORM_DBEOAACLIMD_OFFSET UNITYSDK_OFFSET(0xE0CF1B0)
#define RPG_CLIENT_EFFECT_TRANSFORM_MHLABHACAON_OFFSET UNITYSDK_OFFSET(0xE0CEE90)
#define RPG_CLIENT_EFFECT_TRANSFORM_ODPNMANBFKN_OFFSET UNITYSDK_OFFSET(0xE0CF4F0)
#define RPG_CLIENT_EFFECT_TRANSFORM_ADGGFLLMEGB_OFFSET UNITYSDK_OFFSET(0xE0CFAE0)
#define RPG_CLIENT_EFFECT_TRANSFORM_IDCAENHNIPL_OFFSET UNITYSDK_OFFSET(0xE0CFDE0)
#define RPG_CLIENT_EFFECT_TRANSFORM_CCIEEBNABGF_OFFSET UNITYSDK_OFFSET(0xE0CF2E0)
#define RPG_CLIENT_EFFECT_TRANSFORM_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0xE0D00C0)
#define RPG_CLIENT_EFFECT_TRANSFORM_OPEPPOPGEJM_OFFSET UNITYSDK_OFFSET(0xE0D0110)
#define RPG_CLIENT_EFFECT_TRANSFORM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE0D01B0)
#define RPG_CLIENT_EFFECT_TRANSFORM_IOFEDODPOBL_OFFSET UNITYSDK_OFFSET(0xE0CEAE0)
#define RPG_CLIENT_EFFECT_TRANSFORM_NMJDIOFNFOA_OFFSET UNITYSDK_OFFSET(0xE0CF280)
#define RPG_CLIENT_EFFECT_TRANSFORM_CDGAECEOFAF_OFFSET UNITYSDK_OFFSET(0xE0CEAD0)

namespace RPG::Client {
namespace offsets {
struct Effect_Transform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73757u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEFNIBPMDAF = 0x18u;
    static constexpr ::std::size_t kField_TransOffsetType = 0x1Cu;
    static constexpr ::std::size_t kField_UseLocalTransform = 0x20u;
    static constexpr ::std::size_t kField_FloatObjectSpace = 0x21u;
    static constexpr ::std::size_t kField_FloAxis = 0x24u;
    static constexpr ::std::size_t kField_FloatFrequency = 0x28u;
    static constexpr ::std::size_t kField_FloatDistance = 0x2Cu;
    static constexpr ::std::size_t kField_OffsetNoise3DSpeed = 0x30u;
    static constexpr ::std::size_t kField_RandomMove3DBoxSize = 0x34u;
    static constexpr ::std::size_t kField_TransRotateType = 0x38u;
    static constexpr ::std::size_t kField_UseLoopRotate = 0x3Cu;
    static constexpr ::std::size_t kField_RotateObjectSpace = 0x3Du;
    static constexpr ::std::size_t kField_IsTimeSetAngle = 0x3Eu;
    static constexpr ::std::size_t kField_RotAxis = 0x40u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x44u;
    static constexpr ::std::size_t kField_RotateFrequency = 0x48u;
    static constexpr ::std::size_t kField_RotateNoise3DSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_m_WobbyScale = 0x50u;
    static constexpr ::std::size_t kField_WobblyCenterOffset = 0x54u;
    static constexpr ::std::size_t kField_SwingAngle = 0x60u;
    static constexpr ::std::size_t kField_SwingFrequency = 0x64u;
    static constexpr ::std::size_t kField_DontTickWhileUIOpen = 0x68u;
    static constexpr ::std::size_t kField_IsUpateInEditorMode = 0x69u;
    static constexpr ::std::size_t kField_RandomTimeOffsetRange = 0x6Cu;
    static constexpr ::std::size_t kField_OCDLNFEHCAM = 0x70u;
    static constexpr ::std::size_t kField_EJLDDMOKPCL = 0x7Cu;
    static constexpr ::std::size_t kField_PMDKAFPJNHG = 0x88u;
    static constexpr ::std::size_t kField_DGKFHBAPOLL = 0x94u;
    static constexpr ::std::size_t kField_CJNDPFBCFHP = 0xA4u;
    static constexpr ::std::size_t kField_OIIKPCBOEHA = 0xB0u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0xB4u;
    static constexpr ::std::size_t kField_PJJLEJDPNHI = 0xB8u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0xBCu;
    static constexpr ::std::size_t kField_MOLOKMBIAFJ = 0xC0u;
    static constexpr ::std::size_t kField_ONAGAJOCAIF = 0xCCu;
    static constexpr ::std::size_t kField_ANKENPDODEG = 0xD8u;
    static constexpr ::std::size_t kField_DALOJFHOFGN = 0xE0u;
    static constexpr ::std::size_t kField_JDMPNIFOCGF = 0xE8u;
    static constexpr ::std::size_t kField_OCBCNANLBDC = 0xECu;
    static constexpr ::std::size_t kField_JFHCMNAEEBA = 0xFCu;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D0240u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE0CDCE0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE0CDE40u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE0CDEA0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_Initial = 0xE0CDDA0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0CE5F0u;
    static constexpr ::std::uintptr_t kRva_SetInitialPos = 0xE0CE680u;
    static constexpr ::std::uintptr_t kRva_SetCurrentPos = 0xE0CE720u;
    static constexpr ::std::uintptr_t kRva_ForceInitAxis = 0xE0CE810u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xE0CE860u;
    static constexpr ::std::uintptr_t kRva_PAMCADKBCOG = 0xE0CDF00u;
    static constexpr ::std::uintptr_t kRva_DKOJOOMHIFM = 0xE0CE510u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE0CE8D0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_NBJFLGNEBED = 0xE0CEB90u;
    static constexpr ::std::uintptr_t kRva_LEPKACMKDKJ = 0xE0CEF10u;
    static constexpr ::std::uintptr_t kRva_FOKKJBFIHGI = 0xE0CEF80u;
    static constexpr ::std::uintptr_t kRva_DBEOAACLIMD = 0xE0CF1B0u;
    static constexpr ::std::uintptr_t kRva_MHLABHACAON = 0xE0CEE90u;
    static constexpr ::std::uintptr_t kRva_ODPNMANBFKN = 0xE0CF4F0u;
    static constexpr ::std::uintptr_t kRva_ADGGFLLMEGB = 0xE0CFAE0u;
    static constexpr ::std::uintptr_t kRva_IDCAENHNIPL = 0xE0CFDE0u;
    static constexpr ::std::uintptr_t kRva_CCIEEBNABGF = 0xE0CF2E0u;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0xE0D00C0u;
    static constexpr ::std::uintptr_t kRva_OPEPPOPGEJM = 0xE0D0110u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE0D01B0u;
    static constexpr ::std::uintptr_t kRva_IOFEDODPOBL = 0xE0CEAE0u;
    static constexpr ::std::uintptr_t kRva_NMJDIOFNFOA = 0xE0CF280u;
    static constexpr ::std::uintptr_t kRva_CDGAECEOFAF = 0xE0CEAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_Transform_TypeDefinitionIndex = 73757u;
#pragma pack(push, 1)
class Effect_Transform : public ::UnityEngine::MonoBehaviour {
public:
    using PauseReason = ::RPG::Client::Effect_Transform__PauseReason;
    using RotateType = ::RPG::Client::Effect_Transform__RotateType;
    using OffsetType = ::RPG::Client::Effect_Transform__OffsetType;
    ::System::Boolean OEFNIBPMDAF; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::Effect_Transform__OffsetType TransOffsetType; // 0x1C
    ::System::Boolean UseLocalTransform; // 0x20
    ::System::Boolean FloatObjectSpace; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::Client::FloatAxis FloAxis; // 0x24
    ::System::Single FloatFrequency; // 0x28
    ::System::Single FloatDistance; // 0x2C
    ::System::Single OffsetNoise3DSpeed; // 0x30
    ::System::Single RandomMove3DBoxSize; // 0x34
    ::RPG::Client::Effect_Transform__RotateType TransRotateType; // 0x38
    ::System::Boolean UseLoopRotate; // 0x3C
    ::System::Boolean RotateObjectSpace; // 0x3D
    ::System::Boolean IsTimeSetAngle; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::RPG::Client::RotateAxis RotAxis; // 0x40
    ::System::Single RotateSpeed; // 0x44
    ::System::Single RotateFrequency; // 0x48
    ::System::Single RotateNoise3DSpeed; // 0x4C
    ::System::Single m_WobbyScale; // 0x50
    ::UnityEngine::Vector3 WobblyCenterOffset; // 0x54
    ::System::Single SwingAngle; // 0x60
    ::System::Single SwingFrequency; // 0x64
    ::System::Boolean DontTickWhileUIOpen; // 0x68
    ::System::Boolean IsUpateInEditorMode; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::Single RandomTimeOffsetRange; // 0x6C
    ::UnityEngine::Vector3 OCDLNFEHCAM; // 0x70
    ::UnityEngine::Vector3 EJLDDMOKPCL; // 0x7C
    ::UnityEngine::Vector3 PMDKAFPJNHG; // 0x88
    ::UnityEngine::Quaternion DGKFHBAPOLL; // 0x94
    ::UnityEngine::Vector3 CJNDPFBCFHP; // 0xA4
    ::System::Single OIIKPCBOEHA; // 0xB0
    ::System::Single NPINECOCALC; // 0xB4
    ::System::Single PJJLEJDPNHI; // 0xB8
    ::System::Boolean IDBEBIDMHME; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::UnityEngine::Vector3 MOLOKMBIAFJ; // 0xC0
    ::UnityEngine::Vector3 ONAGAJOCAIF; // 0xCC
    ::UnityEngine::Transform* ANKENPDODEG; // 0xD8
    ::UnityEngine::Transform* DALOJFHOFGN; // 0xE0
    ::System::Boolean JDMPNIFOCGF; // 0xE8
    ::std::uint8_t _pad_0xE9[0x3];
    ::UnityEngine::Quaternion OCBCNANLBDC; // 0xEC
    ::System::Int32 JFHCMNAEEBA; // 0xFC
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE0CDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE0CDE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE0CDEA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Initial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initial { static constexpr ::std::uintptr_t rva = 0xE0CDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initial"; using Fn = Fn_Initial; };
    ::System::Void Initial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_INITIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_INITIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0CE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInitialPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetInitialPos { static constexpr ::std::uintptr_t rva = 0xE0CE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInitialPos"; using Fn = Fn_SetInitialPos; };
    ::System::Void SetInitialPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_SETINITIALPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_SETINITIALPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCurrentPos { static constexpr ::std::uintptr_t rva = 0xE0CE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentPos"; using Fn = Fn_SetCurrentPos; };
    ::System::Void SetCurrentPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_SETCURRENTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_SETCURRENTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceInitAxis = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceInitAxis { static constexpr ::std::uintptr_t rva = 0xE0CE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceInitAxis"; using Fn = Fn_ForceInitAxis; };
    ::System::Void ForceInitAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_FORCEINITAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_FORCEINITAXIS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::Effect_Transform__PauseReason, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xE0CE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(::System::Boolean a1, ::RPG::Client::Effect_Transform__PauseReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::Effect_Transform__PauseReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_PAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAMCADKBCOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAMCADKBCOG { static constexpr ::std::uintptr_t rva = 0xE0CDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMCADKBCOG"; using Fn = Fn_PAMCADKBCOG; };
    ::System::Void PAMCADKBCOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_PAMCADKBCOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_PAMCADKBCOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKOJOOMHIFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKOJOOMHIFM { static constexpr ::std::uintptr_t rva = 0xE0CE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKOJOOMHIFM"; using Fn = Fn_DKOJOOMHIFM; };
    ::System::Void DKOJOOMHIFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_DKOJOOMHIFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_DKOJOOMHIFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE0CE8D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NBJFLGNEBED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBJFLGNEBED { static constexpr ::std::uintptr_t rva = 0xE0CEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJFLGNEBED"; using Fn = Fn_NBJFLGNEBED; };
    ::System::Void NBJFLGNEBED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_NBJFLGNEBED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_NBJFLGNEBED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPKACMKDKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPKACMKDKJ { static constexpr ::std::uintptr_t rva = 0xE0CEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPKACMKDKJ"; using Fn = Fn_LEPKACMKDKJ; };
    ::System::Void LEPKACMKDKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_LEPKACMKDKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_LEPKACMKDKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOKKJBFIHGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOKKJBFIHGI { static constexpr ::std::uintptr_t rva = 0xE0CEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKKJBFIHGI"; using Fn = Fn_FOKKJBFIHGI; };
    ::System::Void FOKKJBFIHGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_FOKKJBFIHGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_FOKKJBFIHGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBEOAACLIMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBEOAACLIMD { static constexpr ::std::uintptr_t rva = 0xE0CF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBEOAACLIMD"; using Fn = Fn_DBEOAACLIMD; };
    ::System::Void DBEOAACLIMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_DBEOAACLIMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_DBEOAACLIMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLABHACAON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHLABHACAON { static constexpr ::std::uintptr_t rva = 0xE0CEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLABHACAON"; using Fn = Fn_MHLABHACAON; };
    ::System::Void MHLABHACAON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_MHLABHACAON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_MHLABHACAON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODPNMANBFKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODPNMANBFKN { static constexpr ::std::uintptr_t rva = 0xE0CF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPNMANBFKN"; using Fn = Fn_ODPNMANBFKN; };
    ::System::Void ODPNMANBFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_ODPNMANBFKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_ODPNMANBFKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADGGFLLMEGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADGGFLLMEGB { static constexpr ::std::uintptr_t rva = 0xE0CFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADGGFLLMEGB"; using Fn = Fn_ADGGFLLMEGB; };
    ::System::Void ADGGFLLMEGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_ADGGFLLMEGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_ADGGFLLMEGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDCAENHNIPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDCAENHNIPL { static constexpr ::std::uintptr_t rva = 0xE0CFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCAENHNIPL"; using Fn = Fn_IDCAENHNIPL; };
    ::System::Void IDCAENHNIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_IDCAENHNIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_IDCAENHNIPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCIEEBNABGF = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CCIEEBNABGF { static constexpr ::std::uintptr_t rva = 0xE0CF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIEEBNABGF"; using Fn = Fn_CCIEEBNABGF; };
    ::UnityEngine::Vector3 CCIEEBNABGF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_CCIEEBNABGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_CCIEEBNABGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0xE0D00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_LKINOKFJPCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPEPPOPGEJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPEPPOPGEJM { static constexpr ::std::uintptr_t rva = 0xE0D0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPEPPOPGEJM"; using Fn = Fn_OPEPPOPGEJM; };
    ::System::Void OPEPPOPGEJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_OPEPPOPGEJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_OPEPPOPGEJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE0D01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOFEDODPOBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOFEDODPOBL { static constexpr ::std::uintptr_t rva = 0xE0CEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFEDODPOBL"; using Fn = Fn_IOFEDODPOBL; };
    ::System::Void IOFEDODPOBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_IOFEDODPOBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_IOFEDODPOBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMJDIOFNFOA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NMJDIOFNFOA { static constexpr ::std::uintptr_t rva = 0xE0CF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJDIOFNFOA"; using Fn = Fn_NMJDIOFNFOA; };
    ::System::Single NMJDIOFNFOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_NMJDIOFNFOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_NMJDIOFNFOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDGAECEOFAF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDGAECEOFAF { static constexpr ::std::uintptr_t rva = 0xE0CEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDGAECEOFAF"; using Fn = Fn_CDGAECEOFAF; };
    ::System::Boolean CDGAECEOFAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORM_CDGAECEOFAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORM_CDGAECEOFAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_Transform) == 0x108, "Effect_Transform size mismatch");
static_assert(offsetof(Effect_Transform, OEFNIBPMDAF) == 0x18, "Effect_Transform.OEFNIBPMDAF offset mismatch");
static_assert(offsetof(Effect_Transform, TransOffsetType) == 0x1C, "Effect_Transform.TransOffsetType offset mismatch");
static_assert(offsetof(Effect_Transform, UseLocalTransform) == 0x20, "Effect_Transform.UseLocalTransform offset mismatch");
static_assert(offsetof(Effect_Transform, FloatObjectSpace) == 0x21, "Effect_Transform.FloatObjectSpace offset mismatch");
static_assert(offsetof(Effect_Transform, FloAxis) == 0x24, "Effect_Transform.FloAxis offset mismatch");
static_assert(offsetof(Effect_Transform, FloatFrequency) == 0x28, "Effect_Transform.FloatFrequency offset mismatch");
static_assert(offsetof(Effect_Transform, FloatDistance) == 0x2C, "Effect_Transform.FloatDistance offset mismatch");
static_assert(offsetof(Effect_Transform, OffsetNoise3DSpeed) == 0x30, "Effect_Transform.OffsetNoise3DSpeed offset mismatch");
static_assert(offsetof(Effect_Transform, RandomMove3DBoxSize) == 0x34, "Effect_Transform.RandomMove3DBoxSize offset mismatch");
static_assert(offsetof(Effect_Transform, TransRotateType) == 0x38, "Effect_Transform.TransRotateType offset mismatch");
static_assert(offsetof(Effect_Transform, UseLoopRotate) == 0x3C, "Effect_Transform.UseLoopRotate offset mismatch");
static_assert(offsetof(Effect_Transform, RotateObjectSpace) == 0x3D, "Effect_Transform.RotateObjectSpace offset mismatch");
static_assert(offsetof(Effect_Transform, IsTimeSetAngle) == 0x3E, "Effect_Transform.IsTimeSetAngle offset mismatch");
static_assert(offsetof(Effect_Transform, RotAxis) == 0x40, "Effect_Transform.RotAxis offset mismatch");
static_assert(offsetof(Effect_Transform, RotateSpeed) == 0x44, "Effect_Transform.RotateSpeed offset mismatch");
static_assert(offsetof(Effect_Transform, RotateFrequency) == 0x48, "Effect_Transform.RotateFrequency offset mismatch");
static_assert(offsetof(Effect_Transform, RotateNoise3DSpeed) == 0x4C, "Effect_Transform.RotateNoise3DSpeed offset mismatch");
static_assert(offsetof(Effect_Transform, m_WobbyScale) == 0x50, "Effect_Transform.m_WobbyScale offset mismatch");
static_assert(offsetof(Effect_Transform, WobblyCenterOffset) == 0x54, "Effect_Transform.WobblyCenterOffset offset mismatch");
static_assert(offsetof(Effect_Transform, SwingAngle) == 0x60, "Effect_Transform.SwingAngle offset mismatch");
static_assert(offsetof(Effect_Transform, SwingFrequency) == 0x64, "Effect_Transform.SwingFrequency offset mismatch");
static_assert(offsetof(Effect_Transform, DontTickWhileUIOpen) == 0x68, "Effect_Transform.DontTickWhileUIOpen offset mismatch");
static_assert(offsetof(Effect_Transform, IsUpateInEditorMode) == 0x69, "Effect_Transform.IsUpateInEditorMode offset mismatch");
static_assert(offsetof(Effect_Transform, RandomTimeOffsetRange) == 0x6C, "Effect_Transform.RandomTimeOffsetRange offset mismatch");
static_assert(offsetof(Effect_Transform, OCDLNFEHCAM) == 0x70, "Effect_Transform.OCDLNFEHCAM offset mismatch");
static_assert(offsetof(Effect_Transform, EJLDDMOKPCL) == 0x7C, "Effect_Transform.EJLDDMOKPCL offset mismatch");
static_assert(offsetof(Effect_Transform, PMDKAFPJNHG) == 0x88, "Effect_Transform.PMDKAFPJNHG offset mismatch");
static_assert(offsetof(Effect_Transform, DGKFHBAPOLL) == 0x94, "Effect_Transform.DGKFHBAPOLL offset mismatch");
static_assert(offsetof(Effect_Transform, CJNDPFBCFHP) == 0xA4, "Effect_Transform.CJNDPFBCFHP offset mismatch");
static_assert(offsetof(Effect_Transform, OIIKPCBOEHA) == 0xB0, "Effect_Transform.OIIKPCBOEHA offset mismatch");
static_assert(offsetof(Effect_Transform, NPINECOCALC) == 0xB4, "Effect_Transform.NPINECOCALC offset mismatch");
static_assert(offsetof(Effect_Transform, PJJLEJDPNHI) == 0xB8, "Effect_Transform.PJJLEJDPNHI offset mismatch");
static_assert(offsetof(Effect_Transform, IDBEBIDMHME) == 0xBC, "Effect_Transform.IDBEBIDMHME offset mismatch");
static_assert(offsetof(Effect_Transform, MOLOKMBIAFJ) == 0xC0, "Effect_Transform.MOLOKMBIAFJ offset mismatch");
static_assert(offsetof(Effect_Transform, ONAGAJOCAIF) == 0xCC, "Effect_Transform.ONAGAJOCAIF offset mismatch");
static_assert(offsetof(Effect_Transform, ANKENPDODEG) == 0xD8, "Effect_Transform.ANKENPDODEG offset mismatch");
static_assert(offsetof(Effect_Transform, DALOJFHOFGN) == 0xE0, "Effect_Transform.DALOJFHOFGN offset mismatch");
static_assert(offsetof(Effect_Transform, JDMPNIFOCGF) == 0xE8, "Effect_Transform.JDMPNIFOCGF offset mismatch");
static_assert(offsetof(Effect_Transform, OCBCNANLBDC) == 0xEC, "Effect_Transform.OCBCNANLBDC offset mismatch");
static_assert(offsetof(Effect_Transform, JFHCMNAEEBA) == 0xFC, "Effect_Transform.JFHCMNAEEBA offset mismatch");
static_assert(offsetof(Effect_Transform, KCKEHDGBGGG) == 0x100, "Effect_Transform.KCKEHDGBGGG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
