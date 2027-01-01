#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDHIBNLFCFL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D6A10)
#define MDHIBNLFCFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8D6A30)
#define MDHIBNLFCFL_PMKHPCGKLPI_OFFSET UNITYSDK_OFFSET(0xC8D6A80)
#define MDHIBNLFCFL_PENDEOBBLNO_OFFSET UNITYSDK_OFFSET(0xC8D6BB0)
#define MDHIBNLFCFL_NLAGKLODCBG_OFFSET UNITYSDK_OFFSET(0xC8D6D10)
#define MDHIBNLFCFL_PANBINJFIBL_OFFSET UNITYSDK_OFFSET(0xC8D6E90)
#define MDHIBNLFCFL_EIECNJDEJHP_OFFSET UNITYSDK_OFFSET(0xC8D77B0)
#define MDHIBNLFCFL_CBOEKIMNEFN_OFFSET UNITYSDK_OFFSET(0xC8D7980)
#define MDHIBNLFCFL_GOAIAODLKNM_OFFSET UNITYSDK_OFFSET(0xC8D7AE0)
#define MDHIBNLFCFL_BENNONCBJDB_OFFSET UNITYSDK_OFFSET(0xC8D7BB0)
#define MDHIBNLFCFL_EIDNALLPOBE_OFFSET UNITYSDK_OFFSET(0xC8D6F00)
#define MDHIBNLFCFL_AJJIBHOKAGC_OFFSET UNITYSDK_OFFSET(0xC8D8280)
#define MDHIBNLFCFL_DHLBKAFAEKE_OFFSET UNITYSDK_OFFSET(0xC8D8400)
#define MDHIBNLFCFL_AIMDHLDCDLD_OFFSET UNITYSDK_OFFSET(0xC8D7E50)
#define MDHIBNLFCFL_AAJHNKEIAAI_OFFSET UNITYSDK_OFFSET(0xC8D8530)
#define MDHIBNLFCFL_CFCCHNLOFHK_OFFSET UNITYSDK_OFFSET(0xC8D80A0)
#define MDHIBNLFCFL_DBKEBBPDOLM_OFFSET UNITYSDK_OFFSET(0xC8D8F40)
#define MDHIBNLFCFL_PIHBOJIHDMG_OFFSET UNITYSDK_OFFSET(0xC8D9220)
#define MDHIBNLFCFL_JBOEFGDAPKB_OFFSET UNITYSDK_OFFSET(0xC8D9440)
#define MDHIBNLFCFL_FJCHAKEMJGK_OFFSET UNITYSDK_OFFSET(0xC8D97A0)
#define MDHIBNLFCFL_IDAMJFBOBEN_OFFSET UNITYSDK_OFFSET(0xC8DA0C0)
#define MDHIBNLFCFL_BDANFHCJEFI_OFFSET UNITYSDK_OFFSET(0xC8D98D0)
#define MDHIBNLFCFL_FHPJBKBIFKJ_OFFSET UNITYSDK_OFFSET(0xC8DA150)

namespace offsets {
struct MDHIBNLFCFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81736u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D6A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8D6A30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PMKHPCGKLPI = 0xC8D6A80u;
    static constexpr ::std::uintptr_t kRva_PENDEOBBLNO = 0xC8D6BB0u;
    static constexpr ::std::uintptr_t kRva_NLAGKLODCBG = 0xC8D6D10u;
    static constexpr ::std::uintptr_t kRva_PANBINJFIBL = 0xC8D6E90u;
    static constexpr ::std::uintptr_t kRva_EIECNJDEJHP = 0xC8D77B0u;
    static constexpr ::std::uintptr_t kRva_CBOEKIMNEFN = 0xC8D7980u;
    static constexpr ::std::uintptr_t kRva_GOAIAODLKNM = 0xC8D7AE0u;
    static constexpr ::std::uintptr_t kRva_BENNONCBJDB = 0xC8D7BB0u;
    static constexpr ::std::uintptr_t kRva_EIDNALLPOBE = 0xC8D6F00u;
    static constexpr ::std::uintptr_t kRva_AJJIBHOKAGC = 0xC8D8280u;
    static constexpr ::std::uintptr_t kRva_DHLBKAFAEKE = 0xC8D8400u;
    static constexpr ::std::uintptr_t kRva_AIMDHLDCDLD = 0xC8D7E50u;
    static constexpr ::std::uintptr_t kRva_AAJHNKEIAAI = 0xC8D8530u;
    static constexpr ::std::uintptr_t kRva_CFCCHNLOFHK = 0xC8D80A0u;
    static constexpr ::std::uintptr_t kRva_DBKEBBPDOLM = 0xC8D8F40u;
    static constexpr ::std::uintptr_t kRva_PIHBOJIHDMG = 0xC8D9220u;
    static constexpr ::std::uintptr_t kRva_JBOEFGDAPKB = 0xC8D9440u;
    static constexpr ::std::uintptr_t kRva_FJCHAKEMJGK = 0xC8D97A0u;
    static constexpr ::std::uintptr_t kRva_IDAMJFBOBEN = 0xC8DA0C0u;
    static constexpr ::std::uintptr_t kRva_BDANFHCJEFI = 0xC8D98D0u;
    static constexpr ::std::uintptr_t kRva_FHPJBKBIFKJ = 0xC8DA150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHIBNLFCFL_TypeDefinitionIndex = 81736u;
#pragma pack(push, 1)
class MDHIBNLFCFL : public ::Il2CppObject {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::AHOGNCJDJBD* JKCNFDEAMDJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::HDPFOEOKDDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::HDPFOEOKDDB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::HDPFOEOKDDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8D6A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PMKHPCGKLPI = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PMKHPCGKLPI { static constexpr ::std::uintptr_t rva = 0xC8D6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMKHPCGKLPI"; using Fn = Fn_PMKHPCGKLPI; };
    ::System::Void PMKHPCGKLPI(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_PMKHPCGKLPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_PMKHPCGKLPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PENDEOBBLNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PENDEOBBLNO { static constexpr ::std::uintptr_t rva = 0xC8D6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENDEOBBLNO"; using Fn = Fn_PENDEOBBLNO; };
    ::System::Void PENDEOBBLNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_PENDEOBBLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_PENDEOBBLNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLAGKLODCBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLAGKLODCBG { static constexpr ::std::uintptr_t rva = 0xC8D6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLAGKLODCBG"; using Fn = Fn_NLAGKLODCBG; };
    ::System::Void NLAGKLODCBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_NLAGKLODCBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_NLAGKLODCBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PANBINJFIBL = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_PANBINJFIBL { static constexpr ::std::uintptr_t rva = 0xC8D6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PANBINJFIBL"; using Fn = Fn_PANBINJFIBL; };
    ::System::Void PANBINJFIBL(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_PANBINJFIBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_PANBINJFIBL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIECNJDEJHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIECNJDEJHP { static constexpr ::std::uintptr_t rva = 0xC8D77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIECNJDEJHP"; using Fn = Fn_EIECNJDEJHP; };
    ::System::Void EIECNJDEJHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_EIECNJDEJHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_EIECNJDEJHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBOEKIMNEFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBOEKIMNEFN { static constexpr ::std::uintptr_t rva = 0xC8D7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOEKIMNEFN"; using Fn = Fn_CBOEKIMNEFN; };
    ::System::Void CBOEKIMNEFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_CBOEKIMNEFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_CBOEKIMNEFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOAIAODLKNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOAIAODLKNM { static constexpr ::std::uintptr_t rva = 0xC8D7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOAIAODLKNM"; using Fn = Fn_GOAIAODLKNM; };
    ::System::Void GOAIAODLKNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_GOAIAODLKNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_GOAIAODLKNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BENNONCBJDB = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_BENNONCBJDB { static constexpr ::std::uintptr_t rva = 0xC8D7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENNONCBJDB"; using Fn = Fn_BENNONCBJDB; };
    ::System::Void BENNONCBJDB(::System::UInt32 a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_BENNONCBJDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_BENNONCBJDB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIDNALLPOBE = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_EIDNALLPOBE { static constexpr ::std::uintptr_t rva = 0xC8D6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDNALLPOBE"; using Fn = Fn_EIDNALLPOBE; };
    ::System::Void EIDNALLPOBE(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_EIDNALLPOBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_EIDNALLPOBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJJIBHOKAGC = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_AJJIBHOKAGC { static constexpr ::std::uintptr_t rva = 0xC8D8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJIBHOKAGC"; using Fn = Fn_AJJIBHOKAGC; };
    ::System::Void AJJIBHOKAGC(::RPG::GameCore::ChimeraDuelTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_AJJIBHOKAGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_AJJIBHOKAGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHLBKAFAEKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHLBKAFAEKE { static constexpr ::std::uintptr_t rva = 0xC8D8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLBKAFAEKE"; using Fn = Fn_DHLBKAFAEKE; };
    ::System::Void DHLBKAFAEKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_DHLBKAFAEKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_DHLBKAFAEKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMDHLDCDLD = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIMDHLDCDLD { static constexpr ::std::uintptr_t rva = 0xC8D7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMDHLDCDLD"; using Fn = Fn_AIMDHLDCDLD; };
    ::System::Boolean AIMDHLDCDLD(::KAKADGHNMFK* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_AIMDHLDCDLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_AIMDHLDCDLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAJHNKEIAAI = ::KAKADGHNMFK* (*)(void*, ::System::UInt32, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_AAJHNKEIAAI { static constexpr ::std::uintptr_t rva = 0xC8D8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJHNKEIAAI"; using Fn = Fn_AAJHNKEIAAI; };
    ::KAKADGHNMFK* AAJHNKEIAAI(::System::UInt32 a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_AAJHNKEIAAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, ::System::UInt32, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_AAJHNKEIAAI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFCCHNLOFHK = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CFCCHNLOFHK { static constexpr ::std::uintptr_t rva = 0xC8D80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFCCHNLOFHK"; using Fn = Fn_CFCCHNLOFHK; };
    ::System::Boolean CFCCHNLOFHK(::KAKADGHNMFK* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_CFCCHNLOFHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_CFCCHNLOFHK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBKEBBPDOLM = ::KAKADGHNMFK* (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBKEBBPDOLM { static constexpr ::std::uintptr_t rva = 0xC8D8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBKEBBPDOLM"; using Fn = Fn_DBKEBBPDOLM; };
    ::KAKADGHNMFK* DBKEBBPDOLM(::KAKADGHNMFK* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_DBKEBBPDOLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_DBKEBBPDOLM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIHBOJIHDMG = ::KAKADGHNMFK* (*)(void*, ::KAKADGHNMFK*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_PIHBOJIHDMG { static constexpr ::std::uintptr_t rva = 0xC8D9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHBOJIHDMG"; using Fn = Fn_PIHBOJIHDMG; };
    ::KAKADGHNMFK* PIHBOJIHDMG(::KAKADGHNMFK* a1, ::System::Int32 a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_PIHBOJIHDMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, ::KAKADGHNMFK*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_PIHBOJIHDMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JBOEFGDAPKB = ::KAKADGHNMFK* (*)(void*, ::RPG::GameCore::ChimeraDuelBuffConfig*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook_JBOEFGDAPKB { static constexpr ::std::uintptr_t rva = 0xC8D9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBOEFGDAPKB"; using Fn = Fn_JBOEFGDAPKB; };
    ::KAKADGHNMFK* JBOEFGDAPKB(::RPG::GameCore::ChimeraDuelBuffConfig* a1, ::HAJDFCHFBGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_JBOEFGDAPKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, ::RPG::GameCore::ChimeraDuelBuffConfig*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_JBOEFGDAPKB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJCHAKEMJGK = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelBuffConfig*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook_FJCHAKEMJGK { static constexpr ::std::uintptr_t rva = 0xC8D97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCHAKEMJGK"; using Fn = Fn_FJCHAKEMJGK; };
    ::System::Boolean FJCHAKEMJGK(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelBuffConfig* a2, ::HAJDFCHFBGN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_FJCHAKEMJGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelBuffConfig*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_FJCHAKEMJGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IDAMJFBOBEN = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelBuffConfig*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook_IDAMJFBOBEN { static constexpr ::std::uintptr_t rva = 0xC8DA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDAMJFBOBEN"; using Fn = Fn_IDAMJFBOBEN; };
    ::System::Boolean IDAMJFBOBEN(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelBuffConfig* a2, ::HAJDFCHFBGN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_IDAMJFBOBEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelBuffConfig*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_IDAMJFBOBEN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BDANFHCJEFI = ::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::GameCore::ChimeraDuelBuffConfig*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook_BDANFHCJEFI { static constexpr ::std::uintptr_t rva = 0xC8D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDANFHCJEFI"; using Fn = Fn_BDANFHCJEFI; };
    ::System::Boolean BDANFHCJEFI(::Il2CppObject* a1, ::RPG::GameCore::ChimeraDuelBuffConfig* a2, ::HAJDFCHFBGN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_BDANFHCJEFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::GameCore::ChimeraDuelBuffConfig*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_BDANFHCJEFI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FHPJBKBIFKJ = ::KAKADGHNMFK* (*)(void*, ::KEOAHACPAFG*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHPJBKBIFKJ { static constexpr ::std::uintptr_t rva = 0xC8DA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPJBKBIFKJ"; using Fn = Fn_FHPJBKBIFKJ; };
    ::KAKADGHNMFK* FHPJBKBIFKJ(::KEOAHACPAFG* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIBNLFCFL_FHPJBKBIFKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, ::KEOAHACPAFG*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIBNLFCFL_FHPJBKBIFKJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHIBNLFCFL) == 0x20, "MDHIBNLFCFL size mismatch");
static_assert(offsetof(MDHIBNLFCFL, FKINCGODJEP) == 0x10, "MDHIBNLFCFL.FKINCGODJEP offset mismatch");
static_assert(offsetof(MDHIBNLFCFL, JKCNFDEAMDJ) == 0x18, "MDHIBNLFCFL.JKCNFDEAMDJ offset mismatch");
UNITYSDK_DIAG_POP
