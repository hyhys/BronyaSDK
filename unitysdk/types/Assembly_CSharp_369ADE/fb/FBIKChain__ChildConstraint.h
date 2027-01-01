#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE379DC0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_GET_NOMINALDISTANCE_OFFSET UNITYSDK_OFFSET(0xE379D80)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_SET_NOMINALDISTANCE_OFFSET UNITYSDK_OFFSET(0xE379D90)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_GET_ISRIGID_OFFSET UNITYSDK_OFFSET(0xE379DA0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_SET_ISRIGID_OFFSET UNITYSDK_OFFSET(0xE379DB0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE376250)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_HAFFHEFMJEA_OFFSET UNITYSDK_OFFSET(0xE376EE0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xE379A60)

namespace RPG::Client::FullBody {
namespace offsets {
struct FBIKChain__ChildConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77620u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pushElasticity = 0x10u;
    static constexpr ::std::size_t kField_pullElasticity = 0x14u;
    static constexpr ::std::size_t kField_bone1 = 0x18u;
    static constexpr ::std::size_t kField_bone2 = 0x20u;
    static constexpr ::std::size_t kField__nominalDistance_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__isRigid_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_crossFade = 0x30u;
    static constexpr ::std::size_t kField_inverseCrossFade = 0x34u;
    static constexpr ::std::size_t kField_chain1Index = 0x38u;
    static constexpr ::std::size_t kField_chain2Index = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE379DC0u;
    static constexpr ::std::uintptr_t kRva_get_nominalDistance = 0xE379D80u;
    static constexpr ::std::uintptr_t kRva_set_nominalDistance = 0xE379D90u;
    static constexpr ::std::uintptr_t kRva_get_isRigid = 0xE379DA0u;
    static constexpr ::std::uintptr_t kRva_set_isRigid = 0xE379DB0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE376250u;
    static constexpr ::std::uintptr_t kRva_HAFFHEFMJEA = 0xE376EE0u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xE379A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBIKChain__ChildConstraint_TypeDefinitionIndex = 77620u;
#pragma pack(push, 1)
class FBIKChain__ChildConstraint : public ::Il2CppObject {
public:
    ::System::Single pushElasticity; // 0x10
    ::System::Single pullElasticity; // 0x14
    ::UnityEngine::Transform* bone1; // 0x18
    ::UnityEngine::Transform* bone2; // 0x20
    ::System::Single _nominalDistance_k_u_BackingField; // 0x28
    ::System::Boolean _isRigid_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single crossFade; // 0x30
    ::System::Single inverseCrossFade; // 0x34
    ::System::Int32 chain1Index; // 0x38
    ::System::Int32 chain2Index; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE379DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_nominalDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_nominalDistance { static constexpr ::std::uintptr_t rva = 0xE379D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nominalDistance"; using Fn = Fn_get_nominalDistance; };
    ::System::Single get_nominalDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_GET_NOMINALDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_GET_NOMINALDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nominalDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_nominalDistance { static constexpr ::std::uintptr_t rva = 0xE379D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nominalDistance"; using Fn = Fn_set_nominalDistance; };
    ::System::Void set_nominalDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_SET_NOMINALDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_SET_NOMINALDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isRigid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isRigid { static constexpr ::std::uintptr_t rva = 0xE379DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isRigid"; using Fn = Fn_get_isRigid; };
    ::System::Boolean get_isRigid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_GET_ISRIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_GET_ISRIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isRigid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isRigid { static constexpr ::std::uintptr_t rva = 0xE379DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isRigid"; using Fn = Fn_set_isRigid; };
    ::System::Void set_isRigid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_SET_ISRIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_SET_ISRIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE376250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAFFHEFMJEA = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_HAFFHEFMJEA { static constexpr ::std::uintptr_t rva = 0xE376EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFFHEFMJEA"; using Fn = Fn_HAFFHEFMJEA; };
    ::System::Void HAFFHEFMJEA(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_HAFFHEFMJEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_HAFFHEFMJEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xE379A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CHILDCONSTRAINT_CIJDJDICMMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBIKChain__ChildConstraint) == 0x40, "FBIKChain__ChildConstraint size mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, pushElasticity) == 0x10, "FBIKChain__ChildConstraint.pushElasticity offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, pullElasticity) == 0x14, "FBIKChain__ChildConstraint.pullElasticity offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, bone1) == 0x18, "FBIKChain__ChildConstraint.bone1 offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, bone2) == 0x20, "FBIKChain__ChildConstraint.bone2 offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, _nominalDistance_k_u_BackingField) == 0x28, "FBIKChain__ChildConstraint._nominalDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, _isRigid_k_u_BackingField) == 0x2C, "FBIKChain__ChildConstraint._isRigid_k_u_BackingField offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, crossFade) == 0x30, "FBIKChain__ChildConstraint.crossFade offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, inverseCrossFade) == 0x34, "FBIKChain__ChildConstraint.inverseCrossFade offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, chain1Index) == 0x38, "FBIKChain__ChildConstraint.chain1Index offset mismatch");
static_assert(offsetof(FBIKChain__ChildConstraint, chain2Index) == 0x3C, "FBIKChain__ChildConstraint.chain2Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
