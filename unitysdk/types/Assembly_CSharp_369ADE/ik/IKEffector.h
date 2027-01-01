#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKEFFECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE386790)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE386850)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_MBFECCIOMGB_OFFSET UNITYSDK_OFFSET(0xE3865A0)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_GET_ISENDEFFECTOR_OFFSET UNITYSDK_OFFSET(0xE386640)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_SET_ISENDEFFECTOR_OFFSET UNITYSDK_OFFSET(0xE386650)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_GKKOMBNGCKM_OFFSET UNITYSDK_OFFSET(0xE386660)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE386920)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE386D90)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_CHCELAOICIF_OFFSET UNITYSDK_OFFSET(0xE387020)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_LNLAFDJLIIF_OFFSET UNITYSDK_OFFSET(0xE387140)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_HAFFHEFMJEA_OFFSET UNITYSDK_OFFSET(0xE3871F0)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_HDHPLAEMGCO_OFFSET UNITYSDK_OFFSET(0xE387960)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_LLIELFKEBME_OFFSET UNITYSDK_OFFSET(0xE3879B0)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE387BA0)
#define RPG_CLIENT_FULLBODY_IKEFFECTOR_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xE387F50)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKEffector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77640u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bone = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::size_t kField_positionWeight = 0x20u;
    static constexpr ::std::size_t kField_rotationWeight = 0x24u;
    static constexpr ::std::size_t kField_position = 0x28u;
    static constexpr ::std::size_t kField_rotation = 0x34u;
    static constexpr ::std::size_t kField_positionOffset = 0x44u;
    static constexpr ::std::size_t kField__isEndEffector_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_effectChildNodes = 0x51u;
    static constexpr ::std::size_t kField_maintainRelativePositionWeight = 0x54u;
    static constexpr ::std::size_t kField_childBones = 0x58u;
    static constexpr ::std::size_t kField_planeBone1 = 0x60u;
    static constexpr ::std::size_t kField_planeBone2 = 0x68u;
    static constexpr ::std::size_t kField_planeBone3 = 0x70u;
    static constexpr ::std::size_t kField_planeRotationOffset = 0x78u;
    static constexpr ::std::size_t kField_posW = 0x88u;
    static constexpr ::std::size_t kField_rotW = 0x8Cu;
    static constexpr ::std::size_t kField_localPositions = 0x90u;
    static constexpr ::std::size_t kField_usePlaneNodes = 0x98u;
    static constexpr ::std::size_t kField_animatedPlaneRotation = 0x9Cu;
    static constexpr ::std::size_t kField_animatedPosition = 0xACu;
    static constexpr ::std::size_t kField_firstUpdate = 0xB8u;
    static constexpr ::std::size_t kField_chainIndex = 0xBCu;
    static constexpr ::std::size_t kField_nodeIndex = 0xC0u;
    static constexpr ::std::size_t kField_plane1ChainIndex = 0xC4u;
    static constexpr ::std::size_t kField_plane1NodeIndex = 0xC8u;
    static constexpr ::std::size_t kField_plane2ChainIndex = 0xCCu;
    static constexpr ::std::size_t kField_plane2NodeIndex = 0xD0u;
    static constexpr ::std::size_t kField_plane3ChainIndex = 0xD4u;
    static constexpr ::std::size_t kField_plane3NodeIndex = 0xD8u;
    static constexpr ::std::size_t kField_childChainIndexes = 0xE0u;
    static constexpr ::std::size_t kField_childNodeIndexes = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE386790u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE386850u;
    static constexpr ::std::uintptr_t kRva_MBFECCIOMGB = 0xE3865A0u;
    static constexpr ::std::uintptr_t kRva_get_isEndEffector = 0xE386640u;
    static constexpr ::std::uintptr_t kRva_set_isEndEffector = 0xE386650u;
    static constexpr ::std::uintptr_t kRva_GKKOMBNGCKM = 0xE386660u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE386920u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE386D90u;
    static constexpr ::std::uintptr_t kRva_CHCELAOICIF = 0xE387020u;
    static constexpr ::std::uintptr_t kRva_LNLAFDJLIIF = 0xE387140u;
    static constexpr ::std::uintptr_t kRva_HAFFHEFMJEA = 0xE3871F0u;
    static constexpr ::std::uintptr_t kRva_HDHPLAEMGCO = 0xE387960u;
    static constexpr ::std::uintptr_t kRva_LLIELFKEBME = 0xE3879B0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE387BA0u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xE387F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKEffector_TypeDefinitionIndex = 77640u;
#pragma pack(push, 1)
class IKEffector : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* bone; // 0x10
    ::UnityEngine::Transform* target; // 0x18
    ::System::Single positionWeight; // 0x20
    ::System::Single rotationWeight; // 0x24
    ::UnityEngine::Vector3 position; // 0x28
    ::UnityEngine::Quaternion rotation; // 0x34
    ::UnityEngine::Vector3 positionOffset; // 0x44
    ::System::Boolean _isEndEffector_k_u_BackingField; // 0x50
    ::System::Boolean effectChildNodes; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Single maintainRelativePositionWeight; // 0x54
    ::Il2CppArray<::UnityEngine::Transform*>* childBones; // 0x58
    ::UnityEngine::Transform* planeBone1; // 0x60
    ::UnityEngine::Transform* planeBone2; // 0x68
    ::UnityEngine::Transform* planeBone3; // 0x70
    ::UnityEngine::Quaternion planeRotationOffset; // 0x78
    ::System::Single posW; // 0x88
    ::System::Single rotW; // 0x8C
    ::Il2CppArray<::UnityEngine::Vector3>* localPositions; // 0x90
    ::System::Boolean usePlaneNodes; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::UnityEngine::Quaternion animatedPlaneRotation; // 0x9C
    ::UnityEngine::Vector3 animatedPosition; // 0xAC
    ::System::Boolean firstUpdate; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Int32 chainIndex; // 0xBC
    ::System::Int32 nodeIndex; // 0xC0
    ::System::Int32 plane1ChainIndex; // 0xC4
    ::System::Int32 plane1NodeIndex; // 0xC8
    ::System::Int32 plane2ChainIndex; // 0xCC
    ::System::Int32 plane2NodeIndex; // 0xD0
    ::System::Int32 plane3ChainIndex; // 0xD4
    ::System::Int32 plane3NodeIndex; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::Il2CppArray<::System::Int32>* childChainIndexes; // 0xE0
    ::Il2CppArray<::System::Int32>* childNodeIndexes; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE386790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE386850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, ::Il2CppArray<::UnityEngine::Transform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBFECCIOMGB = ::RPG::Client::FullBody::IKSolver__Node* (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_MBFECCIOMGB { static constexpr ::std::uintptr_t rva = 0xE3865A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFECCIOMGB"; using Fn = Fn_MBFECCIOMGB; };
    ::RPG::Client::FullBody::IKSolver__Node* MBFECCIOMGB(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_MBFECCIOMGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKSolver__Node* (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_MBFECCIOMGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isEndEffector = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEndEffector { static constexpr ::std::uintptr_t rva = 0xE386640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isEndEffector"; using Fn = Fn_get_isEndEffector; };
    ::System::Boolean get_isEndEffector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_GET_ISENDEFFECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_GET_ISENDEFFECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isEndEffector = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isEndEffector { static constexpr ::std::uintptr_t rva = 0xE386650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isEndEffector"; using Fn = Fn_set_isEndEffector; };
    ::System::Void set_isEndEffector(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_SET_ISENDEFFECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_SET_ISENDEFFECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKKOMBNGCKM = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GKKOMBNGCKM { static constexpr ::std::uintptr_t rva = 0xE386660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKOMBNGCKM"; using Fn = Fn_GKKOMBNGCKM; };
    ::System::Void GKKOMBNGCKM(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_GKKOMBNGCKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_GKKOMBNGCKM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE386920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE386D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCELAOICIF = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_CHCELAOICIF { static constexpr ::std::uintptr_t rva = 0xE387020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCELAOICIF"; using Fn = Fn_CHCELAOICIF; };
    ::System::Void CHCELAOICIF(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_CHCELAOICIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_CHCELAOICIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNLAFDJLIIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNLAFDJLIIF { static constexpr ::std::uintptr_t rva = 0xE387140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLAFDJLIIF"; using Fn = Fn_LNLAFDJLIIF; };
    ::System::Void LNLAFDJLIIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_LNLAFDJLIIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_LNLAFDJLIIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAFFHEFMJEA = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_HAFFHEFMJEA { static constexpr ::std::uintptr_t rva = 0xE3871F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFFHEFMJEA"; using Fn = Fn_HAFFHEFMJEA; };
    ::System::Void HAFFHEFMJEA(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_HAFFHEFMJEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_HAFFHEFMJEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDHPLAEMGCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDHPLAEMGCO { static constexpr ::std::uintptr_t rva = 0xE387960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDHPLAEMGCO"; using Fn = Fn_HDHPLAEMGCO; };
    ::System::Void HDHPLAEMGCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_HDHPLAEMGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_HDHPLAEMGCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLIELFKEBME = ::UnityEngine::Quaternion (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_LLIELFKEBME { static constexpr ::std::uintptr_t rva = 0xE3879B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLIELFKEBME"; using Fn = Fn_LLIELFKEBME; };
    ::UnityEngine::Quaternion LLIELFKEBME(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_LLIELFKEBME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_LLIELFKEBME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE387BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xE387F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(::RPG::Client::FullBody::IKSolverFullBody* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKEFFECTOR_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKEFFECTOR_NINDHOGICJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKEffector) == 0xF0, "IKEffector size mismatch");
static_assert(offsetof(IKEffector, bone) == 0x10, "IKEffector.bone offset mismatch");
static_assert(offsetof(IKEffector, target) == 0x18, "IKEffector.target offset mismatch");
static_assert(offsetof(IKEffector, positionWeight) == 0x20, "IKEffector.positionWeight offset mismatch");
static_assert(offsetof(IKEffector, rotationWeight) == 0x24, "IKEffector.rotationWeight offset mismatch");
static_assert(offsetof(IKEffector, position) == 0x28, "IKEffector.position offset mismatch");
static_assert(offsetof(IKEffector, rotation) == 0x34, "IKEffector.rotation offset mismatch");
static_assert(offsetof(IKEffector, positionOffset) == 0x44, "IKEffector.positionOffset offset mismatch");
static_assert(offsetof(IKEffector, _isEndEffector_k_u_BackingField) == 0x50, "IKEffector._isEndEffector_k_u_BackingField offset mismatch");
static_assert(offsetof(IKEffector, effectChildNodes) == 0x51, "IKEffector.effectChildNodes offset mismatch");
static_assert(offsetof(IKEffector, maintainRelativePositionWeight) == 0x54, "IKEffector.maintainRelativePositionWeight offset mismatch");
static_assert(offsetof(IKEffector, childBones) == 0x58, "IKEffector.childBones offset mismatch");
static_assert(offsetof(IKEffector, planeBone1) == 0x60, "IKEffector.planeBone1 offset mismatch");
static_assert(offsetof(IKEffector, planeBone2) == 0x68, "IKEffector.planeBone2 offset mismatch");
static_assert(offsetof(IKEffector, planeBone3) == 0x70, "IKEffector.planeBone3 offset mismatch");
static_assert(offsetof(IKEffector, planeRotationOffset) == 0x78, "IKEffector.planeRotationOffset offset mismatch");
static_assert(offsetof(IKEffector, posW) == 0x88, "IKEffector.posW offset mismatch");
static_assert(offsetof(IKEffector, rotW) == 0x8C, "IKEffector.rotW offset mismatch");
static_assert(offsetof(IKEffector, localPositions) == 0x90, "IKEffector.localPositions offset mismatch");
static_assert(offsetof(IKEffector, usePlaneNodes) == 0x98, "IKEffector.usePlaneNodes offset mismatch");
static_assert(offsetof(IKEffector, animatedPlaneRotation) == 0x9C, "IKEffector.animatedPlaneRotation offset mismatch");
static_assert(offsetof(IKEffector, animatedPosition) == 0xAC, "IKEffector.animatedPosition offset mismatch");
static_assert(offsetof(IKEffector, firstUpdate) == 0xB8, "IKEffector.firstUpdate offset mismatch");
static_assert(offsetof(IKEffector, chainIndex) == 0xBC, "IKEffector.chainIndex offset mismatch");
static_assert(offsetof(IKEffector, nodeIndex) == 0xC0, "IKEffector.nodeIndex offset mismatch");
static_assert(offsetof(IKEffector, plane1ChainIndex) == 0xC4, "IKEffector.plane1ChainIndex offset mismatch");
static_assert(offsetof(IKEffector, plane1NodeIndex) == 0xC8, "IKEffector.plane1NodeIndex offset mismatch");
static_assert(offsetof(IKEffector, plane2ChainIndex) == 0xCC, "IKEffector.plane2ChainIndex offset mismatch");
static_assert(offsetof(IKEffector, plane2NodeIndex) == 0xD0, "IKEffector.plane2NodeIndex offset mismatch");
static_assert(offsetof(IKEffector, plane3ChainIndex) == 0xD4, "IKEffector.plane3ChainIndex offset mismatch");
static_assert(offsetof(IKEffector, plane3NodeIndex) == 0xD8, "IKEffector.plane3NodeIndex offset mismatch");
static_assert(offsetof(IKEffector, childChainIndexes) == 0xE0, "IKEffector.childChainIndexes offset mismatch");
static_assert(offsetof(IKEffector, childNodeIndexes) == 0xE8, "IKEffector.childNodeIndexes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
