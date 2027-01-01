#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE3754F0)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE385720)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE385320)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE385700)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE385710)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KGCBBNEFDOB_OFFSET UNITYSDK_OFFSET(0xE3762D0)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE376340)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KBFGMNLDELH_OFFSET UNITYSDK_OFFSET(0xE385A80)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_JBBHEIBJEAO_OFFSET UNITYSDK_OFFSET(0xE385D40)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_NHDFLDHJFPA_OFFSET UNITYSDK_OFFSET(0xE377C50)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_GLOKDICMKJA_OFFSET UNITYSDK_OFFSET(0xE385850)
#define RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_LDMNMPAJOKH_OFFSET UNITYSDK_OFFSET(0xE385970)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKConstraintBend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77639u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bone1 = 0x10u;
    static constexpr ::std::size_t kField_bone2 = 0x18u;
    static constexpr ::std::size_t kField_bone3 = 0x20u;
    static constexpr ::std::size_t kField_bendGoal = 0x28u;
    static constexpr ::std::size_t kField_direction = 0x30u;
    static constexpr ::std::size_t kField_rotationOffset = 0x3Cu;
    static constexpr ::std::size_t kField_weight = 0x4Cu;
    static constexpr ::std::size_t kField_defaultLocalDirection = 0x50u;
    static constexpr ::std::size_t kField_defaultChildDirection = 0x5Cu;
    static constexpr ::std::size_t kField_clampF = 0x68u;
    static constexpr ::std::size_t kField_chainIndex1 = 0x6Cu;
    static constexpr ::std::size_t kField_nodeIndex1 = 0x70u;
    static constexpr ::std::size_t kField_chainIndex2 = 0x74u;
    static constexpr ::std::size_t kField_nodeIndex2 = 0x78u;
    static constexpr ::std::size_t kField_chainIndex3 = 0x7Cu;
    static constexpr ::std::size_t kField_nodeIndex3 = 0x80u;
    static constexpr ::std::size_t kField__initiated_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_limbOrientationsSet = 0x85u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3754F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE385720u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE385320u;
    static constexpr ::std::uintptr_t kRva_get_initiated = 0xE385700u;
    static constexpr ::std::uintptr_t kRva_set_initiated = 0xE385710u;
    static constexpr ::std::uintptr_t kRva_KGCBBNEFDOB = 0xE3762D0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE376340u;
    static constexpr ::std::uintptr_t kRva_KBFGMNLDELH = 0xE385A80u;
    static constexpr ::std::uintptr_t kRva_JBBHEIBJEAO = 0xE385D40u;
    static constexpr ::std::uintptr_t kRva_NHDFLDHJFPA = 0xE377C50u;
    static constexpr ::std::uintptr_t kRva_GLOKDICMKJA = 0xE385850u;
    static constexpr ::std::uintptr_t kRva_LDMNMPAJOKH = 0xE385970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKConstraintBend_TypeDefinitionIndex = 77639u;
#pragma pack(push, 1)
class IKConstraintBend : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* bone1; // 0x10
    ::UnityEngine::Transform* bone2; // 0x18
    ::UnityEngine::Transform* bone3; // 0x20
    ::UnityEngine::Transform* bendGoal; // 0x28
    ::UnityEngine::Vector3 direction; // 0x30
    ::UnityEngine::Quaternion rotationOffset; // 0x3C
    ::System::Single weight; // 0x4C
    ::UnityEngine::Vector3 defaultLocalDirection; // 0x50
    ::UnityEngine::Vector3 defaultChildDirection; // 0x5C
    ::System::Single clampF; // 0x68
    ::System::Int32 chainIndex1; // 0x6C
    ::System::Int32 nodeIndex1; // 0x70
    ::System::Int32 chainIndex2; // 0x74
    ::System::Int32 nodeIndex2; // 0x78
    ::System::Int32 chainIndex3; // 0x7C
    ::System::Int32 nodeIndex3; // 0x80
    ::System::Boolean _initiated_k_u_BackingField; // 0x84
    ::System::Boolean limbOrientationsSet; // 0x85
    ::std::uint8_t _tail_pad_0x86[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3754F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE385720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE385320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_initiated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_initiated { static constexpr ::std::uintptr_t rva = 0xE385700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initiated"; using Fn = Fn_get_initiated; };
    ::System::Boolean get_initiated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_GET_INITIATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_GET_INITIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initiated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_initiated { static constexpr ::std::uintptr_t rva = 0xE385710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initiated"; using Fn = Fn_set_initiated; };
    ::System::Void set_initiated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_SET_INITIATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_SET_INITIATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGCBBNEFDOB = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KGCBBNEFDOB { static constexpr ::std::uintptr_t rva = 0xE3762D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGCBBNEFDOB"; using Fn = Fn_KGCBBNEFDOB; };
    ::System::Void KGCBBNEFDOB(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KGCBBNEFDOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KGCBBNEFDOB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE376340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBFGMNLDELH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KBFGMNLDELH { static constexpr ::std::uintptr_t rva = 0xE385A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFGMNLDELH"; using Fn = Fn_KBFGMNLDELH; };
    ::System::Void KBFGMNLDELH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KBFGMNLDELH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_KBFGMNLDELH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JBBHEIBJEAO = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JBBHEIBJEAO { static constexpr ::std::uintptr_t rva = 0xE385D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBBHEIBJEAO"; using Fn = Fn_JBBHEIBJEAO; };
    ::System::Void JBBHEIBJEAO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_JBBHEIBJEAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_JBBHEIBJEAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHDFLDHJFPA = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_NHDFLDHJFPA { static constexpr ::std::uintptr_t rva = 0xE377C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHDFLDHJFPA"; using Fn = Fn_NHDFLDHJFPA; };
    ::UnityEngine::Vector3 NHDFLDHJFPA(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_NHDFLDHJFPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_NHDFLDHJFPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLOKDICMKJA = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GLOKDICMKJA { static constexpr ::std::uintptr_t rva = 0xE385850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOKDICMKJA"; using Fn = Fn_GLOKDICMKJA; };
    ::UnityEngine::Vector3 GLOKDICMKJA(::RPG::Client::FullBody::IKSolverFullBody* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_GLOKDICMKJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_GLOKDICMKJA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDMNMPAJOKH = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LDMNMPAJOKH { static constexpr ::std::uintptr_t rva = 0xE385970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDMNMPAJOKH"; using Fn = Fn_LDMNMPAJOKH; };
    ::UnityEngine::Vector3 LDMNMPAJOKH(::RPG::Client::FullBody::IKSolverFullBody* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_LDMNMPAJOKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKCONSTRAINTBEND_LDMNMPAJOKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKConstraintBend) == 0x88, "IKConstraintBend size mismatch");
static_assert(offsetof(IKConstraintBend, bone1) == 0x10, "IKConstraintBend.bone1 offset mismatch");
static_assert(offsetof(IKConstraintBend, bone2) == 0x18, "IKConstraintBend.bone2 offset mismatch");
static_assert(offsetof(IKConstraintBend, bone3) == 0x20, "IKConstraintBend.bone3 offset mismatch");
static_assert(offsetof(IKConstraintBend, bendGoal) == 0x28, "IKConstraintBend.bendGoal offset mismatch");
static_assert(offsetof(IKConstraintBend, direction) == 0x30, "IKConstraintBend.direction offset mismatch");
static_assert(offsetof(IKConstraintBend, rotationOffset) == 0x3C, "IKConstraintBend.rotationOffset offset mismatch");
static_assert(offsetof(IKConstraintBend, weight) == 0x4C, "IKConstraintBend.weight offset mismatch");
static_assert(offsetof(IKConstraintBend, defaultLocalDirection) == 0x50, "IKConstraintBend.defaultLocalDirection offset mismatch");
static_assert(offsetof(IKConstraintBend, defaultChildDirection) == 0x5C, "IKConstraintBend.defaultChildDirection offset mismatch");
static_assert(offsetof(IKConstraintBend, clampF) == 0x68, "IKConstraintBend.clampF offset mismatch");
static_assert(offsetof(IKConstraintBend, chainIndex1) == 0x6C, "IKConstraintBend.chainIndex1 offset mismatch");
static_assert(offsetof(IKConstraintBend, nodeIndex1) == 0x70, "IKConstraintBend.nodeIndex1 offset mismatch");
static_assert(offsetof(IKConstraintBend, chainIndex2) == 0x74, "IKConstraintBend.chainIndex2 offset mismatch");
static_assert(offsetof(IKConstraintBend, nodeIndex2) == 0x78, "IKConstraintBend.nodeIndex2 offset mismatch");
static_assert(offsetof(IKConstraintBend, chainIndex3) == 0x7C, "IKConstraintBend.chainIndex3 offset mismatch");
static_assert(offsetof(IKConstraintBend, nodeIndex3) == 0x80, "IKConstraintBend.nodeIndex3 offset mismatch");
static_assert(offsetof(IKConstraintBend, _initiated_k_u_BackingField) == 0x84, "IKConstraintBend._initiated_k_u_BackingField offset mismatch");
static_assert(offsetof(IKConstraintBend, limbOrientationsSet) == 0x85, "IKConstraintBend.limbOrientationsSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
