#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKMapping.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CTOR_OFFSET UNITYSDK_OFFSET(0xE38C940)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE38CA30)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE38C670)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KGCBBNEFDOB_OFFSET UNITYSDK_OFFSET(0xE38CBA0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_LLNAPPLEBEL_OFFSET UNITYSDK_OFFSET(0xE38CC30)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KPKDAIGMCHM_OFFSET UNITYSDK_OFFSET(0xE38CCC0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE38CD60)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_MJPKCBNFIHJ_OFFSET UNITYSDK_OFFSET(0xE38D940)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KKANJACCOGM_OFFSET UNITYSDK_OFFSET(0xE38D9A0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CFEMBBNLLDC_OFFSET UNITYSDK_OFFSET(0xE38DE30)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_AAPLEELCIKI_OFFSET UNITYSDK_OFFSET(0xE38E2C0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_NAOJLDMMHMP_OFFSET UNITYSDK_OFFSET(0xE38E480)
#define RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_PIOOMLJFAIK_OFFSET UNITYSDK_OFFSET(0xE38E5F0)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKMappingSpine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77646u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_spineBones = 0x10u;
    static constexpr ::std::size_t kField_leftUpperArmBone = 0x18u;
    static constexpr ::std::size_t kField_rightUpperArmBone = 0x20u;
    static constexpr ::std::size_t kField_leftThighBone = 0x28u;
    static constexpr ::std::size_t kField_rightThighBone = 0x30u;
    static constexpr ::std::size_t kField_iterations = 0x38u;
    static constexpr ::std::size_t kField_twistWeight = 0x3Cu;
    static constexpr ::std::size_t kField_rootNodeIndex = 0x40u;
    static constexpr ::std::size_t kField_spine = 0x48u;
    static constexpr ::std::size_t kField_leftUpperArm = 0x50u;
    static constexpr ::std::size_t kField_rightUpperArm = 0x58u;
    static constexpr ::std::size_t kField_leftThigh = 0x60u;
    static constexpr ::std::size_t kField_rightThigh = 0x68u;
    static constexpr ::std::size_t kField_useFABRIK = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE38C940u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE38CA30u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE38C670u;
    static constexpr int kSlot_KKKIONIDKFA = 4;
    static constexpr ::std::uintptr_t kRva_KGCBBNEFDOB = 0xE38CBA0u;
    static constexpr ::std::uintptr_t kRva_LLNAPPLEBEL = 0xE38CC30u;
    static constexpr ::std::uintptr_t kRva_KPKDAIGMCHM = 0xE38CCC0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE38CD60u;
    static constexpr int kSlot_ACDPBPKPKGE = 5;
    static constexpr ::std::uintptr_t kRva_MJPKCBNFIHJ = 0xE38D940u;
    static constexpr ::std::uintptr_t kRva_KKANJACCOGM = 0xE38D9A0u;
    static constexpr ::std::uintptr_t kRva_CFEMBBNLLDC = 0xE38DE30u;
    static constexpr ::std::uintptr_t kRva_AAPLEELCIKI = 0xE38E2C0u;
    static constexpr ::std::uintptr_t kRva_NAOJLDMMHMP = 0xE38E480u;
    static constexpr ::std::uintptr_t kRva_PIOOMLJFAIK = 0xE38E5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMappingSpine_TypeDefinitionIndex = 77646u;
#pragma pack(push, 1)
class IKMappingSpine : public ::RPG::Client::FullBody::IKMapping {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* spineBones; // 0x10
    ::UnityEngine::Transform* leftUpperArmBone; // 0x18
    ::UnityEngine::Transform* rightUpperArmBone; // 0x20
    ::UnityEngine::Transform* leftThighBone; // 0x28
    ::UnityEngine::Transform* rightThighBone; // 0x30
    ::System::Int32 iterations; // 0x38
    ::System::Single twistWeight; // 0x3C
    ::System::Int32 rootNodeIndex; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::RPG::Client::FullBody::IKMapping__BoneMap*>* spine; // 0x48
    ::RPG::Client::FullBody::IKMapping__BoneMap* leftUpperArm; // 0x50
    ::RPG::Client::FullBody::IKMapping__BoneMap* rightUpperArm; // 0x58
    ::RPG::Client::FullBody::IKMapping__BoneMap* leftThigh; // 0x60
    ::RPG::Client::FullBody::IKMapping__BoneMap* rightThigh; // 0x68
    ::System::Boolean useFABRIK; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE38C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE38CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::UnityEngine::Transform*>* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, ::UnityEngine::Transform* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE38C670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_KGCBBNEFDOB = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KGCBBNEFDOB { static constexpr ::std::uintptr_t rva = 0xE38CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGCBBNEFDOB"; using Fn = Fn_KGCBBNEFDOB; };
    ::System::Void KGCBBNEFDOB(::Il2CppArray<::UnityEngine::Transform*>* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, ::UnityEngine::Transform* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KGCBBNEFDOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KGCBBNEFDOB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LLNAPPLEBEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLNAPPLEBEL { static constexpr ::std::uintptr_t rva = 0xE38CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNAPPLEBEL"; using Fn = Fn_LLNAPPLEBEL; };
    ::System::Void LLNAPPLEBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_LLNAPPLEBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_LLNAPPLEBEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKDAIGMCHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPKDAIGMCHM { static constexpr ::std::uintptr_t rva = 0xE38CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKDAIGMCHM"; using Fn = Fn_KPKDAIGMCHM; };
    ::System::Void KPKDAIGMCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KPKDAIGMCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KPKDAIGMCHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE38CD60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MJPKCBNFIHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJPKCBNFIHJ { static constexpr ::std::uintptr_t rva = 0xE38D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPKCBNFIHJ"; using Fn = Fn_MJPKCBNFIHJ; };
    ::System::Boolean MJPKCBNFIHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_MJPKCBNFIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_MJPKCBNFIHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKANJACCOGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKANJACCOGM { static constexpr ::std::uintptr_t rva = 0xE38D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKANJACCOGM"; using Fn = Fn_KKANJACCOGM; };
    ::System::Void KKANJACCOGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KKANJACCOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_KKANJACCOGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFEMBBNLLDC = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_CFEMBBNLLDC { static constexpr ::std::uintptr_t rva = 0xE38DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEMBBNLLDC"; using Fn = Fn_CFEMBBNLLDC; };
    ::System::Void CFEMBBNLLDC(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CFEMBBNLLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_CFEMBBNLLDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAPLEELCIKI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AAPLEELCIKI { static constexpr ::std::uintptr_t rva = 0xE38E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPLEELCIKI"; using Fn = Fn_AAPLEELCIKI; };
    ::System::Void AAPLEELCIKI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_AAPLEELCIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_AAPLEELCIKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAOJLDMMHMP = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NAOJLDMMHMP { static constexpr ::std::uintptr_t rva = 0xE38E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOJLDMMHMP"; using Fn = Fn_NAOJLDMMHMP; };
    ::System::Void NAOJLDMMHMP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_NAOJLDMMHMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_NAOJLDMMHMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIOOMLJFAIK = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_PIOOMLJFAIK { static constexpr ::std::uintptr_t rva = 0xE38E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOOMLJFAIK"; using Fn = Fn_PIOOMLJFAIK; };
    ::System::Void PIOOMLJFAIK(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_PIOOMLJFAIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGSPINE_PIOOMLJFAIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMappingSpine) == 0x78, "IKMappingSpine size mismatch");
static_assert(offsetof(IKMappingSpine, spineBones) == 0x10, "IKMappingSpine.spineBones offset mismatch");
static_assert(offsetof(IKMappingSpine, leftUpperArmBone) == 0x18, "IKMappingSpine.leftUpperArmBone offset mismatch");
static_assert(offsetof(IKMappingSpine, rightUpperArmBone) == 0x20, "IKMappingSpine.rightUpperArmBone offset mismatch");
static_assert(offsetof(IKMappingSpine, leftThighBone) == 0x28, "IKMappingSpine.leftThighBone offset mismatch");
static_assert(offsetof(IKMappingSpine, rightThighBone) == 0x30, "IKMappingSpine.rightThighBone offset mismatch");
static_assert(offsetof(IKMappingSpine, iterations) == 0x38, "IKMappingSpine.iterations offset mismatch");
static_assert(offsetof(IKMappingSpine, twistWeight) == 0x3C, "IKMappingSpine.twistWeight offset mismatch");
static_assert(offsetof(IKMappingSpine, rootNodeIndex) == 0x40, "IKMappingSpine.rootNodeIndex offset mismatch");
static_assert(offsetof(IKMappingSpine, spine) == 0x48, "IKMappingSpine.spine offset mismatch");
static_assert(offsetof(IKMappingSpine, leftUpperArm) == 0x50, "IKMappingSpine.leftUpperArm offset mismatch");
static_assert(offsetof(IKMappingSpine, rightUpperArm) == 0x58, "IKMappingSpine.rightUpperArm offset mismatch");
static_assert(offsetof(IKMappingSpine, leftThigh) == 0x60, "IKMappingSpine.leftThigh offset mismatch");
static_assert(offsetof(IKMappingSpine, rightThigh) == 0x68, "IKMappingSpine.rightThigh offset mismatch");
static_assert(offsetof(IKMappingSpine, useFABRIK) == 0x70, "IKMappingSpine.useFABRIK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
