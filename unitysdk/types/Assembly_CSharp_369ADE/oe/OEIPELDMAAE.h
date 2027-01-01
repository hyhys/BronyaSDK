#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lf/LFMMKIMHFPA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define OEIPELDMAAE_CTOR_OFFSET UNITYSDK_OFFSET(0xCF04630)
#define OEIPELDMAAE_GET_CULLINGLODDATA_OFFSET UNITYSDK_OFFSET(0xCF04550)
#define OEIPELDMAAE_SET_CULLINGLODDATA_OFFSET UNITYSDK_OFFSET(0xCF045B0)
#define OEIPELDMAAE_GET_INSTANCEREFLIST_OFFSET UNITYSDK_OFFSET(0xCF04610)
#define OEIPELDMAAE_SET_INSTANCEREFLIST_OFFSET UNITYSDK_OFFSET(0xCF04620)
#define OEIPELDMAAE_NIKLJNFCMNN_OFFSET UNITYSDK_OFFSET(0xCF05340)
#define OEIPELDMAAE_AIEHMLPBHCG_OFFSET UNITYSDK_OFFSET(0xCF05400)
#define OEIPELDMAAE_FEADNMNABOL_OFFSET UNITYSDK_OFFSET(0xCF05520)
#define OEIPELDMAAE_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCF055B0)
#define OEIPELDMAAE_OLFOKGPGDFM_OFFSET UNITYSDK_OFFSET(0xCF04D30)
#define OEIPELDMAAE_CFDDCIEMDGF_OFFSET UNITYSDK_OFFSET(0xCF04900)
#define OEIPELDMAAE_CENINLMPIPH_OFFSET UNITYSDK_OFFSET(0xCF04680)
#define OEIPELDMAAE_EBPECALIHHN_OFFSET UNITYSDK_OFFSET(0xCF05790)
#define OEIPELDMAAE_OAFPNDBBCHA_OFFSET UNITYSDK_OFFSET(0xCF05850)

namespace offsets {
struct OEIPELDMAAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77077u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKFLABNOEPI = 0x10u;
    static constexpr ::std::size_t kField_AGHGDGKCEHE = 0x18u;
    static constexpr ::std::size_t kField_m_InstanceRefList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_CJFMOANAFMG = 0x28u;
    static constexpr ::std::size_t kField_HKEHAAMAGIF = 0x30u;
    static constexpr ::std::size_t kField_DJMOCLBJCAL = 0x48u;
    static constexpr ::std::size_t kField_HOBMOMLBHGC = 0x58u;
    static constexpr ::std::size_t kField_m_CullingLODData_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_JEGJGEOFHEJ = 0xDCu;
    static constexpr ::std::size_t kField_FHLLCCCGNBC = 0xECu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF04630u;
    static constexpr ::std::uintptr_t kRva_get_CullingLODData = 0xCF04550u;
    static constexpr ::std::uintptr_t kRva_set_CullingLODData = 0xCF045B0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceRefList = 0xCF04610u;
    static constexpr ::std::uintptr_t kRva_set_InstanceRefList = 0xCF04620u;
    static constexpr ::std::uintptr_t kRva_NIKLJNFCMNN = 0xCF05340u;
    static constexpr ::std::uintptr_t kRva_AIEHMLPBHCG = 0xCF05400u;
    static constexpr ::std::uintptr_t kRva_FEADNMNABOL = 0xCF05520u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCF055B0u;
    static constexpr ::std::uintptr_t kRva_OLFOKGPGDFM = 0xCF04D30u;
    static constexpr ::std::uintptr_t kRva_CFDDCIEMDGF = 0xCF04900u;
    static constexpr ::std::uintptr_t kRva_CENINLMPIPH = 0xCF04680u;
    static constexpr ::std::uintptr_t kRva_EBPECALIHHN = 0xCF05790u;
    static constexpr ::std::uintptr_t kRva_OAFPNDBBCHA = 0xCF05850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEIPELDMAAE_TypeDefinitionIndex = 77077u;
#pragma pack(push, 1)
class OEIPELDMAAE : public ::Il2CppObject {
public:
    ::RPG::Client::CrowdAnimator::CrowdPrototype* JKFLABNOEPI; // 0x10
    ::RPG::Client::CrowdAnimator::CrowdVariant* AGHGDGKCEHE; // 0x18
    ::Il2CppList<::RPG::Client::CrowdAnimator::CrowdInstance*>* m_InstanceRefList_k_u_BackingField; // 0x20
    ::Il2CppArray<::CNFEAHMJFAF*>* CJFMOANAFMG; // 0x28
    ::UnityEngine::Bounds HKEHAAMAGIF; // 0x30
    ::UnityEngine::Vector4 DJMOCLBJCAL; // 0x48
    ::UnityEngine::Vector4 HOBMOMLBHGC; // 0x58
    ::LFMMKIMHFPA m_CullingLODData_k_u_BackingField; // 0x68
    ::UnityEngine::Vector4 JEGJGEOFHEJ; // 0xDC
    ::System::Int32 FHLLCCCGNBC; // 0xEC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF04630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CrowdAnimator::CrowdPrototype* a1, ::RPG::Client::CrowdAnimator::CrowdVariant* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CullingLODData = ::LFMMKIMHFPA (*)(void*, const ::MethodInfo*);
    struct Hook_get_CullingLODData { static constexpr ::std::uintptr_t rva = 0xCF04550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CullingLODData"; using Fn = Fn_get_CullingLODData; };
    ::LFMMKIMHFPA get_CullingLODData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_GET_CULLINGLODDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LFMMKIMHFPA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_GET_CULLINGLODDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CullingLODData = ::System::Void (*)(void*, ::LFMMKIMHFPA, const ::MethodInfo*);
    struct Hook_set_CullingLODData { static constexpr ::std::uintptr_t rva = 0xCF045B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CullingLODData"; using Fn = Fn_set_CullingLODData; };
    ::System::Void set_CullingLODData(::LFMMKIMHFPA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_SET_CULLINGLODDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFMMKIMHFPA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_SET_CULLINGLODDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceRefList = ::Il2CppList<::RPG::Client::CrowdAnimator::CrowdInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceRefList { static constexpr ::std::uintptr_t rva = 0xCF04610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceRefList"; using Fn = Fn_get_InstanceRefList; };
    ::Il2CppList<::RPG::Client::CrowdAnimator::CrowdInstance*>* get_InstanceRefList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_GET_INSTANCEREFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CrowdAnimator::CrowdInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_GET_INSTANCEREFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceRefList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::CrowdAnimator::CrowdInstance*>*, const ::MethodInfo*);
    struct Hook_set_InstanceRefList { static constexpr ::std::uintptr_t rva = 0xCF04620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceRefList"; using Fn = Fn_set_InstanceRefList; };
    ::System::Void set_InstanceRefList(::Il2CppList<::RPG::Client::CrowdAnimator::CrowdInstance*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_SET_INSTANCEREFLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::CrowdAnimator::CrowdInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_SET_INSTANCEREFLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIKLJNFCMNN = ::System::Boolean (*)(void*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*);
    struct Hook_NIKLJNFCMNN { static constexpr ::std::uintptr_t rva = 0xCF05340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKLJNFCMNN"; using Fn = Fn_NIKLJNFCMNN; };
    ::System::Boolean NIKLJNFCMNN(::RPG::Client::CrowdAnimator::CrowdPrototype* a1, ::RPG::Client::CrowdAnimator::CrowdVariant* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_NIKLJNFCMNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_NIKLJNFCMNN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIEHMLPBHCG = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdInstance*, const ::MethodInfo*);
    struct Hook_AIEHMLPBHCG { static constexpr ::std::uintptr_t rva = 0xCF05400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEHMLPBHCG"; using Fn = Fn_AIEHMLPBHCG; };
    ::System::Void AIEHMLPBHCG(::RPG::Client::CrowdAnimator::CrowdInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_AIEHMLPBHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_AIEHMLPBHCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEADNMNABOL = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdInstance*, const ::MethodInfo*);
    struct Hook_FEADNMNABOL { static constexpr ::std::uintptr_t rva = 0xCF05520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEADNMNABOL"; using Fn = Fn_FEADNMNABOL; };
    ::System::Void FEADNMNABOL(::RPG::Client::CrowdAnimator::CrowdInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_FEADNMNABOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_FEADNMNABOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCF055B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLFOKGPGDFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLFOKGPGDFM { static constexpr ::std::uintptr_t rva = 0xCF04D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFOKGPGDFM"; using Fn = Fn_OLFOKGPGDFM; };
    ::System::Void OLFOKGPGDFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_OLFOKGPGDFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_OLFOKGPGDFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFDDCIEMDGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFDDCIEMDGF { static constexpr ::std::uintptr_t rva = 0xCF04900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDDCIEMDGF"; using Fn = Fn_CFDDCIEMDGF; };
    ::System::Void CFDDCIEMDGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_CFDDCIEMDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_CFDDCIEMDGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CENINLMPIPH = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::CrowdAnimator::CrowdLod>*, const ::MethodInfo*);
    struct Hook_CENINLMPIPH { static constexpr ::std::uintptr_t rva = 0xCF04680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CENINLMPIPH"; using Fn = Fn_CENINLMPIPH; };
    ::System::Void CENINLMPIPH(::Il2CppArray<::RPG::Client::CrowdAnimator::CrowdLod>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_CENINLMPIPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::CrowdAnimator::CrowdLod>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_CENINLMPIPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBPECALIHHN = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::RPG::Client::CrowdAnimator::CrowdAssembly>*, const ::MethodInfo*);
    struct Hook_EBPECALIHHN { static constexpr ::std::uintptr_t rva = 0xCF05790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPECALIHHN"; using Fn = Fn_EBPECALIHHN; };
    ::System::Void EBPECALIHHN(::System::Int32 a1, ::Il2CppArray<::RPG::Client::CrowdAnimator::CrowdAssembly>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_EBPECALIHHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::RPG::Client::CrowdAnimator::CrowdAssembly>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_EBPECALIHHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OAFPNDBBCHA = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Mesh*, ::System::Int32, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_OAFPNDBBCHA { static constexpr ::std::uintptr_t rva = 0xCF05850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFPNDBBCHA"; using Fn = Fn_OAFPNDBBCHA; };
    ::System::Void OAFPNDBBCHA(::System::Int32 a1, ::UnityEngine::Mesh* a2, ::System::Int32 a3, ::System::String* a4, ::UnityEngine::Material* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIPELDMAAE_OAFPNDBBCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Mesh*, ::System::Int32, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIPELDMAAE_OAFPNDBBCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEIPELDMAAE) == 0xF0, "OEIPELDMAAE size mismatch");
static_assert(offsetof(OEIPELDMAAE, JKFLABNOEPI) == 0x10, "OEIPELDMAAE.JKFLABNOEPI offset mismatch");
static_assert(offsetof(OEIPELDMAAE, AGHGDGKCEHE) == 0x18, "OEIPELDMAAE.AGHGDGKCEHE offset mismatch");
static_assert(offsetof(OEIPELDMAAE, m_InstanceRefList_k_u_BackingField) == 0x20, "OEIPELDMAAE.m_InstanceRefList_k_u_BackingField offset mismatch");
static_assert(offsetof(OEIPELDMAAE, CJFMOANAFMG) == 0x28, "OEIPELDMAAE.CJFMOANAFMG offset mismatch");
static_assert(offsetof(OEIPELDMAAE, HKEHAAMAGIF) == 0x30, "OEIPELDMAAE.HKEHAAMAGIF offset mismatch");
static_assert(offsetof(OEIPELDMAAE, DJMOCLBJCAL) == 0x48, "OEIPELDMAAE.DJMOCLBJCAL offset mismatch");
static_assert(offsetof(OEIPELDMAAE, HOBMOMLBHGC) == 0x58, "OEIPELDMAAE.HOBMOMLBHGC offset mismatch");
static_assert(offsetof(OEIPELDMAAE, m_CullingLODData_k_u_BackingField) == 0x68, "OEIPELDMAAE.m_CullingLODData_k_u_BackingField offset mismatch");
static_assert(offsetof(OEIPELDMAAE, JEGJGEOFHEJ) == 0xDC, "OEIPELDMAAE.JEGJGEOFHEJ offset mismatch");
static_assert(offsetof(OEIPELDMAAE, FHLLCCCGNBC) == 0xEC, "OEIPELDMAAE.FHLLCCCGNBC offset mismatch");
UNITYSDK_DIAG_POP
