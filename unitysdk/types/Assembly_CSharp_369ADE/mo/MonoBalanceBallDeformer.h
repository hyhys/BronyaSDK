#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLCPFJBFKNO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoBalanceBallDeformer__DeformationMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB76EB0)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB73C90)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB741C0)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEB74490)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_EEJHEEEDICB_OFFSET UNITYSDK_OFFSET(0xEB74A20)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_SETMOVEMENTSAMPLE_OFFSET UNITYSDK_OFFSET(0xEB761E0)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_ILKEBMIFKON_OFFSET UNITYSDK_OFFSET(0xEB75190)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_ILKEBMIFKON_OFFSET_2 UNITYSDK_OFFSET(0xEB75390)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_EGFBOEIPIEK_OFFSET UNITYSDK_OFFSET(0xEB747D0)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_TRYPLAYCOLLISIONIMPACT_OFFSET UNITYSDK_OFFSET(0xEB76810)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB76A60)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_CHBJIIHPKHE_OFFSET UNITYSDK_OFFSET(0xEB74340)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB76BE0)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_EGHNOOPCHCA_OFFSET UNITYSDK_OFFSET(0xEB73CE0)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_NFIHPGGNLDD_OFFSET UNITYSDK_OFFSET(0xEB754B0)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_HALGPCKNNLB_OFFSET UNITYSDK_OFFSET(0xEB76300)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_CKEDGPJDMPC_OFFSET UNITYSDK_OFFSET(0xEB745F0)
#define RPG_CLIENT_MONOBALANCEBALLDEFORMER_JMDHOOKDOIE_OFFSET UNITYSDK_OFFSET(0xEB76D80)

namespace RPG::Client {
namespace offsets {
struct MonoBalanceBallDeformer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71797u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x18u;
    static constexpr ::std::size_t kField_MotionRoot = 0x20u;
    static constexpr ::std::size_t kField_MinSpeed = 0x28u;
    static constexpr ::std::size_t kField_DeformStartSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_MaxSpeedForStretch = 0x30u;
    static constexpr ::std::size_t kField_SpeedResponse = 0x34u;
    static constexpr ::std::size_t kField_SpeedStretch = 0x38u;
    static constexpr ::std::size_t kField_SpeedSquash = 0x3Cu;
    static constexpr ::std::size_t kField_MaxStretch = 0x40u;
    static constexpr ::std::size_t kField_MaxSquash = 0x44u;
    static constexpr ::std::size_t kField_ImpactMinSpeed = 0x48u;
    static constexpr ::std::size_t kField_ImpactMaxSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_ImpactCooldown = 0x50u;
    static constexpr ::std::size_t kField_ImpactSquash = 0x54u;
    static constexpr ::std::size_t kField_ImpactVerticalStretch = 0x58u;
    static constexpr ::std::size_t kField_ImpactSideBulge = 0x5Cu;
    static constexpr ::std::size_t kField_ImpactRecoverSpeed = 0x60u;
    static constexpr ::std::size_t kField_DeformResponse = 0x64u;
    static constexpr ::std::size_t kField_DirectionResponse = 0x68u;
    static constexpr ::std::size_t kField_GameplayDeformationScale = 0x6Cu;
    static constexpr ::std::size_t kField_AccelerationReference = 0x70u;
    static constexpr ::std::size_t kField_BrakingAccelerationReference = 0x74u;
    static constexpr ::std::size_t kField_BrakeSquash = 0x78u;
    static constexpr ::std::size_t kField_InertialLean = 0x7Cu;
    static constexpr ::std::size_t kField_AccelerationResponse = 0x80u;
    static constexpr ::std::size_t kField_ElasticFrequency = 0x84u;
    static constexpr ::std::size_t kField_ElasticDamping = 0x88u;
    static constexpr ::std::size_t kField_PerformanceMinVerticalSpeed = 0x8Cu;
    static constexpr ::std::size_t kField_PerformanceMaxVerticalSpeed = 0x90u;
    static constexpr ::std::size_t kField_PerformanceUpStretch = 0x94u;
    static constexpr ::std::size_t kField_PerformanceDownSquash = 0x98u;
    static constexpr ::std::size_t kField_PerformanceResponse = 0x9Cu;
    static constexpr ::std::size_t kField_PerformanceTeleportDistance = 0xA0u;
    static constexpr ::std::size_t kField_LocalCenterOffset = 0xA4u;
    static constexpr ::std::size_t kField_RecalculateNormals = 0xB0u;
    static constexpr ::std::size_t kField_PCCCPJJFIJN = 0xB8u;
    static constexpr ::std::size_t kField_MABNKFABDNO = 0xC0u;
    static constexpr ::std::size_t kField_AADNDMJMNAP = 0xC8u;
    static constexpr ::std::size_t kField_BBOFPKGKGMG = 0xD0u;
    static constexpr ::std::size_t kField_ILEKEHHOOBM = 0xD8u;
    static constexpr ::std::size_t kField_GMBDMOBKIEB = 0xE0u;
    static constexpr ::std::size_t kField_MGOOMKJABII = 0xE8u;
    static constexpr ::std::size_t kField_PKIEHMCMPIA = 0xF0u;
    static constexpr ::std::size_t kField_PFPBLBFOIJG = 0xFCu;
    static constexpr ::std::size_t kField_DFJDOGGOLOK = 0x108u;
    static constexpr ::std::size_t kField_EKMEEPIPJDM = 0x114u;
    static constexpr ::std::size_t kField_LCOADHMCBHJ = 0x120u;
    static constexpr ::std::size_t kField_DMGJBHIPKIB = 0x124u;
    static constexpr ::std::size_t kField_IKMILHDIFAM = 0x128u;
    static constexpr ::std::size_t kField_POJGFHHDBAH = 0x12Cu;
    static constexpr ::std::size_t kField_JEKAGPGJIMJ = 0x138u;
    static constexpr ::std::size_t kField_BLHHMOJFNIF = 0x144u;
    static constexpr ::std::size_t kField_NFBPMPPOBIM = 0x148u;
    static constexpr ::std::size_t kField_EHFOKNLEDPB = 0x154u;
    static constexpr ::std::size_t kField_GHGGNECGJEH = 0x158u;
    static constexpr ::std::size_t kField_FKLDIAIHFDP = 0x164u;
    static constexpr ::std::size_t kField_MGLJNEKLDIO = 0x170u;
    static constexpr ::std::size_t kField_KIBKHLKEPPA = 0x194u;
    static constexpr ::std::size_t kField_FAFPDIOEENF = 0x198u;
    static constexpr ::std::size_t kField_PKHJBLAJJAL = 0x199u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB76EB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB73C90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB741C0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEB74490u;
    static constexpr ::std::uintptr_t kRva_EEJHEEEDICB = 0xEB74A20u;
    static constexpr ::std::uintptr_t kRva_SetMovementSample = 0xEB761E0u;
    static constexpr ::std::uintptr_t kRva_ILKEBMIFKON = 0xEB75190u;
    static constexpr ::std::uintptr_t kRva_ILKEBMIFKON_2 = 0xEB75390u;
    static constexpr ::std::uintptr_t kRva_EGFBOEIPIEK = 0xEB747D0u;
    static constexpr ::std::uintptr_t kRva_TryPlayCollisionImpact = 0xEB76810u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB76A60u;
    static constexpr ::std::uintptr_t kRva_CHBJIIHPKHE = 0xEB74340u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB76BE0u;
    static constexpr ::std::uintptr_t kRva_EGHNOOPCHCA = 0xEB73CE0u;
    static constexpr ::std::uintptr_t kRva_NFIHPGGNLDD = 0xEB754B0u;
    static constexpr ::std::uintptr_t kRva_HALGPCKNNLB = 0xEB76300u;
    static constexpr ::std::uintptr_t kRva_CKEDGPJDMPC = 0xEB745F0u;
    static constexpr ::std::uintptr_t kRva_JMDHOOKDOIE = 0xEB76D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBalanceBallDeformer_TypeDefinitionIndex = 71797u;
#pragma pack(push, 1)
class MonoBalanceBallDeformer : public ::UnityEngine::MonoBehaviour {
public:
    using DeformationMode = ::RPG::Client::MonoBalanceBallDeformer__DeformationMode;
    ::RPG::Client::MonoBalanceBallDeformer__DeformationMode Mode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* MotionRoot; // 0x20
    ::System::Single MinSpeed; // 0x28
    ::System::Single DeformStartSpeed; // 0x2C
    ::System::Single MaxSpeedForStretch; // 0x30
    ::System::Single SpeedResponse; // 0x34
    ::System::Single SpeedStretch; // 0x38
    ::System::Single SpeedSquash; // 0x3C
    ::System::Single MaxStretch; // 0x40
    ::System::Single MaxSquash; // 0x44
    ::System::Single ImpactMinSpeed; // 0x48
    ::System::Single ImpactMaxSpeed; // 0x4C
    ::System::Single ImpactCooldown; // 0x50
    ::System::Single ImpactSquash; // 0x54
    ::System::Single ImpactVerticalStretch; // 0x58
    ::System::Single ImpactSideBulge; // 0x5C
    ::System::Single ImpactRecoverSpeed; // 0x60
    ::System::Single DeformResponse; // 0x64
    ::System::Single DirectionResponse; // 0x68
    ::System::Single GameplayDeformationScale; // 0x6C
    ::System::Single AccelerationReference; // 0x70
    ::System::Single BrakingAccelerationReference; // 0x74
    ::System::Single BrakeSquash; // 0x78
    ::System::Single InertialLean; // 0x7C
    ::System::Single AccelerationResponse; // 0x80
    ::System::Single ElasticFrequency; // 0x84
    ::System::Single ElasticDamping; // 0x88
    ::System::Single PerformanceMinVerticalSpeed; // 0x8C
    ::System::Single PerformanceMaxVerticalSpeed; // 0x90
    ::System::Single PerformanceUpStretch; // 0x94
    ::System::Single PerformanceDownSquash; // 0x98
    ::System::Single PerformanceResponse; // 0x9C
    ::System::Single PerformanceTeleportDistance; // 0xA0
    ::UnityEngine::Vector3 LocalCenterOffset; // 0xA4
    ::System::Boolean RecalculateNormals; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::UnityEngine::MeshFilter* PCCCPJJFIJN; // 0xB8
    ::UnityEngine::SkinnedMeshRenderer* MABNKFABDNO; // 0xC0
    ::UnityEngine::Mesh* AADNDMJMNAP; // 0xC8
    ::UnityEngine::Mesh* BBOFPKGKGMG; // 0xD0
    ::UnityEngine::Transform* ILEKEHHOOBM; // 0xD8
    ::Il2CppArray<::UnityEngine::Vector3>* GMBDMOBKIEB; // 0xE0
    ::Il2CppArray<::UnityEngine::Vector3>* MGOOMKJABII; // 0xE8
    ::UnityEngine::Vector3 PKIEHMCMPIA; // 0xF0
    ::UnityEngine::Vector3 PFPBLBFOIJG; // 0xFC
    ::UnityEngine::Vector3 DFJDOGGOLOK; // 0x108
    ::UnityEngine::Vector3 EKMEEPIPJDM; // 0x114
    ::System::Single LCOADHMCBHJ; // 0x120
    ::System::Single DMGJBHIPKIB; // 0x124
    ::System::Single IKMILHDIFAM; // 0x128
    ::UnityEngine::Vector3 POJGFHHDBAH; // 0x12C
    ::UnityEngine::Vector3 JEKAGPGJIMJ; // 0x138
    ::System::Int32 BLHHMOJFNIF; // 0x144
    ::UnityEngine::Vector3 NFBPMPPOBIM; // 0x148
    ::System::Single EHFOKNLEDPB; // 0x154
    ::UnityEngine::Vector3 GHGGNECGJEH; // 0x158
    ::UnityEngine::Vector3 FKLDIAIHFDP; // 0x164
    ::CLCPFJBFKNO MGLJNEKLDIO; // 0x170
    ::System::Single KIBKHLKEPPA; // 0x194
    ::System::Boolean FAFPDIOEENF; // 0x198
    ::System::Boolean PKHJBLAJJAL; // 0x199
    ::std::uint8_t _tail_pad_0x19A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB76EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB73C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB741C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEB74490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEJHEEEDICB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EEJHEEEDICB { static constexpr ::std::uintptr_t rva = 0xEB74A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJHEEEDICB"; using Fn = Fn_EEJHEEEDICB; };
    ::System::Void EEJHEEEDICB(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_EEJHEEEDICB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_EEJHEEEDICB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMovementSample = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::CLCPFJBFKNO, const ::MethodInfo*);
    struct Hook_SetMovementSample { static constexpr ::std::uintptr_t rva = 0xEB761E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMovementSample"; using Fn = Fn_SetMovementSample; };
    ::System::Void SetMovementSample(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::CLCPFJBFKNO a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_SETMOVEMENTSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::CLCPFJBFKNO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_SETMOVEMENTSAMPLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ILKEBMIFKON = ::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ILKEBMIFKON { static constexpr ::std::uintptr_t rva = 0xEB75190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILKEBMIFKON"; using Fn = Fn_ILKEBMIFKON; };
    static ::System::Void ILKEBMIFKON(::System::Single* a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_ILKEBMIFKON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_ILKEBMIFKON_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ILKEBMIFKON_2 = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ILKEBMIFKON_2 { static constexpr ::std::uintptr_t rva = 0xEB75390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILKEBMIFKON"; using Fn = Fn_ILKEBMIFKON_2; };
    static ::System::Void ILKEBMIFKON_2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_ILKEBMIFKON_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_ILKEBMIFKON_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EGFBOEIPIEK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EGFBOEIPIEK { static constexpr ::std::uintptr_t rva = 0xEB747D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFBOEIPIEK"; using Fn = Fn_EGFBOEIPIEK; };
    ::System::Void EGFBOEIPIEK(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_EGFBOEIPIEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_EGFBOEIPIEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryPlayCollisionImpact = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TryPlayCollisionImpact { static constexpr ::std::uintptr_t rva = 0xEB76810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayCollisionImpact"; using Fn = Fn_TryPlayCollisionImpact; };
    ::System::Boolean TryPlayCollisionImpact(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_TRYPLAYCOLLISIONIMPACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_TRYPLAYCOLLISIONIMPACT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB76A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHBJIIHPKHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHBJIIHPKHE { static constexpr ::std::uintptr_t rva = 0xEB74340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBJIIHPKHE"; using Fn = Fn_CHBJIIHPKHE; };
    ::System::Void CHBJIIHPKHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_CHBJIIHPKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_CHBJIIHPKHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB76BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGHNOOPCHCA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGHNOOPCHCA { static constexpr ::std::uintptr_t rva = 0xEB73CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHNOOPCHCA"; using Fn = Fn_EGHNOOPCHCA; };
    ::System::Boolean EGHNOOPCHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_EGHNOOPCHCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_EGHNOOPCHCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFIHPGGNLDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFIHPGGNLDD { static constexpr ::std::uintptr_t rva = 0xEB754B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIHPGGNLDD"; using Fn = Fn_NFIHPGGNLDD; };
    ::System::Void NFIHPGGNLDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_NFIHPGGNLDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_NFIHPGGNLDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HALGPCKNNLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HALGPCKNNLB { static constexpr ::std::uintptr_t rva = 0xEB76300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HALGPCKNNLB"; using Fn = Fn_HALGPCKNNLB; };
    ::System::Void HALGPCKNNLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_HALGPCKNNLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_HALGPCKNNLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKEDGPJDMPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKEDGPJDMPC { static constexpr ::std::uintptr_t rva = 0xEB745F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKEDGPJDMPC"; using Fn = Fn_CKEDGPJDMPC; };
    ::System::Void CKEDGPJDMPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_CKEDGPJDMPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_CKEDGPJDMPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMDHOOKDOIE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JMDHOOKDOIE { static constexpr ::std::uintptr_t rva = 0xEB76D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMDHOOKDOIE"; using Fn = Fn_JMDHOOKDOIE; };
    ::System::Void JMDHOOKDOIE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLDEFORMER_JMDHOOKDOIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLDEFORMER_JMDHOOKDOIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBalanceBallDeformer) == 0x1A0, "MonoBalanceBallDeformer size mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, Mode) == 0x18, "MonoBalanceBallDeformer.Mode offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, MotionRoot) == 0x20, "MonoBalanceBallDeformer.MotionRoot offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, MinSpeed) == 0x28, "MonoBalanceBallDeformer.MinSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, DeformStartSpeed) == 0x2C, "MonoBalanceBallDeformer.DeformStartSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, MaxSpeedForStretch) == 0x30, "MonoBalanceBallDeformer.MaxSpeedForStretch offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, SpeedResponse) == 0x34, "MonoBalanceBallDeformer.SpeedResponse offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, SpeedStretch) == 0x38, "MonoBalanceBallDeformer.SpeedStretch offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, SpeedSquash) == 0x3C, "MonoBalanceBallDeformer.SpeedSquash offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, MaxStretch) == 0x40, "MonoBalanceBallDeformer.MaxStretch offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, MaxSquash) == 0x44, "MonoBalanceBallDeformer.MaxSquash offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ImpactMinSpeed) == 0x48, "MonoBalanceBallDeformer.ImpactMinSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ImpactMaxSpeed) == 0x4C, "MonoBalanceBallDeformer.ImpactMaxSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ImpactCooldown) == 0x50, "MonoBalanceBallDeformer.ImpactCooldown offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ImpactSquash) == 0x54, "MonoBalanceBallDeformer.ImpactSquash offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ImpactVerticalStretch) == 0x58, "MonoBalanceBallDeformer.ImpactVerticalStretch offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ImpactSideBulge) == 0x5C, "MonoBalanceBallDeformer.ImpactSideBulge offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ImpactRecoverSpeed) == 0x60, "MonoBalanceBallDeformer.ImpactRecoverSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, DeformResponse) == 0x64, "MonoBalanceBallDeformer.DeformResponse offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, DirectionResponse) == 0x68, "MonoBalanceBallDeformer.DirectionResponse offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, GameplayDeformationScale) == 0x6C, "MonoBalanceBallDeformer.GameplayDeformationScale offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, AccelerationReference) == 0x70, "MonoBalanceBallDeformer.AccelerationReference offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, BrakingAccelerationReference) == 0x74, "MonoBalanceBallDeformer.BrakingAccelerationReference offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, BrakeSquash) == 0x78, "MonoBalanceBallDeformer.BrakeSquash offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, InertialLean) == 0x7C, "MonoBalanceBallDeformer.InertialLean offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, AccelerationResponse) == 0x80, "MonoBalanceBallDeformer.AccelerationResponse offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ElasticFrequency) == 0x84, "MonoBalanceBallDeformer.ElasticFrequency offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ElasticDamping) == 0x88, "MonoBalanceBallDeformer.ElasticDamping offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PerformanceMinVerticalSpeed) == 0x8C, "MonoBalanceBallDeformer.PerformanceMinVerticalSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PerformanceMaxVerticalSpeed) == 0x90, "MonoBalanceBallDeformer.PerformanceMaxVerticalSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PerformanceUpStretch) == 0x94, "MonoBalanceBallDeformer.PerformanceUpStretch offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PerformanceDownSquash) == 0x98, "MonoBalanceBallDeformer.PerformanceDownSquash offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PerformanceResponse) == 0x9C, "MonoBalanceBallDeformer.PerformanceResponse offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PerformanceTeleportDistance) == 0xA0, "MonoBalanceBallDeformer.PerformanceTeleportDistance offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, LocalCenterOffset) == 0xA4, "MonoBalanceBallDeformer.LocalCenterOffset offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, RecalculateNormals) == 0xB0, "MonoBalanceBallDeformer.RecalculateNormals offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PCCCPJJFIJN) == 0xB8, "MonoBalanceBallDeformer.PCCCPJJFIJN offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, MABNKFABDNO) == 0xC0, "MonoBalanceBallDeformer.MABNKFABDNO offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, AADNDMJMNAP) == 0xC8, "MonoBalanceBallDeformer.AADNDMJMNAP offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, BBOFPKGKGMG) == 0xD0, "MonoBalanceBallDeformer.BBOFPKGKGMG offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, ILEKEHHOOBM) == 0xD8, "MonoBalanceBallDeformer.ILEKEHHOOBM offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, GMBDMOBKIEB) == 0xE0, "MonoBalanceBallDeformer.GMBDMOBKIEB offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, MGOOMKJABII) == 0xE8, "MonoBalanceBallDeformer.MGOOMKJABII offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PKIEHMCMPIA) == 0xF0, "MonoBalanceBallDeformer.PKIEHMCMPIA offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PFPBLBFOIJG) == 0xFC, "MonoBalanceBallDeformer.PFPBLBFOIJG offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, DFJDOGGOLOK) == 0x108, "MonoBalanceBallDeformer.DFJDOGGOLOK offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, EKMEEPIPJDM) == 0x114, "MonoBalanceBallDeformer.EKMEEPIPJDM offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, LCOADHMCBHJ) == 0x120, "MonoBalanceBallDeformer.LCOADHMCBHJ offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, DMGJBHIPKIB) == 0x124, "MonoBalanceBallDeformer.DMGJBHIPKIB offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, IKMILHDIFAM) == 0x128, "MonoBalanceBallDeformer.IKMILHDIFAM offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, POJGFHHDBAH) == 0x12C, "MonoBalanceBallDeformer.POJGFHHDBAH offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, JEKAGPGJIMJ) == 0x138, "MonoBalanceBallDeformer.JEKAGPGJIMJ offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, BLHHMOJFNIF) == 0x144, "MonoBalanceBallDeformer.BLHHMOJFNIF offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, NFBPMPPOBIM) == 0x148, "MonoBalanceBallDeformer.NFBPMPPOBIM offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, EHFOKNLEDPB) == 0x154, "MonoBalanceBallDeformer.EHFOKNLEDPB offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, GHGGNECGJEH) == 0x158, "MonoBalanceBallDeformer.GHGGNECGJEH offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, FKLDIAIHFDP) == 0x164, "MonoBalanceBallDeformer.FKLDIAIHFDP offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, MGLJNEKLDIO) == 0x170, "MonoBalanceBallDeformer.MGLJNEKLDIO offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, KIBKHLKEPPA) == 0x194, "MonoBalanceBallDeformer.KIBKHLKEPPA offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, FAFPDIOEENF) == 0x198, "MonoBalanceBallDeformer.FAFPDIOEENF offset mismatch");
static_assert(offsetof(MonoBalanceBallDeformer, PKHJBLAJJAL) == 0x199, "MonoBalanceBallDeformer.PKHJBLAJJAL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
