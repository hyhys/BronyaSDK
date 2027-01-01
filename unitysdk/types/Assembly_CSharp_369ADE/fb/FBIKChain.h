#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBIKChain__Smoothing.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE375460)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE375510)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_FIAONGLEABM_OFFSET UNITYSDK_OFFSET(0xE3755F0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_NOBJLCHIOMI_OFFSET UNITYSDK_OFFSET(0xE375760)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE375880)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE375940)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_KKANJACCOGM_OFFSET UNITYSDK_OFFSET(0xE3768D0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_KNEALPCCCFD_OFFSET UNITYSDK_OFFSET(0xE375BD0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_KKCOGGHGIEH_OFFSET UNITYSDK_OFFSET(0xE3771B0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_LANKJCGAEML_OFFSET UNITYSDK_OFFSET(0xE377500)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_IDBHODEMBLF_OFFSET UNITYSDK_OFFSET(0xE3778B0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_KHADLAOMKMK_OFFSET UNITYSDK_OFFSET(0xE378AA0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_FIEGJAGADAO_OFFSET UNITYSDK_OFFSET(0xE3793A0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_LFKDJGHOKAN_OFFSET UNITYSDK_OFFSET(0xE379740)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_BEODLOHJIHE_OFFSET UNITYSDK_OFFSET(0xE379200)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_COMPOBEBLAL_OFFSET UNITYSDK_OFFSET(0xE378720)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_FKALLBFJFOP_OFFSET UNITYSDK_OFFSET(0xE379160)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_CCMNJKGIEOC_OFFSET UNITYSDK_OFFSET(0xE3798D0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_AAPLEELCIKI_OFFSET UNITYSDK_OFFSET(0xE378FB0)
#define RPG_CLIENT_FULLBODY_FBIKCHAIN_NAOJLDMMHMP_OFFSET UNITYSDK_OFFSET(0xE379540)

namespace RPG::Client::FullBody {
namespace offsets {
struct FBIKChain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77619u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pin = 0x10u;
    static constexpr ::std::size_t kField_pull = 0x14u;
    static constexpr ::std::size_t kField_push = 0x18u;
    static constexpr ::std::size_t kField_pushParent = 0x1Cu;
    static constexpr ::std::size_t kField_reach = 0x20u;
    static constexpr ::std::size_t kField_reachSmoothing = 0x24u;
    static constexpr ::std::size_t kField_pushSmoothing = 0x28u;
    static constexpr ::std::size_t kField_nodes = 0x30u;
    static constexpr ::std::size_t kField_children = 0x38u;
    static constexpr ::std::size_t kField_childConstraints = 0x40u;
    static constexpr ::std::size_t kField_bendConstraint = 0x48u;
    static constexpr ::std::size_t kField_rootLength = 0x50u;
    static constexpr ::std::size_t kField_initiated = 0x54u;
    static constexpr ::std::size_t kField_length = 0x58u;
    static constexpr ::std::size_t kField_distance = 0x5Cu;
    static constexpr ::std::size_t kField_p = 0x60u;
    static constexpr ::std::size_t kField_reachForce = 0x68u;
    static constexpr ::std::size_t kField_pullParentSum = 0x6Cu;
    static constexpr ::std::size_t kField_crossFades = 0x70u;
    static constexpr ::std::size_t kField_sqrMag1 = 0x78u;
    static constexpr ::std::size_t kField_sqrMag2 = 0x7Cu;
    static constexpr ::std::size_t kField_sqrMagDif = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE375460u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE375510u;
    static constexpr ::std::uintptr_t kRva_FIAONGLEABM = 0xE3755F0u;
    static constexpr ::std::uintptr_t kRva_NOBJLCHIOMI = 0xE375760u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE375880u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE375940u;
    static constexpr ::std::uintptr_t kRva_KKANJACCOGM = 0xE3768D0u;
    static constexpr ::std::uintptr_t kRva_KNEALPCCCFD = 0xE375BD0u;
    static constexpr ::std::uintptr_t kRva_KKCOGGHGIEH = 0xE3771B0u;
    static constexpr ::std::uintptr_t kRva_LANKJCGAEML = 0xE377500u;
    static constexpr ::std::uintptr_t kRva_IDBHODEMBLF = 0xE3778B0u;
    static constexpr ::std::uintptr_t kRva_KHADLAOMKMK = 0xE378AA0u;
    static constexpr ::std::uintptr_t kRva_FIEGJAGADAO = 0xE3793A0u;
    static constexpr ::std::uintptr_t kRva_LFKDJGHOKAN = 0xE379740u;
    static constexpr ::std::uintptr_t kRva_BEODLOHJIHE = 0xE379200u;
    static constexpr ::std::uintptr_t kRva_COMPOBEBLAL = 0xE378720u;
    static constexpr ::std::uintptr_t kRva_FKALLBFJFOP = 0xE379160u;
    static constexpr ::std::uintptr_t kRva_CCMNJKGIEOC = 0xE3798D0u;
    static constexpr ::std::uintptr_t kRva_AAPLEELCIKI = 0xE378FB0u;
    static constexpr ::std::uintptr_t kRva_NAOJLDMMHMP = 0xE379540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBIKChain_TypeDefinitionIndex = 77619u;
#pragma pack(push, 1)
class FBIKChain : public ::Il2CppObject {
public:
    using ChildConstraint = ::RPG::Client::FullBody::FBIKChain__ChildConstraint;
    using Smoothing = ::RPG::Client::FullBody::FBIKChain__Smoothing;
    ::System::Single pin; // 0x10
    ::System::Single pull; // 0x14
    ::System::Single push; // 0x18
    ::System::Single pushParent; // 0x1C
    ::System::Single reach; // 0x20
    ::RPG::Client::FullBody::FBIKChain__Smoothing reachSmoothing; // 0x24
    ::RPG::Client::FullBody::FBIKChain__Smoothing pushSmoothing; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::Client::FullBody::IKSolver__Node*>* nodes; // 0x30
    ::Il2CppArray<::System::Int32>* children; // 0x38
    ::Il2CppArray<::RPG::Client::FullBody::FBIKChain__ChildConstraint*>* childConstraints; // 0x40
    ::RPG::Client::FullBody::IKConstraintBend* bendConstraint; // 0x48
    ::System::Single rootLength; // 0x50
    ::System::Boolean initiated; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single length; // 0x58
    ::System::Single distance; // 0x5C
    ::RPG::Client::FullBody::IKSolver__Point* p; // 0x60
    ::System::Single reachForce; // 0x68
    ::System::Single pullParentSum; // 0x6C
    ::Il2CppArray<::System::Single>* crossFades; // 0x70
    ::System::Single sqrMag1; // 0x78
    ::System::Single sqrMag2; // 0x7C
    ::System::Single sqrMagDif; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE375460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE375510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, ::Il2CppArray<::UnityEngine::Transform*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FIAONGLEABM = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_FIAONGLEABM { static constexpr ::std::uintptr_t rva = 0xE3755F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAONGLEABM"; using Fn = Fn_FIAONGLEABM; };
    ::System::Void FIAONGLEABM(::Il2CppArray<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_FIAONGLEABM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_FIAONGLEABM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOBJLCHIOMI = ::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NOBJLCHIOMI { static constexpr ::std::uintptr_t rva = 0xE375760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOBJLCHIOMI"; using Fn = Fn_NOBJLCHIOMI; };
    ::System::Int32 NOBJLCHIOMI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_NOBJLCHIOMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_NOBJLCHIOMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE375880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE375940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKANJACCOGM = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KKANJACCOGM { static constexpr ::std::uintptr_t rva = 0xE3768D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKANJACCOGM"; using Fn = Fn_KKANJACCOGM; };
    ::System::Void KKANJACCOGM(::RPG::Client::FullBody::IKSolverFullBody* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_KKANJACCOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_KKANJACCOGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNEALPCCCFD = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_KNEALPCCCFD { static constexpr ::std::uintptr_t rva = 0xE375BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEALPCCCFD"; using Fn = Fn_KNEALPCCCFD; };
    ::System::Void KNEALPCCCFD(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_KNEALPCCCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_KNEALPCCCFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKCOGGHGIEH = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_KKCOGGHGIEH { static constexpr ::std::uintptr_t rva = 0xE3771B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKCOGGHGIEH"; using Fn = Fn_KKCOGGHGIEH; };
    ::System::Void KKCOGGHGIEH(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_KKCOGGHGIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_KKCOGGHGIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LANKJCGAEML = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_LANKJCGAEML { static constexpr ::std::uintptr_t rva = 0xE377500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANKJCGAEML"; using Fn = Fn_LANKJCGAEML; };
    ::UnityEngine::Vector3 LANKJCGAEML(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_LANKJCGAEML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_LANKJCGAEML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDBHODEMBLF = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IDBHODEMBLF { static constexpr ::std::uintptr_t rva = 0xE3778B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDBHODEMBLF"; using Fn = Fn_IDBHODEMBLF; };
    ::System::Void IDBHODEMBLF(::RPG::Client::FullBody::IKSolverFullBody* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_IDBHODEMBLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_IDBHODEMBLF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHADLAOMKMK = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_KHADLAOMKMK { static constexpr ::std::uintptr_t rva = 0xE378AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHADLAOMKMK"; using Fn = Fn_KHADLAOMKMK; };
    ::System::Void KHADLAOMKMK(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_KHADLAOMKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_KHADLAOMKMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIEGJAGADAO = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FIEGJAGADAO { static constexpr ::std::uintptr_t rva = 0xE3793A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEGJAGADAO"; using Fn = Fn_FIEGJAGADAO; };
    ::System::Void FIEGJAGADAO(::RPG::Client::FullBody::IKSolverFullBody* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_FIEGJAGADAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_FIEGJAGADAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFKDJGHOKAN = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_LFKDJGHOKAN { static constexpr ::std::uintptr_t rva = 0xE379740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKDJGHOKAN"; using Fn = Fn_LFKDJGHOKAN; };
    ::System::Void LFKDJGHOKAN(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_LFKDJGHOKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_LFKDJGHOKAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEODLOHJIHE = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BEODLOHJIHE { static constexpr ::std::uintptr_t rva = 0xE379200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEODLOHJIHE"; using Fn = Fn_BEODLOHJIHE; };
    ::UnityEngine::Vector3 BEODLOHJIHE(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_BEODLOHJIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_BEODLOHJIHE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_COMPOBEBLAL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_COMPOBEBLAL { static constexpr ::std::uintptr_t rva = 0xE378720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COMPOBEBLAL"; using Fn = Fn_COMPOBEBLAL; };
    ::UnityEngine::Vector3 COMPOBEBLAL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_COMPOBEBLAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_COMPOBEBLAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FKALLBFJFOP = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_FKALLBFJFOP { static constexpr ::std::uintptr_t rva = 0xE379160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKALLBFJFOP"; using Fn = Fn_FKALLBFJFOP; };
    ::System::Void FKALLBFJFOP(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_FKALLBFJFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_FKALLBFJFOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCMNJKGIEOC = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolver__Node*, ::RPG::Client::FullBody::IKSolver__Node*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CCMNJKGIEOC { static constexpr ::std::uintptr_t rva = 0xE3798D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMNJKGIEOC"; using Fn = Fn_CCMNJKGIEOC; };
    ::System::Void CCMNJKGIEOC(::RPG::Client::FullBody::IKSolver__Node* a1, ::RPG::Client::FullBody::IKSolver__Node* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_CCMNJKGIEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolver__Node*, ::RPG::Client::FullBody::IKSolver__Node*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_CCMNJKGIEOC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AAPLEELCIKI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AAPLEELCIKI { static constexpr ::std::uintptr_t rva = 0xE378FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPLEELCIKI"; using Fn = Fn_AAPLEELCIKI; };
    ::System::Void AAPLEELCIKI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_AAPLEELCIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_AAPLEELCIKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAOJLDMMHMP = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NAOJLDMMHMP { static constexpr ::std::uintptr_t rva = 0xE379540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOJLDMMHMP"; using Fn = Fn_NAOJLDMMHMP; };
    ::System::Void NAOJLDMMHMP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_FBIKCHAIN_NAOJLDMMHMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_FBIKCHAIN_NAOJLDMMHMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBIKChain) == 0x88, "FBIKChain size mismatch");
static_assert(offsetof(FBIKChain, pin) == 0x10, "FBIKChain.pin offset mismatch");
static_assert(offsetof(FBIKChain, pull) == 0x14, "FBIKChain.pull offset mismatch");
static_assert(offsetof(FBIKChain, push) == 0x18, "FBIKChain.push offset mismatch");
static_assert(offsetof(FBIKChain, pushParent) == 0x1C, "FBIKChain.pushParent offset mismatch");
static_assert(offsetof(FBIKChain, reach) == 0x20, "FBIKChain.reach offset mismatch");
static_assert(offsetof(FBIKChain, reachSmoothing) == 0x24, "FBIKChain.reachSmoothing offset mismatch");
static_assert(offsetof(FBIKChain, pushSmoothing) == 0x28, "FBIKChain.pushSmoothing offset mismatch");
static_assert(offsetof(FBIKChain, nodes) == 0x30, "FBIKChain.nodes offset mismatch");
static_assert(offsetof(FBIKChain, children) == 0x38, "FBIKChain.children offset mismatch");
static_assert(offsetof(FBIKChain, childConstraints) == 0x40, "FBIKChain.childConstraints offset mismatch");
static_assert(offsetof(FBIKChain, bendConstraint) == 0x48, "FBIKChain.bendConstraint offset mismatch");
static_assert(offsetof(FBIKChain, rootLength) == 0x50, "FBIKChain.rootLength offset mismatch");
static_assert(offsetof(FBIKChain, initiated) == 0x54, "FBIKChain.initiated offset mismatch");
static_assert(offsetof(FBIKChain, length) == 0x58, "FBIKChain.length offset mismatch");
static_assert(offsetof(FBIKChain, distance) == 0x5C, "FBIKChain.distance offset mismatch");
static_assert(offsetof(FBIKChain, p) == 0x60, "FBIKChain.p offset mismatch");
static_assert(offsetof(FBIKChain, reachForce) == 0x68, "FBIKChain.reachForce offset mismatch");
static_assert(offsetof(FBIKChain, pullParentSum) == 0x6C, "FBIKChain.pullParentSum offset mismatch");
static_assert(offsetof(FBIKChain, crossFades) == 0x70, "FBIKChain.crossFades offset mismatch");
static_assert(offsetof(FBIKChain, sqrMag1) == 0x78, "FBIKChain.sqrMag1 offset mismatch");
static_assert(offsetof(FBIKChain, sqrMag2) == 0x7C, "FBIKChain.sqrMag2 offset mismatch");
static_assert(offsetof(FBIKChain, sqrMagDif) == 0x80, "FBIKChain.sqrMagDif offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
