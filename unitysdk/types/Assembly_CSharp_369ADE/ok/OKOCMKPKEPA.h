#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKOCMKPKEPA_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE7A70)
#define OKOCMKPKEPA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xCFE6C40)
#define OKOCMKPKEPA_MPOFIHCCEIE_OFFSET UNITYSDK_OFFSET(0xCFE6CA0)
#define OKOCMKPKEPA_HKEEIHKGGKF_OFFSET UNITYSDK_OFFSET(0xCFE6CF0)
#define OKOCMKPKEPA_HMOIGKDGLFA_OFFSET UNITYSDK_OFFSET(0xCFE6D60)
#define OKOCMKPKEPA_JJDFGLKIDAO_OFFSET UNITYSDK_OFFSET(0xCFE6E50)
#define OKOCMKPKEPA_PMLJDKDPPGO_OFFSET UNITYSDK_OFFSET(0xCFE6F50)
#define OKOCMKPKEPA_NOHJAKDEOLF_OFFSET UNITYSDK_OFFSET(0xCFE72D0)
#define OKOCMKPKEPA_GMOHFNLGHIF_OFFSET UNITYSDK_OFFSET(0xCFE7850)
#define OKOCMKPKEPA_PFAKBNCECNG_OFFSET UNITYSDK_OFFSET(0xCFE7950)
#define OKOCMKPKEPA_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xCFE7A50)
#define OKOCMKPKEPA_SET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xCFE7A60)
#define OKOCMKPKEPA_FKKOPENCOCJ_OFFSET UNITYSDK_OFFSET(0xCFE73D0)
#define OKOCMKPKEPA_BMCAENBJINO_OFFSET UNITYSDK_OFFSET(0xCFE7DC0)
#define OKOCMKPKEPA_BNGEOKJOCOM_OFFSET UNITYSDK_OFFSET(0xCFE7610)
#define OKOCMKPKEPA_BDOILHJMHHK_OFFSET UNITYSDK_OFFSET(0xCFE7E30)
#define OKOCMKPKEPA_PELCDFOHIMI_OFFSET UNITYSDK_OFFSET(0xCFE7CA0)

namespace offsets {
struct OKOCMKPKEPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49650u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMEFELKKHLH = 0x10u;
    static constexpr ::std::size_t kField_BBBBPICMJMN = 0x18u;
    static constexpr ::std::size_t kField_NNENIMEGHMH = 0x20u;
    static constexpr ::std::size_t kField_ACPCFKLMHGL = 0x28u;
    static constexpr ::std::size_t kField_m_Materials_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_FCPBNGFPGAN = 0x38u;
    static constexpr ::std::size_t kField_LJLEHEGLILM = 0x40u;
    static constexpr ::std::size_t kField_BGCIECHFCAN = 0x48u;
    static constexpr ::std::size_t kField_GCPIKOFOCDD = 0x50u;
    static constexpr ::std::uint32_t kStatic_ONLCKOKNOBD = 0x6C070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE7A70u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xCFE6C40u;
    static constexpr ::std::uintptr_t kRva_MPOFIHCCEIE = 0xCFE6CA0u;
    static constexpr ::std::uintptr_t kRva_HKEEIHKGGKF = 0xCFE6CF0u;
    static constexpr ::std::uintptr_t kRva_HMOIGKDGLFA = 0xCFE6D60u;
    static constexpr ::std::uintptr_t kRva_JJDFGLKIDAO = 0xCFE6E50u;
    static constexpr ::std::uintptr_t kRva_PMLJDKDPPGO = 0xCFE6F50u;
    static constexpr ::std::uintptr_t kRva_NOHJAKDEOLF = 0xCFE72D0u;
    static constexpr ::std::uintptr_t kRva_GMOHFNLGHIF = 0xCFE7850u;
    static constexpr ::std::uintptr_t kRva_PFAKBNCECNG = 0xCFE7950u;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0xCFE7A50u;
    static constexpr ::std::uintptr_t kRva_set_Materials = 0xCFE7A60u;
    static constexpr ::std::uintptr_t kRva_FKKOPENCOCJ = 0xCFE73D0u;
    static constexpr ::std::uintptr_t kRva_BMCAENBJINO = 0xCFE7DC0u;
    static constexpr ::std::uintptr_t kRva_BNGEOKJOCOM = 0xCFE7610u;
    static constexpr ::std::uintptr_t kRva_BDOILHJMHHK = 0xCFE7E30u;
    static constexpr ::std::uintptr_t kRva_PELCDFOHIMI = 0xCFE7CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKOCMKPKEPA_TypeDefinitionIndex = 49650u;
#pragma pack(push, 1)
class OKOCMKPKEPA : public ::Il2CppObject {
public:
    using u_u_c = ::OKOCMKPKEPA__u_u_c;
    ::Il2CppArray<::System::Int32>* KMEFELKKHLH; // 0x10
    ::UnityEngine::Mesh* BBBBPICMJMN; // 0x18
    ::Il2CppArray<::UnityEngine::Vector4>* NNENIMEGHMH; // 0x20
    ::Il2CppArray<::UnityEngine::Color32>* ACPCFKLMHGL; // 0x28
    ::Il2CppArray<::UnityEngine::Material*>* m_Materials_k_u_BackingField; // 0x30
    ::Il2CppArray<::UnityEngine::Vector2>* FCPBNGFPGAN; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* LJLEHEGLILM; // 0x40
    ::Il2CppArray<::UnityEngine::Vector3>* BGCIECHFCAN; // 0x48
    ::Il2CppArray<::UnityEngine::Vector3>* GCPIKOFOCDD; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_ONLCKOKNOBD() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(OKOCMKPKEPA_TypeDefinitionIndex, 0x6C070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Mesh* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xCFE6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPOFIHCCEIE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MPOFIHCCEIE { static constexpr ::std::uintptr_t rva = 0xCFE6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPOFIHCCEIE"; using Fn = Fn_MPOFIHCCEIE; };
    ::System::Int32 MPOFIHCCEIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_MPOFIHCCEIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_MPOFIHCCEIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEEIHKGGKF = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_HKEEIHKGGKF { static constexpr ::std::uintptr_t rva = 0xCFE6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEEIHKGGKF"; using Fn = Fn_HKEEIHKGGKF; };
    ::Il2CppArray<::System::Int32>* HKEEIHKGGKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_HKEEIHKGGKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_HKEEIHKGGKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMOIGKDGLFA = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_HMOIGKDGLFA { static constexpr ::std::uintptr_t rva = 0xCFE6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOIGKDGLFA"; using Fn = Fn_HMOIGKDGLFA; };
    ::Il2CppArray<::UnityEngine::Vector3>* HMOIGKDGLFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_HMOIGKDGLFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_HMOIGKDGLFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJDFGLKIDAO = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_JJDFGLKIDAO { static constexpr ::std::uintptr_t rva = 0xCFE6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDFGLKIDAO"; using Fn = Fn_JJDFGLKIDAO; };
    ::Il2CppArray<::UnityEngine::Vector3>* JJDFGLKIDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_JJDFGLKIDAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_JJDFGLKIDAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMLJDKDPPGO = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_PMLJDKDPPGO { static constexpr ::std::uintptr_t rva = 0xCFE6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMLJDKDPPGO"; using Fn = Fn_PMLJDKDPPGO; };
    ::Il2CppArray<::UnityEngine::Vector3>* PMLJDKDPPGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_PMLJDKDPPGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_PMLJDKDPPGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOHJAKDEOLF = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_NOHJAKDEOLF { static constexpr ::std::uintptr_t rva = 0xCFE72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHJAKDEOLF"; using Fn = Fn_NOHJAKDEOLF; };
    ::Il2CppArray<::UnityEngine::Vector4>* NOHJAKDEOLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_NOHJAKDEOLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_NOHJAKDEOLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMOHFNLGHIF = ::Il2CppArray<::UnityEngine::Color32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GMOHFNLGHIF { static constexpr ::std::uintptr_t rva = 0xCFE7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMOHFNLGHIF"; using Fn = Fn_GMOHFNLGHIF; };
    ::Il2CppArray<::UnityEngine::Color32>* GMOHFNLGHIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_GMOHFNLGHIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_GMOHFNLGHIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFAKBNCECNG = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_PFAKBNCECNG { static constexpr ::std::uintptr_t rva = 0xCFE7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAKBNCECNG"; using Fn = Fn_PFAKBNCECNG; };
    ::Il2CppArray<::UnityEngine::Vector2>* PFAKBNCECNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_PFAKBNCECNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_PFAKBNCECNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Materials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0xCFE7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Materials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_Materials { static constexpr ::std::uintptr_t rva = 0xCFE7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Materials"; using Fn = Fn_set_Materials; };
    ::System::Void set_Materials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_SET_MATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_SET_MATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKKOPENCOCJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FKKOPENCOCJ { static constexpr ::std::uintptr_t rva = 0xCFE73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKOPENCOCJ"; using Fn = Fn_FKKOPENCOCJ; };
    ::System::Boolean FKKOPENCOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_FKKOPENCOCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_FKKOPENCOCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMCAENBJINO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMCAENBJINO { static constexpr ::std::uintptr_t rva = 0xCFE7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCAENBJINO"; using Fn = Fn_BMCAENBJINO; };
    ::System::Boolean BMCAENBJINO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_BMCAENBJINO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_BMCAENBJINO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNGEOKJOCOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BNGEOKJOCOM { static constexpr ::std::uintptr_t rva = 0xCFE7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGEOKJOCOM"; using Fn = Fn_BNGEOKJOCOM; };
    ::System::Boolean BNGEOKJOCOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_BNGEOKJOCOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_BNGEOKJOCOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDOILHJMHHK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDOILHJMHHK { static constexpr ::std::uintptr_t rva = 0xCFE7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDOILHJMHHK"; using Fn = Fn_BDOILHJMHHK; };
    ::System::Boolean BDOILHJMHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_BDOILHJMHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_BDOILHJMHHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PELCDFOHIMI = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_PELCDFOHIMI { static constexpr ::std::uintptr_t rva = 0xCFE7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PELCDFOHIMI"; using Fn = Fn_PELCDFOHIMI; };
    static ::UnityEngine::Material* PELCDFOHIMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_PELCDFOHIMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_PELCDFOHIMI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKOCMKPKEPA) == 0x58, "OKOCMKPKEPA size mismatch");
static_assert(offsetof(OKOCMKPKEPA, KMEFELKKHLH) == 0x10, "OKOCMKPKEPA.KMEFELKKHLH offset mismatch");
static_assert(offsetof(OKOCMKPKEPA, BBBBPICMJMN) == 0x18, "OKOCMKPKEPA.BBBBPICMJMN offset mismatch");
static_assert(offsetof(OKOCMKPKEPA, NNENIMEGHMH) == 0x20, "OKOCMKPKEPA.NNENIMEGHMH offset mismatch");
static_assert(offsetof(OKOCMKPKEPA, ACPCFKLMHGL) == 0x28, "OKOCMKPKEPA.ACPCFKLMHGL offset mismatch");
static_assert(offsetof(OKOCMKPKEPA, m_Materials_k_u_BackingField) == 0x30, "OKOCMKPKEPA.m_Materials_k_u_BackingField offset mismatch");
static_assert(offsetof(OKOCMKPKEPA, FCPBNGFPGAN) == 0x38, "OKOCMKPKEPA.FCPBNGFPGAN offset mismatch");
static_assert(offsetof(OKOCMKPKEPA, LJLEHEGLILM) == 0x40, "OKOCMKPKEPA.LJLEHEGLILM offset mismatch");
static_assert(offsetof(OKOCMKPKEPA, BGCIECHFCAN) == 0x48, "OKOCMKPKEPA.BGCIECHFCAN offset mismatch");
static_assert(offsetof(OKOCMKPKEPA, GCPIKOFOCDD) == 0x50, "OKOCMKPKEPA.GCPIKOFOCDD offset mismatch");
UNITYSDK_DIAG_POP
