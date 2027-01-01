#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MULTIAIMSOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0xECDC910)
#define RPG_CLIENT_MULTIAIMSOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0xECDC970)
#define RPG_CLIENT_MULTIAIMSOLVER_GET_AIMERCOUNT_OFFSET UNITYSDK_OFFSET(0xECD95E0)
#define RPG_CLIENT_MULTIAIMSOLVER_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xECD9630)
#define RPG_CLIENT_MULTIAIMSOLVER_MEILFKECFAA_OFFSET UNITYSDK_OFFSET(0xECD9D40)
#define RPG_CLIENT_MULTIAIMSOLVER_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xECDA150)
#define RPG_CLIENT_MULTIAIMSOLVER_IICCFDAANGF_OFFSET UNITYSDK_OFFSET(0xECDAC40)
#define RPG_CLIENT_MULTIAIMSOLVER_ENGKMNOALGK_OFFSET UNITYSDK_OFFSET(0xECDAE30)
#define RPG_CLIENT_MULTIAIMSOLVER_NNPCBCEBPKB_OFFSET UNITYSDK_OFFSET(0xECDAEB0)
#define RPG_CLIENT_MULTIAIMSOLVER_GFFMKKGJEKA_OFFSET UNITYSDK_OFFSET(0xECDAF50)
#define RPG_CLIENT_MULTIAIMSOLVER_GFFMKKGJEKA_OFFSET_2 UNITYSDK_OFFSET(0xECDB070)
#define RPG_CLIENT_MULTIAIMSOLVER_BMEKHLDCKEP_OFFSET UNITYSDK_OFFSET(0xECD9FE0)
#define RPG_CLIENT_MULTIAIMSOLVER_LEJANEEOEEE_OFFSET UNITYSDK_OFFSET(0xECDB130)
#define RPG_CLIENT_MULTIAIMSOLVER_FFGNEJIMBKN_OFFSET UNITYSDK_OFFSET(0xECDB630)
#define RPG_CLIENT_MULTIAIMSOLVER_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xECDC690)
#define RPG_CLIENT_MULTIAIMSOLVER_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xECDC710)
#define RPG_CLIENT_MULTIAIMSOLVER_PKELPMDKHCB_OFFSET UNITYSDK_OFFSET(0xECDA580)
#define RPG_CLIENT_MULTIAIMSOLVER_KMENBMHOGFH_OFFSET UNITYSDK_OFFSET(0xECD9C90)

namespace RPG::Client {
namespace offsets {
struct MultiAimSolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71642u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Aimers = 0x10u;
    static constexpr ::std::size_t kField_m_SolveStepBatch = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_QuaternionCache = 0xD3C0u;
    static constexpr ::std::uint32_t kStatic_m_BoneIdxAndDepth = 0xD3C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECDC910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xECDC970u;
    static constexpr ::std::uintptr_t kRva_get_AimerCount = 0xECD95E0u;
    static constexpr int kSlot_get_AimerCount = 4;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xECD9630u;
    static constexpr int kSlot_OINBDMGFFJL = 5;
    static constexpr ::std::uintptr_t kRva_MEILFKECFAA = 0xECD9D40u;
    static constexpr int kSlot_MEILFKECFAA = 6;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xECDA150u;
    static constexpr int kSlot_CIJDJDICMMM = 7;
    static constexpr ::std::uintptr_t kRva_IICCFDAANGF = 0xECDAC40u;
    static constexpr int kSlot_IICCFDAANGF = 8;
    static constexpr ::std::uintptr_t kRva_ENGKMNOALGK = 0xECDAE30u;
    static constexpr int kSlot_ENGKMNOALGK = 9;
    static constexpr ::std::uintptr_t kRva_NNPCBCEBPKB = 0xECDAEB0u;
    static constexpr int kSlot_NNPCBCEBPKB = 10;
    static constexpr ::std::uintptr_t kRva_GFFMKKGJEKA = 0xECDAF50u;
    static constexpr int kSlot_GFFMKKGJEKA = 11;
    static constexpr ::std::uintptr_t kRva_GFFMKKGJEKA_2 = 0xECDB070u;
    static constexpr int kSlot_GFFMKKGJEKA_2 = 12;
    static constexpr ::std::uintptr_t kRva_BMEKHLDCKEP = 0xECD9FE0u;
    static constexpr int kSlot_BMEKHLDCKEP = 13;
    static constexpr ::std::uintptr_t kRva_LEJANEEOEEE = 0xECDB130u;
    static constexpr int kSlot_LEJANEEOEEE = 14;
    static constexpr ::std::uintptr_t kRva_FFGNEJIMBKN = 0xECDB630u;
    static constexpr int kSlot_FFGNEJIMBKN = 15;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xECDC690u;
    static constexpr int kSlot_PJPFIHFAHGO = 16;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xECDC710u;
    static constexpr ::std::uintptr_t kRva_PKELPMDKHCB = 0xECDA580u;
    static constexpr ::std::uintptr_t kRva_KMENBMHOGFH = 0xECD9C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiAimSolver_TypeDefinitionIndex = 71642u;
#pragma pack(push, 1)
class MultiAimSolver : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::AimSolverMultiAimer*>* Aimers; // 0x10
    ::Il2CppList<::RPG::Client::AimSolver__ODFFMKBADOO>* m_SolveStepBatch; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Quaternion>** StaticGet_m_QuaternionCache() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Quaternion>**>(::Il2CppClass::GetStaticFieldFromIndex(MultiAimSolver_TypeDefinitionIndex, 0xD3C0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_m_BoneIdxAndDepth() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MultiAimSolver_TypeDefinitionIndex, 0xD3C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECDC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xECDC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_AimerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AimerCount { static constexpr ::std::uintptr_t rva = 0xECD95E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AimerCount"; using Fn = Fn_get_AimerCount; };
    ::System::Int32 get_AimerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_GET_AIMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_GET_AIMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AimerCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xECD9630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MEILFKECFAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEILFKECFAA { static constexpr ::std::uintptr_t rva = 0xECD9D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MEILFKECFAA"; using Fn = Fn_MEILFKECFAA; };
    ::System::Void MEILFKECFAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_MEILFKECFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_MEILFKECFAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEILFKECFAA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CIJDJDICMMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xECDA150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Boolean CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_CIJDJDICMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_CIJDJDICMMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CIJDJDICMMM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IICCFDAANGF = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IICCFDAANGF { static constexpr ::std::uintptr_t rva = 0xECDAC40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IICCFDAANGF"; using Fn = Fn_IICCFDAANGF; };
    ::System::Int32 IICCFDAANGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_IICCFDAANGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_IICCFDAANGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IICCFDAANGF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ENGKMNOALGK = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ENGKMNOALGK { static constexpr ::std::uintptr_t rva = 0xECDAE30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ENGKMNOALGK"; using Fn = Fn_ENGKMNOALGK; };
    ::System::Single ENGKMNOALGK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_ENGKMNOALGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_ENGKMNOALGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ENGKMNOALGK(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NNPCBCEBPKB = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NNPCBCEBPKB { static constexpr ::std::uintptr_t rva = 0xECDAEB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NNPCBCEBPKB"; using Fn = Fn_NNPCBCEBPKB; };
    ::System::Void NNPCBCEBPKB(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_NNPCBCEBPKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_NNPCBCEBPKB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NNPCBCEBPKB(::System::Int32 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_GFFMKKGJEKA = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GFFMKKGJEKA { static constexpr ::std::uintptr_t rva = 0xECDAF50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GFFMKKGJEKA"; using Fn = Fn_GFFMKKGJEKA; };
    ::System::Void GFFMKKGJEKA(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_GFFMKKGJEKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_GFFMKKGJEKA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GFFMKKGJEKA(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_GFFMKKGJEKA_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_GFFMKKGJEKA_2 { static constexpr ::std::uintptr_t rva = 0xECDB070u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GFFMKKGJEKA"; using Fn = Fn_GFFMKKGJEKA_2; };
    ::System::Void GFFMKKGJEKA_2(::System::Int32 a1, ::Il2CppObject* a2, ::UnityEngine::Vector2 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_GFFMKKGJEKA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_GFFMKKGJEKA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_GFFMKKGJEKA_2(::System::Int32 a1, ::Il2CppObject* a2, ::UnityEngine::Vector2 a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4);
    }
    using Fn_BMEKHLDCKEP = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_BMEKHLDCKEP { static constexpr ::std::uintptr_t rva = 0xECD9FE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BMEKHLDCKEP"; using Fn = Fn_BMEKHLDCKEP; };
    ::System::Void BMEKHLDCKEP(::System::Int32 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_BMEKHLDCKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_BMEKHLDCKEP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_BMEKHLDCKEP(::System::Int32 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_LEJANEEOEEE = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_LEJANEEOEEE { static constexpr ::std::uintptr_t rva = 0xECDB130u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LEJANEEOEEE"; using Fn = Fn_LEJANEEOEEE; };
    ::System::Void LEJANEEOEEE(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_LEJANEEOEEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_LEJANEEOEEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LEJANEEOEEE(::Il2CppList<::UnityEngine::Transform*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_FFGNEJIMBKN = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::KFPPDLJEJJA*, const ::MethodInfo*);
    struct Hook_FFGNEJIMBKN { static constexpr ::std::uintptr_t rva = 0xECDB630u; static constexpr int slot = 15; static constexpr ::std::string_view name = "FFGNEJIMBKN"; using Fn = Fn_FFGNEJIMBKN; };
    ::System::Void FFGNEJIMBKN(::RootMotion::IKJob::IKThreadProxyContext* a1, ::KFPPDLJEJJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_FFGNEJIMBKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::KFPPDLJEJJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_FFGNEJIMBKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFGNEJIMBKN(::RootMotion::IKJob::IKThreadProxyContext* a1, ::KFPPDLJEJJA* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xECDC690u; static constexpr int slot = 16; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xECDC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKELPMDKHCB = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PKELPMDKHCB { static constexpr ::std::uintptr_t rva = 0xECDA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKELPMDKHCB"; using Fn = Fn_PKELPMDKHCB; };
    ::System::Void PKELPMDKHCB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_PKELPMDKHCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_PKELPMDKHCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMENBMHOGFH = ::System::Int32 (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KMENBMHOGFH { static constexpr ::std::uintptr_t rva = 0xECD9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMENBMHOGFH"; using Fn = Fn_KMENBMHOGFH; };
    static ::System::Int32 KMENBMHOGFH(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIAIMSOLVER_KMENBMHOGFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIAIMSOLVER_KMENBMHOGFH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiAimSolver) == 0x20, "MultiAimSolver size mismatch");
static_assert(offsetof(MultiAimSolver, Aimers) == 0x10, "MultiAimSolver.Aimers offset mismatch");
static_assert(offsetof(MultiAimSolver, m_SolveStepBatch) == 0x18, "MultiAimSolver.m_SolveStepBatch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
