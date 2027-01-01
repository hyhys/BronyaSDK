#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNOADAMKAIA_CTOR_OFFSET UNITYSDK_OFFSET(0x172FDFC0)
#define FNOADAMKAIA_AKDPJIPGMJA_OFFSET UNITYSDK_OFFSET(0x172FE1D0)
#define FNOADAMKAIA_MMNKKFMIBMF_OFFSET UNITYSDK_OFFSET(0x172FEAB0)
#define FNOADAMKAIA_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x172FEE70)
#define FNOADAMKAIA_NKLALINPGHM_OFFSET UNITYSDK_OFFSET(0x172FF7B0)
#define FNOADAMKAIA_IKHLMBFFOJE_OFFSET UNITYSDK_OFFSET(0x172FF860)
#define FNOADAMKAIA_MFONKJLFGBD_OFFSET UNITYSDK_OFFSET(0x172FF130)
#define FNOADAMKAIA_DBCJOOAGOIH_OFFSET UNITYSDK_OFFSET(0x172FF470)
#define FNOADAMKAIA_BDFCGNBMJKI_OFFSET UNITYSDK_OFFSET(0x172FE790)
#define FNOADAMKAIA_ONDLJDLEJAE_OFFSET UNITYSDK_OFFSET(0x172FE880)
#define FNOADAMKAIA_KIMENAAKGAP_OFFSET UNITYSDK_OFFSET(0x172FFC40)
#define FNOADAMKAIA_DLIONBPAGCL_OFFSET UNITYSDK_OFFSET(0x172FF2B0)
#define FNOADAMKAIA_DFIEGLLNHNE_OFFSET UNITYSDK_OFFSET(0x172FE710)
#define FNOADAMKAIA_OJMOGJBFECA_OFFSET UNITYSDK_OFFSET(0x172FEDF0)
#define FNOADAMKAIA_COICBKIANPF_OFFSET UNITYSDK_OFFSET(0x172FFDB0)
#define FNOADAMKAIA_UNREGISTER_B_10_0_OFFSET UNITYSDK_OFFSET(0x172FFF10)

namespace offsets {
struct FNOADAMKAIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82564u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGODJCCEJBB = 0x10u;
    static constexpr ::std::size_t kField_EIKFIOCHJIL = 0x18u;
    static constexpr ::std::size_t kField_FCLODFLINDE = 0x20u;
    static constexpr ::std::size_t kField_PEGGABMOJEJ = 0x28u;
    static constexpr ::std::size_t kField_IKDHAMAGMHI = 0x30u;
    static constexpr ::std::size_t kField_FEDBAGKFNMJ = 0x38u;
    static constexpr ::std::size_t kField_IPOEOIKANGP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172FDFC0u;
    static constexpr ::std::uintptr_t kRva_AKDPJIPGMJA = 0x172FE1D0u;
    static constexpr ::std::uintptr_t kRva_MMNKKFMIBMF = 0x172FEAB0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0x172FEE70u;
    static constexpr ::std::uintptr_t kRva_NKLALINPGHM = 0x172FF7B0u;
    static constexpr ::std::uintptr_t kRva_IKHLMBFFOJE = 0x172FF860u;
    static constexpr ::std::uintptr_t kRva_MFONKJLFGBD = 0x172FF130u;
    static constexpr ::std::uintptr_t kRva_DBCJOOAGOIH = 0x172FF470u;
    static constexpr ::std::uintptr_t kRva_BDFCGNBMJKI = 0x172FE790u;
    static constexpr ::std::uintptr_t kRva_ONDLJDLEJAE = 0x172FE880u;
    static constexpr ::std::uintptr_t kRva_KIMENAAKGAP = 0x172FFC40u;
    static constexpr ::std::uintptr_t kRva_DLIONBPAGCL = 0x172FF2B0u;
    static constexpr ::std::uintptr_t kRva_DFIEGLLNHNE = 0x172FE710u;
    static constexpr ::std::uintptr_t kRva_OJMOGJBFECA = 0x172FEDF0u;
    static constexpr ::std::uintptr_t kRva_COICBKIANPF = 0x172FFDB0u;
    static constexpr ::std::uintptr_t kRva_m_Unregister_b_u_10_0 = 0x172FFF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNOADAMKAIA_TypeDefinitionIndex = 82564u;
#pragma pack(push, 1)
class FNOADAMKAIA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::FNOADAMKAIA__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::FNOADAMKAIA__u_u_c_u_DisplayClass9_0;
    ::GHCELHFHJPH* BGODJCCEJBB; // 0x10
    ::NOFNFDFIEJB* EIKFIOCHJIL; // 0x18
    ::JEBOLPEJGCN* FCLODFLINDE; // 0x20
    ::Il2CppObject* PEGGABMOJEJ; // 0x28
    ::CIEKNKNAHMB* IKDHAMAGMHI; // 0x30
    ::KPDDLJENLMC* FEDBAGKFNMJ; // 0x38
    ::EHIOLMFKBNL* IPOEOIKANGP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::EHIOLMFKBNL*, ::NOFNFDFIEJB*, ::GHCELHFHJPH*, ::KPDDLJENLMC*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172FDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIEKNKNAHMB* a1, ::JEBOLPEJGCN* a2, ::EHIOLMFKBNL* a3, ::NOFNFDFIEJB* a4, ::GHCELHFHJPH* a5, ::KPDDLJENLMC* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::EHIOLMFKBNL*, ::NOFNFDFIEJB*, ::GHCELHFHJPH*, ::KPDDLJENLMC*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_AKDPJIPGMJA = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKDPJIPGMJA { static constexpr ::std::uintptr_t rva = 0x172FE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKDPJIPGMJA"; using Fn = Fn_AKDPJIPGMJA; };
    ::System::Boolean AKDPJIPGMJA(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_AKDPJIPGMJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_AKDPJIPGMJA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MMNKKFMIBMF = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_MMNKKFMIBMF { static constexpr ::std::uintptr_t rva = 0x172FEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNKKFMIBMF"; using Fn = Fn_MMNKKFMIBMF; };
    ::System::Boolean MMNKKFMIBMF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_MMNKKFMIBMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_MMNKKFMIBMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0x172FEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKLALINPGHM = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_NKLALINPGHM { static constexpr ::std::uintptr_t rva = 0x172FF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKLALINPGHM"; using Fn = Fn_NKLALINPGHM; };
    ::System::Void NKLALINPGHM(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_NKLALINPGHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_NKLALINPGHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKHLMBFFOJE = ::Il2CppList<::AOPFJGOELGI*>* (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_IKHLMBFFOJE { static constexpr ::std::uintptr_t rva = 0x172FF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHLMBFFOJE"; using Fn = Fn_IKHLMBFFOJE; };
    ::Il2CppList<::AOPFJGOELGI*>* IKHLMBFFOJE(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_IKHLMBFFOJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOPFJGOELGI*>* (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_IKHLMBFFOJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFONKJLFGBD = ::Il2CppObject* (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_MFONKJLFGBD { static constexpr ::std::uintptr_t rva = 0x172FF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFONKJLFGBD"; using Fn = Fn_MFONKJLFGBD; };
    ::Il2CppObject* MFONKJLFGBD(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_MFONKJLFGBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_MFONKJLFGBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBCJOOAGOIH = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DBCJOOAGOIH { static constexpr ::std::uintptr_t rva = 0x172FF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCJOOAGOIH"; using Fn = Fn_DBCJOOAGOIH; };
    static ::System::Void DBCJOOAGOIH(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_DBCJOOAGOIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_DBCJOOAGOIH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BDFCGNBMJKI = ::System::Void (*)(::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDFCGNBMJKI { static constexpr ::std::uintptr_t rva = 0x172FE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFCGNBMJKI"; using Fn = Fn_BDFCGNBMJKI; };
    static ::System::Void BDFCGNBMJKI(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_BDFCGNBMJKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_BDFCGNBMJKI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ONDLJDLEJAE = ::System::Void (*)(::System::Exception*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ONDLJDLEJAE { static constexpr ::std::uintptr_t rva = 0x172FE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDLJDLEJAE"; using Fn = Fn_ONDLJDLEJAE; };
    static ::System::Void ONDLJDLEJAE(::System::Exception* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_ONDLJDLEJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_ONDLJDLEJAE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KIMENAAKGAP = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppList<::AOPFJGOELGI*>*, const ::MethodInfo*);
    struct Hook_KIMENAAKGAP { static constexpr ::std::uintptr_t rva = 0x172FFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIMENAAKGAP"; using Fn = Fn_KIMENAAKGAP; };
    ::System::Void KIMENAAKGAP(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppList<::AOPFJGOELGI*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_KIMENAAKGAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppList<::AOPFJGOELGI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_KIMENAAKGAP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DLIONBPAGCL = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_DLIONBPAGCL { static constexpr ::std::uintptr_t rva = 0x172FF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLIONBPAGCL"; using Fn = Fn_DLIONBPAGCL; };
    ::System::Void DLIONBPAGCL(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_DLIONBPAGCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_DLIONBPAGCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFIEGLLNHNE = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_DFIEGLLNHNE { static constexpr ::std::uintptr_t rva = 0x172FE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIEGLLNHNE"; using Fn = Fn_DFIEGLLNHNE; };
    ::System::Boolean DFIEGLLNHNE(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_DFIEGLLNHNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_DFIEGLLNHNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJMOGJBFECA = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_OJMOGJBFECA { static constexpr ::std::uintptr_t rva = 0x172FEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJMOGJBFECA"; using Fn = Fn_OJMOGJBFECA; };
    ::System::Boolean OJMOGJBFECA(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_OJMOGJBFECA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_OJMOGJBFECA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COICBKIANPF = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_COICBKIANPF { static constexpr ::std::uintptr_t rva = 0x172FFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COICBKIANPF"; using Fn = Fn_COICBKIANPF; };
    ::System::Boolean COICBKIANPF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_COICBKIANPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_COICBKIANPF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Unregister_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Unregister_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x172FFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Unregister>b__10_0"; using Fn = Fn_m_Unregister_b_u_10_0; };
    ::System::Void m_Unregister_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNOADAMKAIA_UNREGISTER_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNOADAMKAIA_UNREGISTER_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNOADAMKAIA) == 0x48, "FNOADAMKAIA size mismatch");
static_assert(offsetof(FNOADAMKAIA, BGODJCCEJBB) == 0x10, "FNOADAMKAIA.BGODJCCEJBB offset mismatch");
static_assert(offsetof(FNOADAMKAIA, EIKFIOCHJIL) == 0x18, "FNOADAMKAIA.EIKFIOCHJIL offset mismatch");
static_assert(offsetof(FNOADAMKAIA, FCLODFLINDE) == 0x20, "FNOADAMKAIA.FCLODFLINDE offset mismatch");
static_assert(offsetof(FNOADAMKAIA, PEGGABMOJEJ) == 0x28, "FNOADAMKAIA.PEGGABMOJEJ offset mismatch");
static_assert(offsetof(FNOADAMKAIA, IKDHAMAGMHI) == 0x30, "FNOADAMKAIA.IKDHAMAGMHI offset mismatch");
static_assert(offsetof(FNOADAMKAIA, FEDBAGKFNMJ) == 0x38, "FNOADAMKAIA.FEDBAGKFNMJ offset mismatch");
static_assert(offsetof(FNOADAMKAIA, IPOEOIKANGP) == 0x40, "FNOADAMKAIA.IPOEOIKANGP offset mismatch");
UNITYSDK_DIAG_POP
