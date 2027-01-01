#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKHitReactionChainEnd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_IKHITREACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE714B30)
#define RPG_CLIENT_IKHITREACTION_CCTOR_OFFSET UNITYSDK_OFFSET(0xE714B70)
#define RPG_CLIENT_IKHITREACTION_JELOHMFIOHP_OFFSET UNITYSDK_OFFSET(0xE710790)
#define RPG_CLIENT_IKHITREACTION_GBKCMJCFFFG_OFFSET UNITYSDK_OFFSET(0xE710990)
#define RPG_CLIENT_IKHITREACTION_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xE710AE0)
#define RPG_CLIENT_IKHITREACTION_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xE710D60)
#define RPG_CLIENT_IKHITREACTION_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE712010)
#define RPG_CLIENT_IKHITREACTION_FJGOGFHEGKN_OFFSET UNITYSDK_OFFSET(0xE711D40)
#define RPG_CLIENT_IKHITREACTION_LFKLDPPKMPP_OFFSET UNITYSDK_OFFSET(0xE713090)
#define RPG_CLIENT_IKHITREACTION_PNCBGDBMBOI_OFFSET UNITYSDK_OFFSET(0xE7131F0)
#define RPG_CLIENT_IKHITREACTION_FCMELCGPGCE_OFFSET UNITYSDK_OFFSET(0xE712510)
#define RPG_CLIENT_IKHITREACTION_MCBGOPGDJIA_OFFSET UNITYSDK_OFFSET(0xE7138C0)
#define RPG_CLIENT_IKHITREACTION_KLAJNDMPJBF_OFFSET UNITYSDK_OFFSET(0xE7139F0)
#define RPG_CLIENT_IKHITREACTION_MNNHHJCIKPO_OFFSET UNITYSDK_OFFSET(0xE712360)
#define RPG_CLIENT_IKHITREACTION_MMPODGBLDFG_OFFSET UNITYSDK_OFFSET(0xE710FE0)
#define RPG_CLIENT_IKHITREACTION_KAJBAFNHPGO_OFFSET UNITYSDK_OFFSET(0xE714070)
#define RPG_CLIENT_IKHITREACTION_BJMCAJCAHDP_OFFSET UNITYSDK_OFFSET(0xE713F80)
#define RPG_CLIENT_IKHITREACTION_ANAECHEDEFP_OFFSET UNITYSDK_OFFSET(0xE712300)
#define RPG_CLIENT_IKHITREACTION_HJEJAHHFDIL_OFFSET UNITYSDK_OFFSET(0xE7149A0)
#define RPG_CLIENT_IKHITREACTION_APNPPMPEKNG_OFFSET UNITYSDK_OFFSET(0xE713C70)
#define RPG_CLIENT_IKHITREACTION_BHMKHBEPKNB_OFFSET UNITYSDK_OFFSET(0xE714A10)
#define RPG_CLIENT_IKHITREACTION_ELNNFCOKFIO_OFFSET UNITYSDK_OFFSET(0xE714AA0)
#define RPG_CLIENT_IKHITREACTION_ILLEOLCFPED_OFFSET UNITYSDK_OFFSET(0xE713D00)
#define RPG_CLIENT_IKHITREACTION_CLBHBHBFPDN_OFFSET UNITYSDK_OFFSET(0xE7147E0)

namespace RPG::Client {
namespace offsets {
struct IKHitReaction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71610u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnergyLossFactor = 0x10u;
    static constexpr ::std::size_t kField_AngularSpeedMax = 0x14u;
    static constexpr ::std::size_t kField_ResilientSpeed = 0x18u;
    static constexpr ::std::size_t kField_InertiaForceFactor = 0x1Cu;
    static constexpr ::std::size_t kField_Spine = 0x20u;
    static constexpr ::std::size_t kField_m_JointsDeltaRotSum = 0x28u;
    static constexpr ::std::size_t kField_m_RootTransform = 0x30u;
    static constexpr ::std::size_t kField_m_JointChains = 0x38u;
    static constexpr ::std::size_t kField_m_PendingForce = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_ChainTargetCache = 0x2AC80u;
    static constexpr ::std::uint32_t kStatic_m_ChainCache = 0x2AC88u;
    static constexpr ::std::uint32_t kStatic_m_JointLUT = 0x2AC90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE714B30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE714B70u;
    static constexpr ::std::uintptr_t kRva_JELOHMFIOHP = 0xE710790u;
    static constexpr ::std::uintptr_t kRva_GBKCMJCFFFG = 0xE710990u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0xE710AE0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xE710D60u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE712010u;
    static constexpr ::std::uintptr_t kRva_FJGOGFHEGKN = 0xE711D40u;
    static constexpr ::std::uintptr_t kRva_LFKLDPPKMPP = 0xE713090u;
    static constexpr ::std::uintptr_t kRva_PNCBGDBMBOI = 0xE7131F0u;
    static constexpr ::std::uintptr_t kRva_FCMELCGPGCE = 0xE712510u;
    static constexpr ::std::uintptr_t kRva_MCBGOPGDJIA = 0xE7138C0u;
    static constexpr ::std::uintptr_t kRva_KLAJNDMPJBF = 0xE7139F0u;
    static constexpr ::std::uintptr_t kRva_MNNHHJCIKPO = 0xE712360u;
    static constexpr ::std::uintptr_t kRva_MMPODGBLDFG = 0xE710FE0u;
    static constexpr ::std::uintptr_t kRva_KAJBAFNHPGO = 0xE714070u;
    static constexpr ::std::uintptr_t kRva_BJMCAJCAHDP = 0xE713F80u;
    static constexpr ::std::uintptr_t kRva_ANAECHEDEFP = 0xE712300u;
    static constexpr ::std::uintptr_t kRva_HJEJAHHFDIL = 0xE7149A0u;
    static constexpr ::std::uintptr_t kRva_APNPPMPEKNG = 0xE713C70u;
    static constexpr ::std::uintptr_t kRva_BHMKHBEPKNB = 0xE714A10u;
    static constexpr ::std::uintptr_t kRva_ELNNFCOKFIO = 0xE714AA0u;
    static constexpr ::std::uintptr_t kRva_ILLEOLCFPED = 0xE713D00u;
    static constexpr ::std::uintptr_t kRva_CLBHBHBFPDN = 0xE7147E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHitReaction_TypeDefinitionIndex = 71610u;
#pragma pack(push, 1)
class IKHitReaction : public ::Il2CppObject {
public:
    using HIOGNCEAINF = ::RPG::Client::IKHitReaction__HIOGNCEAINF;
    ::System::Single EnergyLossFactor; // 0x10
    ::System::Single AngularSpeedMax; // 0x14
    ::System::Single ResilientSpeed; // 0x18
    ::System::Single InertiaForceFactor; // 0x1C
    ::RPG::Client::IKHitReactionSpine* Spine; // 0x20
    ::System::Single m_JointsDeltaRotSum; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Transform* m_RootTransform; // 0x30
    ::Il2CppArray<::IKMDCDBLFNB*>* m_JointChains; // 0x38
    ::Il2CppObject* m_PendingForce; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Transform*>** StaticGet_m_ChainTargetCache() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>**>(::Il2CppClass::GetStaticFieldFromIndex(IKHitReaction_TypeDefinitionIndex, 0x2AC80u));
    }
    [[nodiscard]] static ::Il2CppList<::IKMDCDBLFNB*>** StaticGet_m_ChainCache() noexcept {
        return reinterpret_cast<::Il2CppList<::IKMDCDBLFNB*>**>(::Il2CppClass::GetStaticFieldFromIndex(IKHitReaction_TypeDefinitionIndex, 0x2AC88u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Transform*, ::RPG::Client::IKHitReaction__HIOGNCEAINF>** StaticGet_m_JointLUT() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Transform*, ::RPG::Client::IKHitReaction__HIOGNCEAINF>**>(::Il2CppClass::GetStaticFieldFromIndex(IKHitReaction_TypeDefinitionIndex, 0x2AC90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE714B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE714B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JELOHMFIOHP = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JELOHMFIOHP { static constexpr ::std::uintptr_t rva = 0xE710790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JELOHMFIOHP"; using Fn = Fn_JELOHMFIOHP; };
    ::System::Void JELOHMFIOHP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_JELOHMFIOHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_JELOHMFIOHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBKCMJCFFFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBKCMJCFFFG { static constexpr ::std::uintptr_t rva = 0xE710990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBKCMJCFFFG"; using Fn = Fn_GBKCMJCFFFG; };
    ::System::Void GBKCMJCFFFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_GBKCMJCFFFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_GBKCMJCFFFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0xE710AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xE710D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE712010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Boolean PAGKOAEOLKA(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJGOGFHEGKN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FJGOGFHEGKN { static constexpr ::std::uintptr_t rva = 0xE711D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJGOGFHEGKN"; using Fn = Fn_FJGOGFHEGKN; };
    ::System::Void FJGOGFHEGKN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_FJGOGFHEGKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_FJGOGFHEGKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFKLDPPKMPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFKLDPPKMPP { static constexpr ::std::uintptr_t rva = 0xE713090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKLDPPKMPP"; using Fn = Fn_LFKLDPPKMPP; };
    ::System::Void LFKLDPPKMPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_LFKLDPPKMPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_LFKLDPPKMPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNCBGDBMBOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNCBGDBMBOI { static constexpr ::std::uintptr_t rva = 0xE7131F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCBGDBMBOI"; using Fn = Fn_PNCBGDBMBOI; };
    ::System::Void PNCBGDBMBOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_PNCBGDBMBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_PNCBGDBMBOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMELCGPGCE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCMELCGPGCE { static constexpr ::std::uintptr_t rva = 0xE712510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMELCGPGCE"; using Fn = Fn_FCMELCGPGCE; };
    ::System::Void FCMELCGPGCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_FCMELCGPGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_FCMELCGPGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCBGOPGDJIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCBGOPGDJIA { static constexpr ::std::uintptr_t rva = 0xE7138C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBGOPGDJIA"; using Fn = Fn_MCBGOPGDJIA; };
    ::System::Void MCBGOPGDJIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_MCBGOPGDJIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_MCBGOPGDJIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLAJNDMPJBF = ::Il2CppList<::IKMDCDBLFNB*>* (*)(void*, ::IKMDCDBLFNB*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KLAJNDMPJBF { static constexpr ::std::uintptr_t rva = 0xE7139F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLAJNDMPJBF"; using Fn = Fn_KLAJNDMPJBF; };
    ::Il2CppList<::IKMDCDBLFNB*>* KLAJNDMPJBF(::IKMDCDBLFNB* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_KLAJNDMPJBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IKMDCDBLFNB*>* (*)(void*, ::IKMDCDBLFNB*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_KLAJNDMPJBF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNNHHJCIKPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNNHHJCIKPO { static constexpr ::std::uintptr_t rva = 0xE712360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNNHHJCIKPO"; using Fn = Fn_MNNHHJCIKPO; };
    ::System::Void MNNHHJCIKPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_MNNHHJCIKPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_MNNHHJCIKPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMPODGBLDFG = ::System::Void (*)(void*, ::RPG::Client::IKHitReactionChainEnd, ::UnityEngine::Transform*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MMPODGBLDFG { static constexpr ::std::uintptr_t rva = 0xE710FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMPODGBLDFG"; using Fn = Fn_MMPODGBLDFG; };
    ::System::Void MMPODGBLDFG(::RPG::Client::IKHitReactionChainEnd a1, ::UnityEngine::Transform* a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_MMPODGBLDFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IKHitReactionChainEnd, ::UnityEngine::Transform*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_MMPODGBLDFG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KAJBAFNHPGO = ::System::Void (*)(void*, ::IKMDCDBLFNB*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KAJBAFNHPGO { static constexpr ::std::uintptr_t rva = 0xE714070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJBAFNHPGO"; using Fn = Fn_KAJBAFNHPGO; };
    ::System::Void KAJBAFNHPGO(::IKMDCDBLFNB* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_KAJBAFNHPGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKMDCDBLFNB*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_KAJBAFNHPGO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BJMCAJCAHDP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_BJMCAJCAHDP { static constexpr ::std::uintptr_t rva = 0xE713F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMCAJCAHDP"; using Fn = Fn_BJMCAJCAHDP; };
    ::System::Boolean BJMCAJCAHDP(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_BJMCAJCAHDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_BJMCAJCAHDP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANAECHEDEFP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ANAECHEDEFP { static constexpr ::std::uintptr_t rva = 0xE712300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANAECHEDEFP"; using Fn = Fn_ANAECHEDEFP; };
    ::System::Boolean ANAECHEDEFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_ANAECHEDEFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_ANAECHEDEFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJEJAHHFDIL = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HJEJAHHFDIL { static constexpr ::std::uintptr_t rva = 0xE7149A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJEJAHHFDIL"; using Fn = Fn_HJEJAHHFDIL; };
    static ::System::Single HJEJAHHFDIL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_HJEJAHHFDIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_HJEJAHHFDIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_APNPPMPEKNG = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_APNPPMPEKNG { static constexpr ::std::uintptr_t rva = 0xE713C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNPPMPEKNG"; using Fn = Fn_APNPPMPEKNG; };
    static ::System::Single APNPPMPEKNG(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_APNPPMPEKNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_APNPPMPEKNG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BHMKHBEPKNB = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BHMKHBEPKNB { static constexpr ::std::uintptr_t rva = 0xE714A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMKHBEPKNB"; using Fn = Fn_BHMKHBEPKNB; };
    static ::System::Single BHMKHBEPKNB(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_BHMKHBEPKNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_BHMKHBEPKNB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ELNNFCOKFIO = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ELNNFCOKFIO { static constexpr ::std::uintptr_t rva = 0xE714AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNNFCOKFIO"; using Fn = Fn_ELNNFCOKFIO; };
    static ::System::Single ELNNFCOKFIO(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_ELNNFCOKFIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_ELNNFCOKFIO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ILLEOLCFPED = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ILLEOLCFPED { static constexpr ::std::uintptr_t rva = 0xE713D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLEOLCFPED"; using Fn = Fn_ILLEOLCFPED; };
    static ::System::Void ILLEOLCFPED(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::UnityEngine::Vector3* a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_ILLEOLCFPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_ILLEOLCFPED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CLBHBHBFPDN = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CLBHBHBFPDN { static constexpr ::std::uintptr_t rva = 0xE7147E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLBHBHBFPDN"; using Fn = Fn_CLBHBHBFPDN; };
    static ::UnityEngine::Vector3 CLBHBHBFPDN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTION_CLBHBHBFPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTION_CLBHBHBFPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHitReaction) == 0x48, "IKHitReaction size mismatch");
static_assert(offsetof(IKHitReaction, EnergyLossFactor) == 0x10, "IKHitReaction.EnergyLossFactor offset mismatch");
static_assert(offsetof(IKHitReaction, AngularSpeedMax) == 0x14, "IKHitReaction.AngularSpeedMax offset mismatch");
static_assert(offsetof(IKHitReaction, ResilientSpeed) == 0x18, "IKHitReaction.ResilientSpeed offset mismatch");
static_assert(offsetof(IKHitReaction, InertiaForceFactor) == 0x1C, "IKHitReaction.InertiaForceFactor offset mismatch");
static_assert(offsetof(IKHitReaction, Spine) == 0x20, "IKHitReaction.Spine offset mismatch");
static_assert(offsetof(IKHitReaction, m_JointsDeltaRotSum) == 0x28, "IKHitReaction.m_JointsDeltaRotSum offset mismatch");
static_assert(offsetof(IKHitReaction, m_RootTransform) == 0x30, "IKHitReaction.m_RootTransform offset mismatch");
static_assert(offsetof(IKHitReaction, m_JointChains) == 0x38, "IKHitReaction.m_JointChains offset mismatch");
static_assert(offsetof(IKHitReaction, m_PendingForce) == 0x40, "IKHitReaction.m_PendingForce offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
