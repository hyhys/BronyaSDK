#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GBLCFNFIDEO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE03EF0)
#define GBLCFNFIDEO_IJANIOLNMHP_OFFSET UNITYSDK_OFFSET(0x1FE015D0)
#define GBLCFNFIDEO_JBCFPAEELBL_OFFSET UNITYSDK_OFFSET(0x1FE02D90)
#define GBLCFNFIDEO_OIHLLEIHJIC_OFFSET UNITYSDK_OFFSET(0x1FE02DE0)
#define GBLCFNFIDEO_MLKPOHLOJKI_OFFSET UNITYSDK_OFFSET(0x1FE02CE0)
#define GBLCFNFIDEO_MLKPOHLOJKI_OFFSET_2 UNITYSDK_OFFSET(0x1FE02E00)
#define GBLCFNFIDEO_MLKPOHLOJKI_OFFSET_3 UNITYSDK_OFFSET(0x1FE02E30)
#define GBLCFNFIDEO_NFKJHIFMHCB_OFFSET UNITYSDK_OFFSET(0x1FE02E60)
#define GBLCFNFIDEO_POBHKMHMOGE_OFFSET UNITYSDK_OFFSET(0x1FE03080)
#define GBLCFNFIDEO_NIOFAPHEJCM_OFFSET UNITYSDK_OFFSET(0x1FE031E0)
#define GBLCFNFIDEO_GNFHGLJJDBA_OFFSET UNITYSDK_OFFSET(0x1FE03420)
#define GBLCFNFIDEO_NBGGOIFJODO_OFFSET UNITYSDK_OFFSET(0x1FE02D10)
#define GBLCFNFIDEO_NBGGOIFJODO_OFFSET_2 UNITYSDK_OFFSET(0x1FE03660)
#define GBLCFNFIDEO_NBGGOIFJODO_OFFSET_3 UNITYSDK_OFFSET(0x1FE036B0)
#define GBLCFNFIDEO_LGBILFKPJKP_OFFSET UNITYSDK_OFFSET(0x1FE03700)
#define GBLCFNFIDEO_LGBILFKPJKP_OFFSET_2 UNITYSDK_OFFSET(0x1FE03800)
#define GBLCFNFIDEO_LGBILFKPJKP_OFFSET_3 UNITYSDK_OFFSET(0x1FE03900)
#define GBLCFNFIDEO_BCGLIELBIAP_OFFSET UNITYSDK_OFFSET(0x1FE02FD0)
#define GBLCFNFIDEO_NCCFBEHADDE_OFFSET UNITYSDK_OFFSET(0x1FE03A00)
#define GBLCFNFIDEO_NNLJOKFPCLK_OFFSET UNITYSDK_OFFSET(0x1FE03A90)
#define GBLCFNFIDEO_EHDFEMMFHDG_OFFSET UNITYSDK_OFFSET(0x1FE03B30)
#define GBLCFNFIDEO_FNPOEJHLFFO_OFFSET UNITYSDK_OFFSET(0x1FE03B50)
#define GBLCFNFIDEO_POBOLNFJICH_OFFSET UNITYSDK_OFFSET(0x1FE03CF0)
#define GBLCFNFIDEO_JLMALFKEBAO_OFFSET UNITYSDK_OFFSET(0x1FE03D70)
#define GBLCFNFIDEO_FEGJIAPOPDH_OFFSET UNITYSDK_OFFSET(0x1FE03D90)
#define GBLCFNFIDEO_LHPPEAKNOIE_OFFSET UNITYSDK_OFFSET(0x1FE03DA0)
#define GBLCFNFIDEO_FJCOLNKJLBO_OFFSET UNITYSDK_OFFSET(0x1FE03DB0)
#define GBLCFNFIDEO_FOODEFOKEMK_OFFSET UNITYSDK_OFFSET(0x1FE03DF0)
#define GBLCFNFIDEO_MLDOHFAAFBK_OFFSET UNITYSDK_OFFSET(0x1FE03E30)

namespace offsets {
struct GBLCFNFIDEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6283u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CNKOEOFIKJA = 0x7C20u;
    static constexpr ::std::uint32_t kStatic_KCMMGGJKOFD = 0x7C2Cu;
    static constexpr ::std::uint32_t kStatic_NKHLMJGGKEM = 0x7C38u;
    static constexpr ::std::uint32_t kStatic_DHJMJPJOOEC = 0x7C44u;
    static constexpr ::std::uint32_t kStatic_NOICBCGAHLK = 0x7C50u;
    static constexpr ::std::uint32_t kStatic_OLDGDAGGMGA = 0x7C5Cu;
    static constexpr ::std::uint32_t kStatic_DNKALADDBKN = 0x7C68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE03EF0u;
    static constexpr ::std::uintptr_t kRva_IJANIOLNMHP = 0x1FE015D0u;
    static constexpr ::std::uintptr_t kRva_JBCFPAEELBL = 0x1FE02D90u;
    static constexpr ::std::uintptr_t kRva_OIHLLEIHJIC = 0x1FE02DE0u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI = 0x1FE02CE0u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI_2 = 0x1FE02E00u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI_3 = 0x1FE02E30u;
    static constexpr ::std::uintptr_t kRva_NFKJHIFMHCB = 0x1FE02E60u;
    static constexpr ::std::uintptr_t kRva_POBHKMHMOGE = 0x1FE03080u;
    static constexpr ::std::uintptr_t kRva_NIOFAPHEJCM = 0x1FE031E0u;
    static constexpr ::std::uintptr_t kRva_GNFHGLJJDBA = 0x1FE03420u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO = 0x1FE02D10u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO_2 = 0x1FE03660u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO_3 = 0x1FE036B0u;
    static constexpr ::std::uintptr_t kRva_LGBILFKPJKP = 0x1FE03700u;
    static constexpr ::std::uintptr_t kRva_LGBILFKPJKP_2 = 0x1FE03800u;
    static constexpr ::std::uintptr_t kRva_LGBILFKPJKP_3 = 0x1FE03900u;
    static constexpr ::std::uintptr_t kRva_BCGLIELBIAP = 0x1FE02FD0u;
    static constexpr ::std::uintptr_t kRva_NCCFBEHADDE = 0x1FE03A00u;
    static constexpr ::std::uintptr_t kRva_NNLJOKFPCLK = 0x1FE03A90u;
    static constexpr ::std::uintptr_t kRva_EHDFEMMFHDG = 0x1FE03B30u;
    static constexpr ::std::uintptr_t kRva_FNPOEJHLFFO = 0x1FE03B50u;
    static constexpr ::std::uintptr_t kRva_POBOLNFJICH = 0x1FE03CF0u;
    static constexpr ::std::uintptr_t kRva_JLMALFKEBAO = 0x1FE03D70u;
    static constexpr ::std::uintptr_t kRva_FEGJIAPOPDH = 0x1FE03D90u;
    static constexpr ::std::uintptr_t kRva_LHPPEAKNOIE = 0x1FE03DA0u;
    static constexpr ::std::uintptr_t kRva_FJCOLNKJLBO = 0x1FE03DB0u;
    static constexpr ::std::uintptr_t kRva_FOODEFOKEMK = 0x1FE03DF0u;
    static constexpr ::std::uintptr_t kRva_MLDOHFAAFBK = 0x1FE03E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBLCFNFIDEO_TypeDefinitionIndex = 6283u;
#pragma pack(push, 1)
class GBLCFNFIDEO : public ::Il2CppObject {
public:
    using PKPOGMMNEHH = ::GBLCFNFIDEO__PKPOGMMNEHH;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::MVector3* StaticGet_CNKOEOFIKJA() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(GBLCFNFIDEO_TypeDefinitionIndex, 0x7C20u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_KCMMGGJKOFD() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(GBLCFNFIDEO_TypeDefinitionIndex, 0x7C2Cu));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_NKHLMJGGKEM() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(GBLCFNFIDEO_TypeDefinitionIndex, 0x7C38u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_DHJMJPJOOEC() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(GBLCFNFIDEO_TypeDefinitionIndex, 0x7C44u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_NOICBCGAHLK() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(GBLCFNFIDEO_TypeDefinitionIndex, 0x7C50u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_OLDGDAGGMGA() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(GBLCFNFIDEO_TypeDefinitionIndex, 0x7C5Cu));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_DNKALADDBKN() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(GBLCFNFIDEO_TypeDefinitionIndex, 0x7C68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE03EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IJANIOLNMHP = ::GBLCFNFIDEO__PKPOGMMNEHH* (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_IJANIOLNMHP { static constexpr ::std::uintptr_t rva = 0x1FE015D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJANIOLNMHP"; using Fn = Fn_IJANIOLNMHP; };
    static ::GBLCFNFIDEO__PKPOGMMNEHH* IJANIOLNMHP(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_IJANIOLNMHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBLCFNFIDEO__PKPOGMMNEHH* (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_IJANIOLNMHP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JBCFPAEELBL = ::System::Single (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JBCFPAEELBL { static constexpr ::std::uintptr_t rva = 0x1FE02D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCFPAEELBL"; using Fn = Fn_JBCFPAEELBL; };
    static ::System::Single JBCFPAEELBL(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_JBCFPAEELBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_JBCFPAEELBL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OIHLLEIHJIC = ::System::Single (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_OIHLLEIHJIC { static constexpr ::std::uintptr_t rva = 0x1FE02DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIHLLEIHJIC"; using Fn = Fn_OIHLLEIHJIC; };
    static ::System::Single OIHLLEIHJIC(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_OIHLLEIHJIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_OIHLLEIHJIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI { static constexpr ::std::uintptr_t rva = 0x1FE02CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI; };
    static ::System::Single MLKPOHLOJKI(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_MLKPOHLOJKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_MLKPOHLOJKI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI_2 = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI_2 { static constexpr ::std::uintptr_t rva = 0x1FE02E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI_2; };
    static ::System::Single MLKPOHLOJKI_2(::RPG::MVector3 a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_MLKPOHLOJKI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_MLKPOHLOJKI_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI_3 = ::System::Single (*)(::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI_3 { static constexpr ::std::uintptr_t rva = 0x1FE02E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI_3; };
    static ::System::Single MLKPOHLOJKI_3(::RPG::MVector3* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_MLKPOHLOJKI_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_MLKPOHLOJKI_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NFKJHIFMHCB = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NFKJHIFMHCB { static constexpr ::std::uintptr_t rva = 0x1FE02E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFKJHIFMHCB"; using Fn = Fn_NFKJHIFMHCB; };
    static ::System::Single NFKJHIFMHCB(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_NFKJHIFMHCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_NFKJHIFMHCB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_POBHKMHMOGE = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_POBHKMHMOGE { static constexpr ::std::uintptr_t rva = 0x1FE03080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBHKMHMOGE"; using Fn = Fn_POBHKMHMOGE; };
    static ::System::Single POBHKMHMOGE(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_POBHKMHMOGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_POBHKMHMOGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NIOFAPHEJCM = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NIOFAPHEJCM { static constexpr ::std::uintptr_t rva = 0x1FE031E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOFAPHEJCM"; using Fn = Fn_NIOFAPHEJCM; };
    static ::System::Single NIOFAPHEJCM(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_NIOFAPHEJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_NIOFAPHEJCM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GNFHGLJJDBA = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_GNFHGLJJDBA { static constexpr ::std::uintptr_t rva = 0x1FE03420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNFHGLJJDBA"; using Fn = Fn_GNFHGLJJDBA; };
    static ::System::Single GNFHGLJJDBA(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_GNFHGLJJDBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_GNFHGLJJDBA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NBGGOIFJODO = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO { static constexpr ::std::uintptr_t rva = 0x1FE02D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO; };
    static ::RPG::MVector3 NBGGOIFJODO(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_NBGGOIFJODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_NBGGOIFJODO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBGGOIFJODO_2 = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO_2 { static constexpr ::std::uintptr_t rva = 0x1FE03660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO_2; };
    static ::RPG::MVector3 NBGGOIFJODO_2(::RPG::MVector3 a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_NBGGOIFJODO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_NBGGOIFJODO_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBGGOIFJODO_3 = ::RPG::MVector3 (*)(::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO_3 { static constexpr ::std::uintptr_t rva = 0x1FE036B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO_3; };
    static ::RPG::MVector3 NBGGOIFJODO_3(::RPG::MVector3* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_NBGGOIFJODO_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_NBGGOIFJODO_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LGBILFKPJKP = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LGBILFKPJKP { static constexpr ::std::uintptr_t rva = 0x1FE03700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBILFKPJKP"; using Fn = Fn_LGBILFKPJKP; };
    static ::RPG::MVector3 LGBILFKPJKP(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_LGBILFKPJKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_LGBILFKPJKP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LGBILFKPJKP_2 = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_LGBILFKPJKP_2 { static constexpr ::std::uintptr_t rva = 0x1FE03800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBILFKPJKP"; using Fn = Fn_LGBILFKPJKP_2; };
    static ::RPG::MVector3 LGBILFKPJKP_2(::RPG::MVector3 a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_LGBILFKPJKP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_LGBILFKPJKP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LGBILFKPJKP_3 = ::RPG::MVector3 (*)(::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_LGBILFKPJKP_3 { static constexpr ::std::uintptr_t rva = 0x1FE03900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBILFKPJKP"; using Fn = Fn_LGBILFKPJKP_3; };
    static ::RPG::MVector3 LGBILFKPJKP_3(::RPG::MVector3* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_LGBILFKPJKP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_LGBILFKPJKP_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BCGLIELBIAP = ::System::Single (*)(::RPG::MVector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCGLIELBIAP { static constexpr ::std::uintptr_t rva = 0x1FE02FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGLIELBIAP"; using Fn = Fn_BCGLIELBIAP; };
    static ::System::Single BCGLIELBIAP(::RPG::MVector3* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_BCGLIELBIAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_BCGLIELBIAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NCCFBEHADDE = ::System::Single (*)(::RPG::MVector3*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NCCFBEHADDE { static constexpr ::std::uintptr_t rva = 0x1FE03A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCCFBEHADDE"; using Fn = Fn_NCCFBEHADDE; };
    static ::System::Single NCCFBEHADDE(::RPG::MVector3* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_NCCFBEHADDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_NCCFBEHADDE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NNLJOKFPCLK = ::System::Single (*)(::RPG::MVector3*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NNLJOKFPCLK { static constexpr ::std::uintptr_t rva = 0x1FE03A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLJOKFPCLK"; using Fn = Fn_NNLJOKFPCLK; };
    static ::System::Single NNLJOKFPCLK(::RPG::MVector3* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_NNLJOKFPCLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_NNLJOKFPCLK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EHDFEMMFHDG = ::RPG::MVector3 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_EHDFEMMFHDG { static constexpr ::std::uintptr_t rva = 0x1FE03B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDFEMMFHDG"; using Fn = Fn_EHDFEMMFHDG; };
    static ::RPG::MVector3 EHDFEMMFHDG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_EHDFEMMFHDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_EHDFEMMFHDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FNPOEJHLFFO = ::System::Void (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_FNPOEJHLFFO { static constexpr ::std::uintptr_t rva = 0x1FE03B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPOEJHLFFO"; using Fn = Fn_FNPOEJHLFFO; };
    static ::System::Void FNPOEJHLFFO(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_FNPOEJHLFFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_FNPOEJHLFFO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_POBOLNFJICH = ::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_POBOLNFJICH { static constexpr ::std::uintptr_t rva = 0x1FE03CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBOLNFJICH"; using Fn = Fn_POBOLNFJICH; };
    static ::System::Boolean POBOLNFJICH(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_POBOLNFJICH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_POBOLNFJICH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JLMALFKEBAO = ::RPG::MVector2 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JLMALFKEBAO { static constexpr ::std::uintptr_t rva = 0x1FE03D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLMALFKEBAO"; using Fn = Fn_JLMALFKEBAO; };
    static ::RPG::MVector2 JLMALFKEBAO(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_JLMALFKEBAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_JLMALFKEBAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FEGJIAPOPDH = ::RPG::MVector2 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_FEGJIAPOPDH { static constexpr ::std::uintptr_t rva = 0x1FE03D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEGJIAPOPDH"; using Fn = Fn_FEGJIAPOPDH; };
    static ::RPG::MVector2 FEGJIAPOPDH(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_FEGJIAPOPDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_FEGJIAPOPDH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHPPEAKNOIE = ::RPG::MVector2 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LHPPEAKNOIE { static constexpr ::std::uintptr_t rva = 0x1FE03DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHPPEAKNOIE"; using Fn = Fn_LHPPEAKNOIE; };
    static ::RPG::MVector2 LHPPEAKNOIE(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_LHPPEAKNOIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_LHPPEAKNOIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FJCOLNKJLBO = ::RPG::MVector2 (*)(::RPG::MVector3, ::Dest::Math::ProjectionPlanes, const ::MethodInfo*);
    struct Hook_FJCOLNKJLBO { static constexpr ::std::uintptr_t rva = 0x1FE03DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCOLNKJLBO"; using Fn = Fn_FJCOLNKJLBO; };
    static ::RPG::MVector2 FJCOLNKJLBO(::RPG::MVector3 a1, ::Dest::Math::ProjectionPlanes a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_FJCOLNKJLBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector3, ::Dest::Math::ProjectionPlanes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_FJCOLNKJLBO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FOODEFOKEMK = ::Dest::Math::ProjectionPlanes (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_FOODEFOKEMK { static constexpr ::std::uintptr_t rva = 0x1FE03DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOODEFOKEMK"; using Fn = Fn_FOODEFOKEMK; };
    static ::Dest::Math::ProjectionPlanes FOODEFOKEMK(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_FOODEFOKEMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Dest::Math::ProjectionPlanes (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_FOODEFOKEMK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MLDOHFAAFBK = ::System::String* (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_MLDOHFAAFBK { static constexpr ::std::uintptr_t rva = 0x1FE03E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLDOHFAAFBK"; using Fn = Fn_MLDOHFAAFBK; };
    static ::System::String* MLDOHFAAFBK(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_MLDOHFAAFBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_MLDOHFAAFBK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBLCFNFIDEO) == 0x10, "GBLCFNFIDEO size mismatch");
UNITYSDK_DIAG_POP
