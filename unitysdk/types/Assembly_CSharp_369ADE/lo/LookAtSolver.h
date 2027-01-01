#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOKATSOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8EACC0)
#define RPG_CLIENT_LOOKATSOLVER_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE8E6290)
#define RPG_CLIENT_LOOKATSOLVER_GFLCDMJONEM_OFFSET UNITYSDK_OFFSET(0xE8E9C90)
#define RPG_CLIENT_LOOKATSOLVER_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE8E7830)
#define RPG_CLIENT_LOOKATSOLVER_OOGFMJBJEGC_OFFSET UNITYSDK_OFFSET(0xE8E98E0)
#define RPG_CLIENT_LOOKATSOLVER_DJFHHOJCHLN_OFFSET UNITYSDK_OFFSET(0xE8EB520)
#define RPG_CLIENT_LOOKATSOLVER_BJGBNNOFKHG_OFFSET UNITYSDK_OFFSET(0xE8EB300)
#define RPG_CLIENT_LOOKATSOLVER_CPEAOCBKIFL_OFFSET UNITYSDK_OFFSET(0xE8EBA80)
#define RPG_CLIENT_LOOKATSOLVER_AMLHHCKLMGK_OFFSET UNITYSDK_OFFSET(0xE8EBE60)
#define RPG_CLIENT_LOOKATSOLVER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE8E2E70)
#define RPG_CLIENT_LOOKATSOLVER_GET_HEADIKROTATION_OFFSET UNITYSDK_OFFSET(0xE8EC3D0)
#define RPG_CLIENT_LOOKATSOLVER_GET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0xE8EC3F0)
#define RPG_CLIENT_LOOKATSOLVER_SET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0xE8EC410)
#define RPG_CLIENT_LOOKATSOLVER_CLEAR_OFFSET UNITYSDK_OFFSET(0xE8E2500)
#define RPG_CLIENT_LOOKATSOLVER_EOCEFJFIJLK_OFFSET UNITYSDK_OFFSET(0xE8EC430)
#define RPG_CLIENT_LOOKATSOLVER_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xE8EC880)

namespace RPG::Client {
namespace offsets {
struct LookAtSolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71620u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseNoAnimatorMode = 0x10u;
    static constexpr ::std::size_t kField_NormalizeTarget = 0x11u;
    static constexpr ::std::size_t kField_UseNewRotationEvaluateMode = 0x12u;
    static constexpr ::std::size_t kField_Head = 0x18u;
    static constexpr ::std::size_t kField_SpineNum = 0x20u;
    static constexpr ::std::size_t kField_LeftShoulder = 0x28u;
    static constexpr ::std::size_t kField_RightShoulder = 0x30u;
    static constexpr ::std::size_t kField_BodyWeight = 0x38u;
    static constexpr ::std::size_t kField_HeadWeight = 0x3Cu;
    static constexpr ::std::size_t kField_BodyRotMax = 0x40u;
    static constexpr ::std::size_t kField_HeadRotMax = 0x44u;
    static constexpr ::std::size_t kField_BodyPitchUpFactor = 0x48u;
    static constexpr ::std::size_t kField_BodyPitchDownFactor = 0x4Cu;
    static constexpr ::std::size_t kField_HeadPitchFactor = 0x50u;
    static constexpr ::std::size_t kField_BodyDefaultFwdWeight = 0x54u;
    static constexpr ::std::size_t kField_HeadDefaultFwdWeight = 0x58u;
    static constexpr ::std::size_t kField_UprightConstraintCurve = 0x60u;
    static constexpr ::std::size_t kField__initialized = 0x68u;
    static constexpr ::std::size_t kField_SpineWeightCurve = 0x70u;
    static constexpr ::std::size_t kField_m_HeadBone = 0x78u;
    static constexpr ::std::size_t kField_m_SpineBones = 0x80u;
    static constexpr ::std::size_t kField_m_SpineTargetForwards = 0x88u;
    static constexpr ::std::size_t kField_m_HeadTargetForwards = 0x90u;
    static constexpr ::std::size_t kField_m_TotalBonesNum = 0x98u;
    static constexpr ::std::size_t kField_m_IkWeight = 0x9Cu;
    static constexpr ::std::size_t kField_m_RootFwd = 0xA0u;
    static constexpr ::std::size_t kField_m_RootUp = 0xACu;
    static constexpr ::std::size_t kField_m_LookAtTarget = 0xB8u;
    static constexpr ::std::size_t kField_m_LookAtAdditiveTarget = 0xC4u;
    static constexpr ::std::size_t kField_m_HeadIKRotation = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8EACC0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE8E6290u;
    static constexpr ::std::uintptr_t kRva_GFLCDMJONEM = 0xE8E9C90u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE8E7830u;
    static constexpr ::std::uintptr_t kRva_OOGFMJBJEGC = 0xE8E98E0u;
    static constexpr ::std::uintptr_t kRva_DJFHHOJCHLN = 0xE8EB520u;
    static constexpr ::std::uintptr_t kRva_BJGBNNOFKHG = 0xE8EB300u;
    static constexpr ::std::uintptr_t kRva_CPEAOCBKIFL = 0xE8EBA80u;
    static constexpr ::std::uintptr_t kRva_AMLHHCKLMGK = 0xE8EBE60u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE8E2E70u;
    static constexpr ::std::uintptr_t kRva_get_HeadIKRotation = 0xE8EC3D0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtTarget = 0xE8EC3F0u;
    static constexpr ::std::uintptr_t kRva_set_LookAtTarget = 0xE8EC410u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE8E2500u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_EOCEFJFIJLK = 0xE8EC430u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xE8EC880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtSolver_TypeDefinitionIndex = 71620u;
#pragma pack(push, 1)
class LookAtSolver : public ::Il2CppObject {
public:
    ::System::Boolean UseNoAnimatorMode; // 0x10
    ::System::Boolean NormalizeTarget; // 0x11
    ::System::Boolean UseNewRotationEvaluateMode; // 0x12
    ::std::uint8_t _pad_0x13[0x5];
    ::UnityEngine::Transform* Head; // 0x18
    ::System::Int32 SpineNum; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Transform* LeftShoulder; // 0x28
    ::UnityEngine::Transform* RightShoulder; // 0x30
    ::System::Single BodyWeight; // 0x38
    ::System::Single HeadWeight; // 0x3C
    ::System::Single BodyRotMax; // 0x40
    ::System::Single HeadRotMax; // 0x44
    ::System::Single BodyPitchUpFactor; // 0x48
    ::System::Single BodyPitchDownFactor; // 0x4C
    ::System::Single HeadPitchFactor; // 0x50
    ::System::Single BodyDefaultFwdWeight; // 0x54
    ::System::Single HeadDefaultFwdWeight; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::AnimationCurve* UprightConstraintCurve; // 0x60
    ::System::Boolean _initialized; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::UnityEngine::AnimationCurve* SpineWeightCurve; // 0x70
    ::OCAHHEJJCNA* m_HeadBone; // 0x78
    ::Il2CppList<::OCAHHEJJCNA*>* m_SpineBones; // 0x80
    ::Il2CppList<::UnityEngine::Vector3>* m_SpineTargetForwards; // 0x88
    ::Il2CppList<::UnityEngine::Vector3>* m_HeadTargetForwards; // 0x90
    ::System::Int32 m_TotalBonesNum; // 0x98
    ::System::Single m_IkWeight; // 0x9C
    ::UnityEngine::Vector3 m_RootFwd; // 0xA0
    ::UnityEngine::Vector3 m_RootUp; // 0xAC
    ::UnityEngine::Vector3 m_LookAtTarget; // 0xB8
    ::UnityEngine::Vector3 m_LookAtAdditiveTarget; // 0xC4
    ::UnityEngine::Vector3 m_HeadIKRotation; // 0xD0
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8EACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE8E6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLCDMJONEM = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GFLCDMJONEM { static constexpr ::std::uintptr_t rva = 0xE8E9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLCDMJONEM"; using Fn = Fn_GFLCDMJONEM; };
    ::System::Void GFLCDMJONEM(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_GFLCDMJONEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_GFLCDMJONEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE8E7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Transform* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OOGFMJBJEGC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_OOGFMJBJEGC { static constexpr ::std::uintptr_t rva = 0xE8E98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGFMJBJEGC"; using Fn = Fn_OOGFMJBJEGC; };
    ::UnityEngine::Vector3 OOGFMJBJEGC(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_OOGFMJBJEGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_OOGFMJBJEGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJFHHOJCHLN = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJFHHOJCHLN { static constexpr ::std::uintptr_t rva = 0xE8EB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFHHOJCHLN"; using Fn = Fn_DJFHHOJCHLN; };
    ::System::Void DJFHHOJCHLN(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_DJFHHOJCHLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_DJFHHOJCHLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJGBNNOFKHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJGBNNOFKHG { static constexpr ::std::uintptr_t rva = 0xE8EB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGBNNOFKHG"; using Fn = Fn_BJGBNNOFKHG; };
    ::System::Void BJGBNNOFKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_BJGBNNOFKHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_BJGBNNOFKHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPEAOCBKIFL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CPEAOCBKIFL { static constexpr ::std::uintptr_t rva = 0xE8EBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPEAOCBKIFL"; using Fn = Fn_CPEAOCBKIFL; };
    ::System::Void CPEAOCBKIFL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_CPEAOCBKIFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_CPEAOCBKIFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMLHHCKLMGK = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AMLHHCKLMGK { static constexpr ::std::uintptr_t rva = 0xE8EBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLHHCKLMGK"; using Fn = Fn_AMLHHCKLMGK; };
    ::Il2CppList<::UnityEngine::Vector3>* AMLHHCKLMGK(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_AMLHHCKLMGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_AMLHHCKLMGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE8E2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIKRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIKRotation { static constexpr ::std::uintptr_t rva = 0xE8EC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIKRotation"; using Fn = Fn_get_HeadIKRotation; };
    ::UnityEngine::Vector3 get_HeadIKRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_GET_HEADIKROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_GET_HEADIKROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtTarget = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtTarget { static constexpr ::std::uintptr_t rva = 0xE8EC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtTarget"; using Fn = Fn_get_LookAtTarget; };
    ::UnityEngine::Vector3 get_LookAtTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_GET_LOOKATTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_GET_LOOKATTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LookAtTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_LookAtTarget { static constexpr ::std::uintptr_t rva = 0xE8EC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LookAtTarget"; using Fn = Fn_set_LookAtTarget; };
    ::System::Void set_LookAtTarget(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_SET_LOOKATTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_SET_LOOKATTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE8E2500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EOCEFJFIJLK = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GHGAFNHHPAB*, const ::MethodInfo*);
    struct Hook_EOCEFJFIJLK { static constexpr ::std::uintptr_t rva = 0xE8EC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCEFJFIJLK"; using Fn = Fn_EOCEFJFIJLK; };
    ::System::Void EOCEFJFIJLK(::RootMotion::IKJob::IKThreadProxyContext* a1, ::GHGAFNHHPAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_EOCEFJFIJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GHGAFNHHPAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_EOCEFJFIJLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::GHGAFNHHPAB*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xE8EC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::GHGAFNHHPAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVER_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHGAFNHHPAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVER_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtSolver) == 0xE0, "LookAtSolver size mismatch");
static_assert(offsetof(LookAtSolver, UseNoAnimatorMode) == 0x10, "LookAtSolver.UseNoAnimatorMode offset mismatch");
static_assert(offsetof(LookAtSolver, NormalizeTarget) == 0x11, "LookAtSolver.NormalizeTarget offset mismatch");
static_assert(offsetof(LookAtSolver, UseNewRotationEvaluateMode) == 0x12, "LookAtSolver.UseNewRotationEvaluateMode offset mismatch");
static_assert(offsetof(LookAtSolver, Head) == 0x18, "LookAtSolver.Head offset mismatch");
static_assert(offsetof(LookAtSolver, SpineNum) == 0x20, "LookAtSolver.SpineNum offset mismatch");
static_assert(offsetof(LookAtSolver, LeftShoulder) == 0x28, "LookAtSolver.LeftShoulder offset mismatch");
static_assert(offsetof(LookAtSolver, RightShoulder) == 0x30, "LookAtSolver.RightShoulder offset mismatch");
static_assert(offsetof(LookAtSolver, BodyWeight) == 0x38, "LookAtSolver.BodyWeight offset mismatch");
static_assert(offsetof(LookAtSolver, HeadWeight) == 0x3C, "LookAtSolver.HeadWeight offset mismatch");
static_assert(offsetof(LookAtSolver, BodyRotMax) == 0x40, "LookAtSolver.BodyRotMax offset mismatch");
static_assert(offsetof(LookAtSolver, HeadRotMax) == 0x44, "LookAtSolver.HeadRotMax offset mismatch");
static_assert(offsetof(LookAtSolver, BodyPitchUpFactor) == 0x48, "LookAtSolver.BodyPitchUpFactor offset mismatch");
static_assert(offsetof(LookAtSolver, BodyPitchDownFactor) == 0x4C, "LookAtSolver.BodyPitchDownFactor offset mismatch");
static_assert(offsetof(LookAtSolver, HeadPitchFactor) == 0x50, "LookAtSolver.HeadPitchFactor offset mismatch");
static_assert(offsetof(LookAtSolver, BodyDefaultFwdWeight) == 0x54, "LookAtSolver.BodyDefaultFwdWeight offset mismatch");
static_assert(offsetof(LookAtSolver, HeadDefaultFwdWeight) == 0x58, "LookAtSolver.HeadDefaultFwdWeight offset mismatch");
static_assert(offsetof(LookAtSolver, UprightConstraintCurve) == 0x60, "LookAtSolver.UprightConstraintCurve offset mismatch");
static_assert(offsetof(LookAtSolver, _initialized) == 0x68, "LookAtSolver._initialized offset mismatch");
static_assert(offsetof(LookAtSolver, SpineWeightCurve) == 0x70, "LookAtSolver.SpineWeightCurve offset mismatch");
static_assert(offsetof(LookAtSolver, m_HeadBone) == 0x78, "LookAtSolver.m_HeadBone offset mismatch");
static_assert(offsetof(LookAtSolver, m_SpineBones) == 0x80, "LookAtSolver.m_SpineBones offset mismatch");
static_assert(offsetof(LookAtSolver, m_SpineTargetForwards) == 0x88, "LookAtSolver.m_SpineTargetForwards offset mismatch");
static_assert(offsetof(LookAtSolver, m_HeadTargetForwards) == 0x90, "LookAtSolver.m_HeadTargetForwards offset mismatch");
static_assert(offsetof(LookAtSolver, m_TotalBonesNum) == 0x98, "LookAtSolver.m_TotalBonesNum offset mismatch");
static_assert(offsetof(LookAtSolver, m_IkWeight) == 0x9C, "LookAtSolver.m_IkWeight offset mismatch");
static_assert(offsetof(LookAtSolver, m_RootFwd) == 0xA0, "LookAtSolver.m_RootFwd offset mismatch");
static_assert(offsetof(LookAtSolver, m_RootUp) == 0xAC, "LookAtSolver.m_RootUp offset mismatch");
static_assert(offsetof(LookAtSolver, m_LookAtTarget) == 0xB8, "LookAtSolver.m_LookAtTarget offset mismatch");
static_assert(offsetof(LookAtSolver, m_LookAtAdditiveTarget) == 0xC4, "LookAtSolver.m_LookAtAdditiveTarget offset mismatch");
static_assert(offsetof(LookAtSolver, m_HeadIKRotation) == 0xD0, "LookAtSolver.m_HeadIKRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
