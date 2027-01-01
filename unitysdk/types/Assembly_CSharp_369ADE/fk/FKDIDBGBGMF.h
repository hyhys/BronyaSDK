#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FKDIDBGBGMF_CTOR_OFFSET UNITYSDK_OFFSET(0x30751D0)
#define FKDIDBGBGMF_CCTOR_OFFSET UNITYSDK_OFFSET(0x17242CB0)
#define FKDIDBGBGMF_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3074FF0)
#define FKDIDBGBGMF_KPPCFNJMHIC_OFFSET UNITYSDK_OFFSET(0x3075010)
#define FKDIDBGBGMF_DIPICADLJDF_OFFSET UNITYSDK_OFFSET(0x3075030)
#define FKDIDBGBGMF_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x3075060)
#define FKDIDBGBGMF_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x3075090)
#define FKDIDBGBGMF_EMFOFFLMGAN_OFFSET UNITYSDK_OFFSET(0x30750B0)
#define FKDIDBGBGMF_PPAMJNOKPLO_OFFSET UNITYSDK_OFFSET(0x30750D0)
#define FKDIDBGBGMF_CPPCCOBLLPP_OFFSET UNITYSDK_OFFSET(0x3075170)
#define FKDIDBGBGMF_DBFNBBFDEKJ_OFFSET UNITYSDK_OFFSET(0x3075200)
#define FKDIDBGBGMF_IJGGBHGAGHL_OFFSET UNITYSDK_OFFSET(0x3075220)
#define FKDIDBGBGMF_NHICFOJGFAL_OFFSET UNITYSDK_OFFSET(0x3075300)
#define FKDIDBGBGMF_MBDPGKHECNN_OFFSET UNITYSDK_OFFSET(0x3075330)
#define FKDIDBGBGMF_DKKFICGKENI_OFFSET UNITYSDK_OFFSET(0x30753F0)
#define FKDIDBGBGMF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x30754B0)
#define FKDIDBGBGMF_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3075500)
#define FKDIDBGBGMF_EQUALS_OFFSET UNITYSDK_OFFSET(0x3075590)
#define FKDIDBGBGMF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x30755A0)
#define FKDIDBGBGMF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3075600)
#define FKDIDBGBGMF_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x17242B50)
#define FKDIDBGBGMF_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x17242C50)

namespace offsets {
struct FKDIDBGBGMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50811u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIIHDDOGFIP = 0x0u;
    static constexpr ::std::size_t kField_LLEIPMIIHHA = 0x8u;
    static constexpr ::std::uint32_t kStatic_EAPAHCPIEGE = 0x2AB0u;
    static constexpr ::std::uint32_t kStatic_MPEHLDOFNOC = 0x2AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30751D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17242CB0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x3074FF0u;
    static constexpr ::std::uintptr_t kRva_KPPCFNJMHIC = 0x3075010u;
    static constexpr ::std::uintptr_t kRva_DIPICADLJDF = 0x3075030u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x3075060u;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x3075090u;
    static constexpr ::std::uintptr_t kRva_EMFOFFLMGAN = 0x30750B0u;
    static constexpr ::std::uintptr_t kRva_PPAMJNOKPLO = 0x30750D0u;
    static constexpr ::std::uintptr_t kRva_CPPCCOBLLPP = 0x3075170u;
    static constexpr ::std::uintptr_t kRva_DBFNBBFDEKJ = 0x3075200u;
    static constexpr ::std::uintptr_t kRva_IJGGBHGAGHL = 0x3075220u;
    static constexpr ::std::uintptr_t kRva_NHICFOJGFAL = 0x3075300u;
    static constexpr ::std::uintptr_t kRva_MBDPGKHECNN = 0x3075330u;
    static constexpr ::std::uintptr_t kRva_DKKFICGKENI = 0x30753F0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x30754B0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3075500u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3075590u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x30755A0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3075600u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x17242B50u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x17242C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKDIDBGBGMF_TypeDefinitionIndex = 50811u;
#pragma pack(push, 1)
struct FKDIDBGBGMF {
    using m_ForEachNeighbours_d_u_22 = ::FKDIDBGBGMF__m_ForEachNeighbours_d_u_22;
    using m_ForeachSelfNeighbours_d_u_23 = ::FKDIDBGBGMF__m_ForeachSelfNeighbours_d_u_23;
    ::NGLFOJKOKBH* GIIHDDOGFIP; // 0x0
    ::KIELGKDDPII* LLEIPMIIHHA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FKDIDBGBGMF* StaticGet_EAPAHCPIEGE() noexcept {
        return reinterpret_cast<::FKDIDBGBGMF*>(::Il2CppClass::GetStaticFieldFromIndex(FKDIDBGBGMF_TypeDefinitionIndex, 0x2AB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPEHLDOFNOC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FKDIDBGBGMF_TypeDefinitionIndex, 0x2AC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NGLFOJKOKBH*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30751D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGLFOJKOKBH* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGLFOJKOKBH*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17242CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x3074FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPPCFNJMHIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPPCFNJMHIC { static constexpr ::std::uintptr_t rva = 0x3075010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPCFNJMHIC"; using Fn = Fn_KPPCFNJMHIC; };
    ::System::Boolean KPPCFNJMHIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_KPPCFNJMHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_KPPCFNJMHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIPICADLJDF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DIPICADLJDF { static constexpr ::std::uintptr_t rva = 0x3075030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPICADLJDF"; using Fn = Fn_DIPICADLJDF; };
    ::UnityEngine::Vector3 DIPICADLJDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_DIPICADLJDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_DIPICADLJDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x3075060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOCHGBIGPJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x3075090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::System::Single IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMFOFFLMGAN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMFOFFLMGAN { static constexpr ::std::uintptr_t rva = 0x30750B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFOFFLMGAN"; using Fn = Fn_EMFOFFLMGAN; };
    ::System::UInt32 EMFOFFLMGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_EMFOFFLMGAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_EMFOFFLMGAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPAMJNOKPLO = ::FKDIDBGBGMF (*)(void*, const ::MethodInfo*);
    struct Hook_PPAMJNOKPLO { static constexpr ::std::uintptr_t rva = 0x30750D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPAMJNOKPLO"; using Fn = Fn_PPAMJNOKPLO; };
    ::FKDIDBGBGMF PPAMJNOKPLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_PPAMJNOKPLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_PPAMJNOKPLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPPCCOBLLPP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPPCCOBLLPP { static constexpr ::std::uintptr_t rva = 0x3075170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPCCOBLLPP"; using Fn = Fn_CPPCCOBLLPP; };
    ::System::Int32 CPPCCOBLLPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_CPPCCOBLLPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_CPPCCOBLLPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBFNBBFDEKJ = ::FKDIDBGBGMF (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DBFNBBFDEKJ { static constexpr ::std::uintptr_t rva = 0x3075200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFNBBFDEKJ"; using Fn = Fn_DBFNBBFDEKJ; };
    ::FKDIDBGBGMF DBFNBBFDEKJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_DBFNBBFDEKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_DBFNBBFDEKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGGBHGAGHL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IJGGBHGAGHL { static constexpr ::std::uintptr_t rva = 0x3075220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGGBHGAGHL"; using Fn = Fn_IJGGBHGAGHL; };
    ::System::Boolean IJGGBHGAGHL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_IJGGBHGAGHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_IJGGBHGAGHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHICFOJGFAL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NHICFOJGFAL { static constexpr ::std::uintptr_t rva = 0x3075300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHICFOJGFAL"; using Fn = Fn_NHICFOJGFAL; };
    ::System::Boolean NHICFOJGFAL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_NHICFOJGFAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_NHICFOJGFAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBDPGKHECNN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MBDPGKHECNN { static constexpr ::std::uintptr_t rva = 0x3075330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDPGKHECNN"; using Fn = Fn_MBDPGKHECNN; };
    ::Il2CppObject* MBDPGKHECNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_MBDPGKHECNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_MBDPGKHECNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKKFICGKENI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DKKFICGKENI { static constexpr ::std::uintptr_t rva = 0x30753F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKFICGKENI"; using Fn = Fn_DKKFICGKENI; };
    ::Il2CppObject* DKKFICGKENI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_DKKFICGKENI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_DKKFICGKENI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x30754B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3075500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::FKDIDBGBGMF a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3075590u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x30755A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FKDIDBGBGMF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3075600u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x17242B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x17242C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIDBGBGMF_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIDBGBGMF_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKDIDBGBGMF) == 0x10, "FKDIDBGBGMF size mismatch");
static_assert(offsetof(FKDIDBGBGMF, GIIHDDOGFIP) == 0x0, "FKDIDBGBGMF.GIIHDDOGFIP offset mismatch");
static_assert(offsetof(FKDIDBGBGMF, LLEIPMIIHHA) == 0x8, "FKDIDBGBGMF.LLEIPMIIHHA offset mismatch");
UNITYSDK_DIAG_POP
