#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKMapping.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CTOR_OFFSET UNITYSDK_OFFSET(0xE38B9B0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE38BA90)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE38B180)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_PPJFHLIHJCC_OFFSET UNITYSDK_OFFSET(0xE38B250)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KBFGMNLDELH_OFFSET UNITYSDK_OFFSET(0xE38B2C0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KGCBBNEFDOB_OFFSET UNITYSDK_OFFSET(0xE38BBD0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_LLNAPPLEBEL_OFFSET UNITYSDK_OFFSET(0xE38BC50)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KPKDAIGMCHM_OFFSET UNITYSDK_OFFSET(0xE38BCF0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE38BF50)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KKANJACCOGM_OFFSET UNITYSDK_OFFSET(0xE38C3D0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CFEMBBNLLDC_OFFSET UNITYSDK_OFFSET(0xE38C4D0)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKMappingLimb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77644u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parentBone = 0x10u;
    static constexpr ::std::size_t kField_bone1 = 0x18u;
    static constexpr ::std::size_t kField_bone2 = 0x20u;
    static constexpr ::std::size_t kField_bone3 = 0x28u;
    static constexpr ::std::size_t kField_maintainRotationWeight = 0x30u;
    static constexpr ::std::size_t kField_weight = 0x34u;
    static constexpr ::std::size_t kField_updatePlaneRotations = 0x38u;
    static constexpr ::std::size_t kField_boneMapParent = 0x40u;
    static constexpr ::std::size_t kField_boneMap1 = 0x48u;
    static constexpr ::std::size_t kField_boneMap2 = 0x50u;
    static constexpr ::std::size_t kField_boneMap3 = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE38B9B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE38BA90u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE38B180u;
    static constexpr int kSlot_KKKIONIDKFA = 4;
    static constexpr ::std::uintptr_t kRva_PPJFHLIHJCC = 0xE38B250u;
    static constexpr ::std::uintptr_t kRva_KBFGMNLDELH = 0xE38B2C0u;
    static constexpr ::std::uintptr_t kRva_KGCBBNEFDOB = 0xE38BBD0u;
    static constexpr ::std::uintptr_t kRva_LLNAPPLEBEL = 0xE38BC50u;
    static constexpr ::std::uintptr_t kRva_KPKDAIGMCHM = 0xE38BCF0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE38BF50u;
    static constexpr int kSlot_ACDPBPKPKGE = 5;
    static constexpr ::std::uintptr_t kRva_KKANJACCOGM = 0xE38C3D0u;
    static constexpr ::std::uintptr_t kRva_CFEMBBNLLDC = 0xE38C4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMappingLimb_TypeDefinitionIndex = 77644u;
#pragma pack(push, 1)
class IKMappingLimb : public ::RPG::Client::FullBody::IKMapping {
public:
    using BoneMapType = ::RPG::Client::FullBody::IKMappingLimb__BoneMapType;
    ::UnityEngine::Transform* parentBone; // 0x10
    ::UnityEngine::Transform* bone1; // 0x18
    ::UnityEngine::Transform* bone2; // 0x20
    ::UnityEngine::Transform* bone3; // 0x28
    ::System::Single maintainRotationWeight; // 0x30
    ::System::Single weight; // 0x34
    ::System::Boolean updatePlaneRotations; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::FullBody::IKMapping__BoneMap* boneMapParent; // 0x40
    ::RPG::Client::FullBody::IKMapping__BoneMap* boneMap1; // 0x48
    ::RPG::Client::FullBody::IKMapping__BoneMap* boneMap2; // 0x50
    ::RPG::Client::FullBody::IKMapping__BoneMap* boneMap3; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE38B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE38BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE38B180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PPJFHLIHJCC = ::RPG::Client::FullBody::IKMapping__BoneMap* (*)(void*, ::RPG::Client::FullBody::IKMappingLimb__BoneMapType, const ::MethodInfo*);
    struct Hook_PPJFHLIHJCC { static constexpr ::std::uintptr_t rva = 0xE38B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJFHLIHJCC"; using Fn = Fn_PPJFHLIHJCC; };
    ::RPG::Client::FullBody::IKMapping__BoneMap* PPJFHLIHJCC(::RPG::Client::FullBody::IKMappingLimb__BoneMapType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_PPJFHLIHJCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKMapping__BoneMap* (*)(void*, ::RPG::Client::FullBody::IKMappingLimb__BoneMapType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_PPJFHLIHJCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBFGMNLDELH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KBFGMNLDELH { static constexpr ::std::uintptr_t rva = 0xE38B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFGMNLDELH"; using Fn = Fn_KBFGMNLDELH; };
    ::System::Void KBFGMNLDELH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KBFGMNLDELH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KBFGMNLDELH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGCBBNEFDOB = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KGCBBNEFDOB { static constexpr ::std::uintptr_t rva = 0xE38BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGCBBNEFDOB"; using Fn = Fn_KGCBBNEFDOB; };
    ::System::Void KGCBBNEFDOB(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KGCBBNEFDOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KGCBBNEFDOB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LLNAPPLEBEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLNAPPLEBEL { static constexpr ::std::uintptr_t rva = 0xE38BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNAPPLEBEL"; using Fn = Fn_LLNAPPLEBEL; };
    ::System::Void LLNAPPLEBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_LLNAPPLEBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_LLNAPPLEBEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKDAIGMCHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPKDAIGMCHM { static constexpr ::std::uintptr_t rva = 0xE38BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKDAIGMCHM"; using Fn = Fn_KPKDAIGMCHM; };
    ::System::Void KPKDAIGMCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KPKDAIGMCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KPKDAIGMCHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE38BF50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KKANJACCOGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKANJACCOGM { static constexpr ::std::uintptr_t rva = 0xE38C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKANJACCOGM"; using Fn = Fn_KKANJACCOGM; };
    ::System::Void KKANJACCOGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KKANJACCOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_KKANJACCOGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFEMBBNLLDC = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CFEMBBNLLDC { static constexpr ::std::uintptr_t rva = 0xE38C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEMBBNLLDC"; using Fn = Fn_CFEMBBNLLDC; };
    ::System::Void CFEMBBNLLDC(::RPG::Client::FullBody::IKSolverFullBody* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CFEMBBNLLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGLIMB_CFEMBBNLLDC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMappingLimb) == 0x60, "IKMappingLimb size mismatch");
static_assert(offsetof(IKMappingLimb, parentBone) == 0x10, "IKMappingLimb.parentBone offset mismatch");
static_assert(offsetof(IKMappingLimb, bone1) == 0x18, "IKMappingLimb.bone1 offset mismatch");
static_assert(offsetof(IKMappingLimb, bone2) == 0x20, "IKMappingLimb.bone2 offset mismatch");
static_assert(offsetof(IKMappingLimb, bone3) == 0x28, "IKMappingLimb.bone3 offset mismatch");
static_assert(offsetof(IKMappingLimb, maintainRotationWeight) == 0x30, "IKMappingLimb.maintainRotationWeight offset mismatch");
static_assert(offsetof(IKMappingLimb, weight) == 0x34, "IKMappingLimb.weight offset mismatch");
static_assert(offsetof(IKMappingLimb, updatePlaneRotations) == 0x38, "IKMappingLimb.updatePlaneRotations offset mismatch");
static_assert(offsetof(IKMappingLimb, boneMapParent) == 0x40, "IKMappingLimb.boneMapParent offset mismatch");
static_assert(offsetof(IKMappingLimb, boneMap1) == 0x48, "IKMappingLimb.boneMap1 offset mismatch");
static_assert(offsetof(IKMappingLimb, boneMap2) == 0x50, "IKMappingLimb.boneMap2 offset mismatch");
static_assert(offsetof(IKMappingLimb, boneMap3) == 0x58, "IKMappingLimb.boneMap3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
