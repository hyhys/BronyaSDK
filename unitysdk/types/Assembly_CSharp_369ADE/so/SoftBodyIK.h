#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SOFTBODYIK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE74C60)
#define SOFTBODYIK_START_OFFSET UNITYSDK_OFFSET(0xFE6EED0)
#define SOFTBODYIK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFE6FD90)
#define SOFTBODYIK_NOFCAOIEALH_OFFSET UNITYSDK_OFFSET(0xFE6EF20)
#define SOFTBODYIK_IBGDFGAILAE_OFFSET UNITYSDK_OFFSET(0xFE6FF70)
#define SOFTBODYIK_BPJIKODHOJK_OFFSET UNITYSDK_OFFSET(0xFE70240)
#define SOFTBODYIK_AHGEHEHNLNA_OFFSET UNITYSDK_OFFSET(0xFE70B90)
#define SOFTBODYIK_DOIICGCOJJO_OFFSET UNITYSDK_OFFSET(0xFE704F0)
#define SOFTBODYIK_MMOCFMJPFLF_OFFSET UNITYSDK_OFFSET(0xFE70980)
#define SOFTBODYIK_DBFNODHJGAF_OFFSET UNITYSDK_OFFSET(0xFE72D10)
#define SOFTBODYIK_ADDFORCE_OFFSET UNITYSDK_OFFSET(0xFE72F10)
#define SOFTBODYIK_ADDFORCE_OFFSET_2 UNITYSDK_OFFSET(0xFE73270)
#define SOFTBODYIK_ICKKNLFACOK_OFFSET UNITYSDK_OFFSET(0xFE726D0)
#define SOFTBODYIK_OBOIMDGNLFD_OFFSET UNITYSDK_OFFSET(0xFE71DF0)
#define SOFTBODYIK_GDLKHEAMHKE_OFFSET UNITYSDK_OFFSET(0xFE73300)
#define SOFTBODYIK_NDFKKPNHFDK_OFFSET UNITYSDK_OFFSET(0xFE71300)
#define SOFTBODYIK_DKGCEPPCBHN_OFFSET UNITYSDK_OFFSET(0xFE71550)
#define SOFTBODYIK_RESETTOORIGINALSTATE_OFFSET UNITYSDK_OFFSET(0xFE73750)
#define SOFTBODYIK_REINITIALIZE_OFFSET UNITYSDK_OFFSET(0xFE73C00)
#define SOFTBODYIK_TESTFORCE_OFFSET UNITYSDK_OFFSET(0xFE73C50)
#define SOFTBODYIK_CHECKCURRENTOFFSET_OFFSET UNITYSDK_OFFSET(0xFE73DF0)

namespace offsets {
struct SoftBodyIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49134u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rootNode = 0x18u;
    static constexpr ::std::size_t kField_boneChains = 0x20u;
    static constexpr ::std::size_t kField_weight = 0x28u;
    static constexpr ::std::size_t kField_deformationMultiplier = 0x2Cu;
    static constexpr ::std::size_t kField_distanceFalloff = 0x30u;
    static constexpr ::std::size_t kField_stiffness = 0x38u;
    static constexpr ::std::size_t kField_elasticity = 0x3Cu;
    static constexpr ::std::size_t kField_damping = 0x40u;
    static constexpr ::std::size_t kField_maxBounceBack = 0x44u;
    static constexpr ::std::size_t kField_rotationWeight = 0x48u;
    static constexpr ::std::size_t kField_rotationStiffness = 0x4Cu;
    static constexpr ::std::size_t kField_cascadeStrength = 0x50u;
    static constexpr ::std::size_t kField_externalForceMultiplier = 0x54u;
    static constexpr ::std::size_t kField_externalForceFalloff = 0x58u;
    static constexpr ::std::size_t kField_MoveStateRatio = 0x5Cu;
    static constexpr ::std::size_t kField_OPPKAHNEILK = 0x60u;
    static constexpr ::std::size_t kField_IKAHJHCHNMJ = 0x6Cu;
    static constexpr ::std::size_t kField_ODGGMCKDEBO = 0x7Cu;
    static constexpr ::std::size_t kField_JIOKOFADBKI = 0x88u;
    static constexpr ::std::size_t kField_HGLEGIJBIMA = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE74C60u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFE6EED0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFE6FD90u;
    static constexpr ::std::uintptr_t kRva_NOFCAOIEALH = 0xFE6EF20u;
    static constexpr ::std::uintptr_t kRva_IBGDFGAILAE = 0xFE6FF70u;
    static constexpr ::std::uintptr_t kRva_BPJIKODHOJK = 0xFE70240u;
    static constexpr ::std::uintptr_t kRva_AHGEHEHNLNA = 0xFE70B90u;
    static constexpr ::std::uintptr_t kRva_DOIICGCOJJO = 0xFE704F0u;
    static constexpr ::std::uintptr_t kRva_MMOCFMJPFLF = 0xFE70980u;
    static constexpr ::std::uintptr_t kRva_DBFNODHJGAF = 0xFE72D10u;
    static constexpr ::std::uintptr_t kRva_AddForce = 0xFE72F10u;
    static constexpr ::std::uintptr_t kRva_AddForce_2 = 0xFE73270u;
    static constexpr ::std::uintptr_t kRva_ICKKNLFACOK = 0xFE726D0u;
    static constexpr ::std::uintptr_t kRva_OBOIMDGNLFD = 0xFE71DF0u;
    static constexpr ::std::uintptr_t kRva_GDLKHEAMHKE = 0xFE73300u;
    static constexpr ::std::uintptr_t kRva_NDFKKPNHFDK = 0xFE71300u;
    static constexpr ::std::uintptr_t kRva_DKGCEPPCBHN = 0xFE71550u;
    static constexpr ::std::uintptr_t kRva_ResetToOriginalState = 0xFE73750u;
    static constexpr ::std::uintptr_t kRva_Reinitialize = 0xFE73C00u;
    static constexpr ::std::uintptr_t kRva_TestForce = 0xFE73C50u;
    static constexpr ::std::uintptr_t kRva_CheckCurrentOffset = 0xFE73DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoftBodyIK_TypeDefinitionIndex = 49134u;
#pragma pack(push, 1)
class SoftBodyIK : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* rootNode; // 0x18
    ::Il2CppList<::BoneChain*>* boneChains; // 0x20
    ::System::Single weight; // 0x28
    ::System::Single deformationMultiplier; // 0x2C
    ::UnityEngine::AnimationCurve* distanceFalloff; // 0x30
    ::System::Single stiffness; // 0x38
    ::System::Single elasticity; // 0x3C
    ::System::Single damping; // 0x40
    ::System::Single maxBounceBack; // 0x44
    ::System::Single rotationWeight; // 0x48
    ::System::Single rotationStiffness; // 0x4C
    ::System::Single cascadeStrength; // 0x50
    ::System::Single externalForceMultiplier; // 0x54
    ::System::Single externalForceFalloff; // 0x58
    ::System::Single MoveStateRatio; // 0x5C
    ::UnityEngine::Vector3 OPPKAHNEILK; // 0x60
    ::UnityEngine::Quaternion IKAHJHCHNMJ; // 0x6C
    ::UnityEngine::Vector3 ODGGMCKDEBO; // 0x7C
    ::UnityEngine::Vector3 JIOKOFADBKI; // 0x88
    ::System::Boolean HGLEGIJBIMA; // 0x94
    ::std::uint8_t _tail_pad_0x95[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE74C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFE6EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFE6FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFCAOIEALH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOFCAOIEALH { static constexpr ::std::uintptr_t rva = 0xFE6EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFCAOIEALH"; using Fn = Fn_NOFCAOIEALH; };
    ::System::Void NOFCAOIEALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_NOFCAOIEALH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_NOFCAOIEALH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBGDFGAILAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBGDFGAILAE { static constexpr ::std::uintptr_t rva = 0xFE6FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBGDFGAILAE"; using Fn = Fn_IBGDFGAILAE; };
    ::System::Void IBGDFGAILAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_IBGDFGAILAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_IBGDFGAILAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPJIKODHOJK = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_BPJIKODHOJK { static constexpr ::std::uintptr_t rva = 0xFE70240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPJIKODHOJK"; using Fn = Fn_BPJIKODHOJK; };
    ::System::Void BPJIKODHOJK(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_BPJIKODHOJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_BPJIKODHOJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHGEHEHNLNA = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_AHGEHEHNLNA { static constexpr ::std::uintptr_t rva = 0xFE70B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGEHEHNLNA"; using Fn = Fn_AHGEHEHNLNA; };
    ::System::Void AHGEHEHNLNA(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_AHGEHEHNLNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_AHGEHEHNLNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOIICGCOJJO = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_DOIICGCOJJO { static constexpr ::std::uintptr_t rva = 0xFE704F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIICGCOJJO"; using Fn = Fn_DOIICGCOJJO; };
    ::System::Void DOIICGCOJJO(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_DOIICGCOJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_DOIICGCOJJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMOCFMJPFLF = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_MMOCFMJPFLF { static constexpr ::std::uintptr_t rva = 0xFE70980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMOCFMJPFLF"; using Fn = Fn_MMOCFMJPFLF; };
    ::System::Void MMOCFMJPFLF(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_MMOCFMJPFLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_MMOCFMJPFLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBFNODHJGAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBFNODHJGAF { static constexpr ::std::uintptr_t rva = 0xFE72D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFNODHJGAF"; using Fn = Fn_DBFNODHJGAF; };
    ::System::Void DBFNODHJGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_DBFNODHJGAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_DBFNODHJGAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddForce = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AddForce { static constexpr ::std::uintptr_t rva = 0xFE72F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce"; using Fn = Fn_AddForce; };
    ::System::Void AddForce(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_ADDFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_ADDFORCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddForce_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AddForce_2 { static constexpr ::std::uintptr_t rva = 0xFE73270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce"; using Fn = Fn_AddForce_2; };
    ::System::Void AddForce_2(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_ADDFORCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_ADDFORCE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICKKNLFACOK = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_ICKKNLFACOK { static constexpr ::std::uintptr_t rva = 0xFE726D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKKNLFACOK"; using Fn = Fn_ICKKNLFACOK; };
    ::System::Void ICKKNLFACOK(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_ICKKNLFACOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_ICKKNLFACOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBOIMDGNLFD = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_OBOIMDGNLFD { static constexpr ::std::uintptr_t rva = 0xFE71DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOIMDGNLFD"; using Fn = Fn_OBOIMDGNLFD; };
    ::System::Void OBOIMDGNLFD(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_OBOIMDGNLFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_OBOIMDGNLFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDLKHEAMHKE = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_GDLKHEAMHKE { static constexpr ::std::uintptr_t rva = 0xFE73300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLKHEAMHKE"; using Fn = Fn_GDLKHEAMHKE; };
    ::System::Void GDLKHEAMHKE(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_GDLKHEAMHKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_GDLKHEAMHKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFKKPNHFDK = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_NDFKKPNHFDK { static constexpr ::std::uintptr_t rva = 0xFE71300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFKKPNHFDK"; using Fn = Fn_NDFKKPNHFDK; };
    ::System::Void NDFKKPNHFDK(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_NDFKKPNHFDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_NDFKKPNHFDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKGCEPPCBHN = ::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*);
    struct Hook_DKGCEPPCBHN { static constexpr ::std::uintptr_t rva = 0xFE71550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKGCEPPCBHN"; using Fn = Fn_DKGCEPPCBHN; };
    ::System::Void DKGCEPPCBHN(::BoneChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_DKGCEPPCBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BoneChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_DKGCEPPCBHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetToOriginalState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToOriginalState { static constexpr ::std::uintptr_t rva = 0xFE73750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToOriginalState"; using Fn = Fn_ResetToOriginalState; };
    ::System::Void ResetToOriginalState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_RESETTOORIGINALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_RESETTOORIGINALSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reinitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reinitialize { static constexpr ::std::uintptr_t rva = 0xFE73C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reinitialize"; using Fn = Fn_Reinitialize; };
    ::System::Void Reinitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_REINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_REINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TestForce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TestForce { static constexpr ::std::uintptr_t rva = 0xFE73C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestForce"; using Fn = Fn_TestForce; };
    ::System::Void TestForce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_TESTFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_TESTFORCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCurrentOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCurrentOffset { static constexpr ::std::uintptr_t rva = 0xFE73DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCurrentOffset"; using Fn = Fn_CheckCurrentOffset; };
    ::System::Void CheckCurrentOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFTBODYIK_CHECKCURRENTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFTBODYIK_CHECKCURRENTOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoftBodyIK) == 0x98, "SoftBodyIK size mismatch");
static_assert(offsetof(SoftBodyIK, rootNode) == 0x18, "SoftBodyIK.rootNode offset mismatch");
static_assert(offsetof(SoftBodyIK, boneChains) == 0x20, "SoftBodyIK.boneChains offset mismatch");
static_assert(offsetof(SoftBodyIK, weight) == 0x28, "SoftBodyIK.weight offset mismatch");
static_assert(offsetof(SoftBodyIK, deformationMultiplier) == 0x2C, "SoftBodyIK.deformationMultiplier offset mismatch");
static_assert(offsetof(SoftBodyIK, distanceFalloff) == 0x30, "SoftBodyIK.distanceFalloff offset mismatch");
static_assert(offsetof(SoftBodyIK, stiffness) == 0x38, "SoftBodyIK.stiffness offset mismatch");
static_assert(offsetof(SoftBodyIK, elasticity) == 0x3C, "SoftBodyIK.elasticity offset mismatch");
static_assert(offsetof(SoftBodyIK, damping) == 0x40, "SoftBodyIK.damping offset mismatch");
static_assert(offsetof(SoftBodyIK, maxBounceBack) == 0x44, "SoftBodyIK.maxBounceBack offset mismatch");
static_assert(offsetof(SoftBodyIK, rotationWeight) == 0x48, "SoftBodyIK.rotationWeight offset mismatch");
static_assert(offsetof(SoftBodyIK, rotationStiffness) == 0x4C, "SoftBodyIK.rotationStiffness offset mismatch");
static_assert(offsetof(SoftBodyIK, cascadeStrength) == 0x50, "SoftBodyIK.cascadeStrength offset mismatch");
static_assert(offsetof(SoftBodyIK, externalForceMultiplier) == 0x54, "SoftBodyIK.externalForceMultiplier offset mismatch");
static_assert(offsetof(SoftBodyIK, externalForceFalloff) == 0x58, "SoftBodyIK.externalForceFalloff offset mismatch");
static_assert(offsetof(SoftBodyIK, MoveStateRatio) == 0x5C, "SoftBodyIK.MoveStateRatio offset mismatch");
static_assert(offsetof(SoftBodyIK, OPPKAHNEILK) == 0x60, "SoftBodyIK.OPPKAHNEILK offset mismatch");
static_assert(offsetof(SoftBodyIK, IKAHJHCHNMJ) == 0x6C, "SoftBodyIK.IKAHJHCHNMJ offset mismatch");
static_assert(offsetof(SoftBodyIK, ODGGMCKDEBO) == 0x7C, "SoftBodyIK.ODGGMCKDEBO offset mismatch");
static_assert(offsetof(SoftBodyIK, JIOKOFADBKI) == 0x88, "SoftBodyIK.JIOKOFADBKI offset mismatch");
static_assert(offsetof(SoftBodyIK, HGLEGIJBIMA) == 0x94, "SoftBodyIK.HGLEGIJBIMA offset mismatch");
UNITYSDK_DIAG_POP
