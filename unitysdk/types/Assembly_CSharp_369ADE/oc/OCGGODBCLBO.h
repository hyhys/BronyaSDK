#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OCGGODBCLBO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7E6D0)
#define OCGGODBCLBO_GET_EFFECTOR_OFFSET UNITYSDK_OFFSET(0xCE7E670)
#define OCGGODBCLBO_SET_EFFECTOR_OFFSET UNITYSDK_OFFSET(0xCE7E680)
#define OCGGODBCLBO_GET_MAPPINGLIMB_OFFSET UNITYSDK_OFFSET(0xCE7E690)
#define OCGGODBCLBO_SET_MAPPINGLIMB_OFFSET UNITYSDK_OFFSET(0xCE7E6A0)
#define OCGGODBCLBO_GET_CHAIN_OFFSET UNITYSDK_OFFSET(0xCE7E6B0)
#define OCGGODBCLBO_SET_CHAIN_OFFSET UNITYSDK_OFFSET(0xCE7E6C0)
#define OCGGODBCLBO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE7E800)

namespace offsets {
struct OCGGODBCLBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71745u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANGPECFOEKG = 0x10u;
    static constexpr ::std::size_t kField_JOAOMHBAIIL = 0x18u;
    static constexpr ::std::size_t kField_OAMFLPIGGMK = 0x20u;
    static constexpr ::std::size_t kField_m_MappingLimb_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Chain_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_MJEOHEEKBJM = 0x38u;
    static constexpr ::std::size_t kField_DNOGHLIMDNI = 0x40u;
    static constexpr ::std::size_t kField_JKFPNAHMIHP = 0x48u;
    static constexpr ::std::size_t kField_BINPONHFJMI = 0x50u;
    static constexpr ::std::size_t kField_GJLIDKDMIEK = 0x58u;
    static constexpr ::std::size_t kField_LLBFJLFOFOO = 0x60u;
    static constexpr ::std::size_t kField_m_Effector_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_KPIIEJBJMNJ = 0x70u;
    static constexpr ::std::size_t kField_NCHIPMCELLL = 0x74u;
    static constexpr ::std::size_t kField_NOCIBIPHFKP = 0x78u;
    static constexpr ::std::size_t kField_MJFMMNMIKCF = 0x84u;
    static constexpr ::std::size_t kField_GILLGDEBFGN = 0x98u;
    static constexpr ::std::size_t kField_OHBAAMMACAE = 0x9Cu;
    static constexpr ::std::size_t kField_NGCANACGEIM = 0xA0u;
    static constexpr ::std::size_t kField_HBJCLDCNJEC = 0xA4u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0xA8u;
    static constexpr ::std::size_t kField_MDKPKLOEEMB = 0xACu;
    static constexpr ::std::size_t kField_KKJLMNLCMBK = 0xBCu;
    static constexpr ::std::size_t kField_GFPCONPCNOD = 0xC0u;
    static constexpr ::std::size_t kField_IMJPIMGLOHI = 0xC4u;
    static constexpr ::std::size_t kField_OEGJAFPDHNA = 0xD4u;
    static constexpr ::std::size_t kField_MKJJIHELDOF = 0xD8u;
    static constexpr ::std::size_t kField_JKFCLDLBJNG = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7E6D0u;
    static constexpr ::std::uintptr_t kRva_get_Effector = 0xCE7E670u;
    static constexpr ::std::uintptr_t kRva_set_Effector = 0xCE7E680u;
    static constexpr ::std::uintptr_t kRva_get_MappingLimb = 0xCE7E690u;
    static constexpr ::std::uintptr_t kRva_set_MappingLimb = 0xCE7E6A0u;
    static constexpr ::std::uintptr_t kRva_get_Chain = 0xCE7E6B0u;
    static constexpr ::std::uintptr_t kRva_set_Chain = 0xCE7E6C0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCE7E800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCGGODBCLBO_TypeDefinitionIndex = 71745u;
#pragma pack(push, 1)
class OCGGODBCLBO : public ::Il2CppObject {
public:
    ::FAGJFALFNLP* ANGPECFOEKG; // 0x10
    ::JBLCKECLODH* JOAOMHBAIIL; // 0x18
    ::FEOHEGOIEJC* OAMFLPIGGMK; // 0x20
    ::RPG::Client::FullBody::IKMappingLimb* m_MappingLimb_k_u_BackingField; // 0x28
    ::RPG::Client::FullBody::FBIKChain* m_Chain_k_u_BackingField; // 0x30
    ::UnityEngine::Transform* MJEOHEEKBJM; // 0x38
    ::FEOHEGOIEJC* DNOGHLIMDNI; // 0x40
    ::FEOHEGOIEJC* JKFPNAHMIHP; // 0x48
    ::UnityEngine::Transform* BINPONHFJMI; // 0x50
    ::FEOHEGOIEJC* GJLIDKDMIEK; // 0x58
    ::FEOHEGOIEJC* LLBFJLFOFOO; // 0x60
    ::RPG::Client::FullBody::IKEffector* m_Effector_k_u_BackingField; // 0x68
    ::System::Single KPIIEJBJMNJ; // 0x70
    ::System::Single NCHIPMCELLL; // 0x74
    ::UnityEngine::Vector3 NOCIBIPHFKP; // 0x78
    ::std::uint8_t MJFMMNMIKCF[0x14]; // 0x84 (opaque: System.Nullable<UnityEngine.Quaternion>)
    ::System::Single GILLGDEBFGN; // 0x98
    ::System::Single OHBAAMMACAE; // 0x9C
    ::System::Single NGCANACGEIM; // 0xA0
    ::System::Single HBJCLDCNJEC; // 0xA4
    ::System::Single APAKCBFMCAB; // 0xA8
    ::UnityEngine::Quaternion MDKPKLOEEMB; // 0xAC
    ::System::Boolean KKJLMNLCMBK; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::System::Single GFPCONPCNOD; // 0xC0
    ::std::uint8_t IMJPIMGLOHI[0x10]; // 0xC4 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single OEGJAFPDHNA; // 0xD4
    ::System::Single MKJJIHELDOF; // 0xD8
    ::System::Single JKFCLDLBJNG; // 0xDC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKEffector*, ::RPG::Client::FullBody::IKMappingLimb*, ::RPG::Client::FullBody::FBIKChain*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FullBody::IKEffector* a1, ::RPG::Client::FullBody::IKMappingLimb* a2, ::RPG::Client::FullBody::FBIKChain* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGGODBCLBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKEffector*, ::RPG::Client::FullBody::IKMappingLimb*, ::RPG::Client::FullBody::FBIKChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGGODBCLBO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Effector = ::RPG::Client::FullBody::IKEffector* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effector { static constexpr ::std::uintptr_t rva = 0xCE7E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effector"; using Fn = Fn_get_Effector; };
    ::RPG::Client::FullBody::IKEffector* get_Effector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGGODBCLBO_GET_EFFECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKEffector* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGGODBCLBO_GET_EFFECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Effector = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKEffector*, const ::MethodInfo*);
    struct Hook_set_Effector { static constexpr ::std::uintptr_t rva = 0xCE7E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Effector"; using Fn = Fn_set_Effector; };
    ::System::Void set_Effector(::RPG::Client::FullBody::IKEffector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGGODBCLBO_SET_EFFECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKEffector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGGODBCLBO_SET_EFFECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MappingLimb = ::RPG::Client::FullBody::IKMappingLimb* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingLimb { static constexpr ::std::uintptr_t rva = 0xCE7E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingLimb"; using Fn = Fn_get_MappingLimb; };
    ::RPG::Client::FullBody::IKMappingLimb* get_MappingLimb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGGODBCLBO_GET_MAPPINGLIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKMappingLimb* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGGODBCLBO_GET_MAPPINGLIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MappingLimb = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKMappingLimb*, const ::MethodInfo*);
    struct Hook_set_MappingLimb { static constexpr ::std::uintptr_t rva = 0xCE7E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappingLimb"; using Fn = Fn_set_MappingLimb; };
    ::System::Void set_MappingLimb(::RPG::Client::FullBody::IKMappingLimb* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGGODBCLBO_SET_MAPPINGLIMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKMappingLimb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGGODBCLBO_SET_MAPPINGLIMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Chain = ::RPG::Client::FullBody::FBIKChain* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chain { static constexpr ::std::uintptr_t rva = 0xCE7E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chain"; using Fn = Fn_get_Chain; };
    ::RPG::Client::FullBody::FBIKChain* get_Chain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGGODBCLBO_GET_CHAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::FBIKChain* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGGODBCLBO_GET_CHAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Chain = ::System::Void (*)(void*, ::RPG::Client::FullBody::FBIKChain*, const ::MethodInfo*);
    struct Hook_set_Chain { static constexpr ::std::uintptr_t rva = 0xCE7E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chain"; using Fn = Fn_set_Chain; };
    ::System::Void set_Chain(::RPG::Client::FullBody::FBIKChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGGODBCLBO_SET_CHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FBIKChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGGODBCLBO_SET_CHAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCE7E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Boolean PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGGODBCLBO_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGGODBCLBO_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCGGODBCLBO) == 0xE0, "OCGGODBCLBO size mismatch");
static_assert(offsetof(OCGGODBCLBO, ANGPECFOEKG) == 0x10, "OCGGODBCLBO.ANGPECFOEKG offset mismatch");
static_assert(offsetof(OCGGODBCLBO, JOAOMHBAIIL) == 0x18, "OCGGODBCLBO.JOAOMHBAIIL offset mismatch");
static_assert(offsetof(OCGGODBCLBO, OAMFLPIGGMK) == 0x20, "OCGGODBCLBO.OAMFLPIGGMK offset mismatch");
static_assert(offsetof(OCGGODBCLBO, m_MappingLimb_k_u_BackingField) == 0x28, "OCGGODBCLBO.m_MappingLimb_k_u_BackingField offset mismatch");
static_assert(offsetof(OCGGODBCLBO, m_Chain_k_u_BackingField) == 0x30, "OCGGODBCLBO.m_Chain_k_u_BackingField offset mismatch");
static_assert(offsetof(OCGGODBCLBO, MJEOHEEKBJM) == 0x38, "OCGGODBCLBO.MJEOHEEKBJM offset mismatch");
static_assert(offsetof(OCGGODBCLBO, DNOGHLIMDNI) == 0x40, "OCGGODBCLBO.DNOGHLIMDNI offset mismatch");
static_assert(offsetof(OCGGODBCLBO, JKFPNAHMIHP) == 0x48, "OCGGODBCLBO.JKFPNAHMIHP offset mismatch");
static_assert(offsetof(OCGGODBCLBO, BINPONHFJMI) == 0x50, "OCGGODBCLBO.BINPONHFJMI offset mismatch");
static_assert(offsetof(OCGGODBCLBO, GJLIDKDMIEK) == 0x58, "OCGGODBCLBO.GJLIDKDMIEK offset mismatch");
static_assert(offsetof(OCGGODBCLBO, LLBFJLFOFOO) == 0x60, "OCGGODBCLBO.LLBFJLFOFOO offset mismatch");
static_assert(offsetof(OCGGODBCLBO, m_Effector_k_u_BackingField) == 0x68, "OCGGODBCLBO.m_Effector_k_u_BackingField offset mismatch");
static_assert(offsetof(OCGGODBCLBO, KPIIEJBJMNJ) == 0x70, "OCGGODBCLBO.KPIIEJBJMNJ offset mismatch");
static_assert(offsetof(OCGGODBCLBO, NCHIPMCELLL) == 0x74, "OCGGODBCLBO.NCHIPMCELLL offset mismatch");
static_assert(offsetof(OCGGODBCLBO, NOCIBIPHFKP) == 0x78, "OCGGODBCLBO.NOCIBIPHFKP offset mismatch");
static_assert(offsetof(OCGGODBCLBO, MJFMMNMIKCF) == 0x84, "OCGGODBCLBO.MJFMMNMIKCF offset mismatch");
static_assert(offsetof(OCGGODBCLBO, GILLGDEBFGN) == 0x98, "OCGGODBCLBO.GILLGDEBFGN offset mismatch");
static_assert(offsetof(OCGGODBCLBO, OHBAAMMACAE) == 0x9C, "OCGGODBCLBO.OHBAAMMACAE offset mismatch");
static_assert(offsetof(OCGGODBCLBO, NGCANACGEIM) == 0xA0, "OCGGODBCLBO.NGCANACGEIM offset mismatch");
static_assert(offsetof(OCGGODBCLBO, HBJCLDCNJEC) == 0xA4, "OCGGODBCLBO.HBJCLDCNJEC offset mismatch");
static_assert(offsetof(OCGGODBCLBO, APAKCBFMCAB) == 0xA8, "OCGGODBCLBO.APAKCBFMCAB offset mismatch");
static_assert(offsetof(OCGGODBCLBO, MDKPKLOEEMB) == 0xAC, "OCGGODBCLBO.MDKPKLOEEMB offset mismatch");
static_assert(offsetof(OCGGODBCLBO, KKJLMNLCMBK) == 0xBC, "OCGGODBCLBO.KKJLMNLCMBK offset mismatch");
static_assert(offsetof(OCGGODBCLBO, GFPCONPCNOD) == 0xC0, "OCGGODBCLBO.GFPCONPCNOD offset mismatch");
static_assert(offsetof(OCGGODBCLBO, IMJPIMGLOHI) == 0xC4, "OCGGODBCLBO.IMJPIMGLOHI offset mismatch");
static_assert(offsetof(OCGGODBCLBO, OEGJAFPDHNA) == 0xD4, "OCGGODBCLBO.OEGJAFPDHNA offset mismatch");
static_assert(offsetof(OCGGODBCLBO, MKJJIHELDOF) == 0xD8, "OCGGODBCLBO.MKJJIHELDOF offset mismatch");
static_assert(offsetof(OCGGODBCLBO, JKFCLDLBJNG) == 0xDC, "OCGGODBCLBO.JKFCLDLBJNG offset mismatch");
UNITYSDK_DIAG_POP
