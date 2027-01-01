#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define OBJMDBDALGG_CTOR_OFFSET UNITYSDK_OFFSET(0xCE66D50)
#define OBJMDBDALGG_JMNFOCENFLP_OFFSET UNITYSDK_OFFSET(0xCE65970)
#define OBJMDBDALGG_GLJHJIDOJKG_OFFSET UNITYSDK_OFFSET(0xCE65A50)
#define OBJMDBDALGG_MELODKLFAKB_OFFSET UNITYSDK_OFFSET(0xCE65AB0)
#define OBJMDBDALGG_DJDONLHHKCI_OFFSET UNITYSDK_OFFSET(0xCE65B20)
#define OBJMDBDALGG_JNEGKCHDKAI_OFFSET UNITYSDK_OFFSET(0xCE65D00)
#define OBJMDBDALGG_EENPPNJODFB_OFFSET UNITYSDK_OFFSET(0xCE659C0)
#define OBJMDBDALGG_AAMJHMOPNFG_OFFSET UNITYSDK_OFFSET(0xCE65F20)
#define OBJMDBDALGG_PDMOFKAEOOO_OFFSET UNITYSDK_OFFSET(0xCE65B90)
#define OBJMDBDALGG_MJIKDLADJLO_OFFSET UNITYSDK_OFFSET(0xCE660E0)
#define OBJMDBDALGG_IJLBCHKOFHK_OFFSET UNITYSDK_OFFSET(0xCE66150)
#define OBJMDBDALGG_ECIHOGLPGMF_OFFSET UNITYSDK_OFFSET(0xCE65DB0)
#define OBJMDBDALGG_CBFGIAJEBHG_OFFSET UNITYSDK_OFFSET(0xCE66280)
#define OBJMDBDALGG_OEHPIOOIJDN_OFFSET UNITYSDK_OFFSET(0xCE66390)
#define OBJMDBDALGG_FAEHNJHEPBO_OFFSET UNITYSDK_OFFSET(0xCE66470)
#define OBJMDBDALGG_HDBKBJDIILI_OFFSET UNITYSDK_OFFSET(0xCE66570)
#define OBJMDBDALGG_AMKHLBFNEGA_OFFSET UNITYSDK_OFFSET(0xCE66690)
#define OBJMDBDALGG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCE66750)
#define OBJMDBDALGG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCE66A70)

namespace offsets {
struct OBJMDBDALGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74770u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIIMAAOGHPE = 0x68u;
    static constexpr ::std::size_t kField_OMCLLLAHOIP = 0x70u;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x78u;
    static constexpr ::std::size_t kField_CFBNIPBJEFF = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE66D50u;
    static constexpr ::std::uintptr_t kRva_JMNFOCENFLP = 0xCE65970u;
    static constexpr ::std::uintptr_t kRva_GLJHJIDOJKG = 0xCE65A50u;
    static constexpr ::std::uintptr_t kRva_MELODKLFAKB = 0xCE65AB0u;
    static constexpr ::std::uintptr_t kRva_DJDONLHHKCI = 0xCE65B20u;
    static constexpr ::std::uintptr_t kRva_JNEGKCHDKAI = 0xCE65D00u;
    static constexpr ::std::uintptr_t kRva_EENPPNJODFB = 0xCE659C0u;
    static constexpr ::std::uintptr_t kRva_AAMJHMOPNFG = 0xCE65F20u;
    static constexpr ::std::uintptr_t kRva_PDMOFKAEOOO = 0xCE65B90u;
    static constexpr ::std::uintptr_t kRva_MJIKDLADJLO = 0xCE660E0u;
    static constexpr ::std::uintptr_t kRva_IJLBCHKOFHK = 0xCE66150u;
    static constexpr ::std::uintptr_t kRva_ECIHOGLPGMF = 0xCE65DB0u;
    static constexpr ::std::uintptr_t kRva_CBFGIAJEBHG = 0xCE66280u;
    static constexpr ::std::uintptr_t kRva_OEHPIOOIJDN = 0xCE66390u;
    static constexpr ::std::uintptr_t kRva_FAEHNJHEPBO = 0xCE66470u;
    static constexpr ::std::uintptr_t kRva_HDBKBJDIILI = 0xCE66570u;
    static constexpr ::std::uintptr_t kRva_AMKHLBFNEGA = 0xCE66690u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCE66750u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCE66A70u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBJMDBDALGG_TypeDefinitionIndex = 74770u;
#pragma pack(push, 1)
class OBJMDBDALGG : public ::FMPCODLIOLG {
public:
    ::Il2CppDictionary<::System::UInt32, ::NGKDIJMICHI*>* HIIMAAOGHPE; // 0x68
    ::RPG::GameCore::LevelUIComponent* OMCLLLAHOIP; // 0x70
    ::RPG::GameCore::TurnBasedGameMode* GICHGNGMBGD; // 0x78
    ::Il2CppObject* CFBNIPBJEFF; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE66D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMNFOCENFLP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMNFOCENFLP { static constexpr ::std::uintptr_t rva = 0xCE65970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNFOCENFLP"; using Fn = Fn_JMNFOCENFLP; };
    ::System::Void JMNFOCENFLP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_JMNFOCENFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_JMNFOCENFLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLJHJIDOJKG = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityEscape*, const ::MethodInfo*);
    struct Hook_GLJHJIDOJKG { static constexpr ::std::uintptr_t rva = 0xCE65A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJHJIDOJKG"; using Fn = Fn_GLJHJIDOJKG; };
    ::System::Void GLJHJIDOJKG(::RPG::GameCore::LevelEntityEscape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_GLJHJIDOJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityEscape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_GLJHJIDOJKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MELODKLFAKB = ::System::Void (*)(void*, ::HCAAKJLECEH*, const ::MethodInfo*);
    struct Hook_MELODKLFAKB { static constexpr ::std::uintptr_t rva = 0xCE65AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELODKLFAKB"; using Fn = Fn_MELODKLFAKB; };
    ::System::Void MELODKLFAKB(::HCAAKJLECEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_MELODKLFAKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCAAKJLECEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_MELODKLFAKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJDONLHHKCI = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityTeamFormationStateChange*, const ::MethodInfo*);
    struct Hook_DJDONLHHKCI { static constexpr ::std::uintptr_t rva = 0xCE65B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDONLHHKCI"; using Fn = Fn_DJDONLHHKCI; };
    ::System::Void DJDONLHHKCI(::RPG::GameCore::LevelEntityTeamFormationStateChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_DJDONLHHKCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityTeamFormationStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_DJDONLHHKCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNEGKCHDKAI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_JNEGKCHDKAI { static constexpr ::std::uintptr_t rva = 0xCE65D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEGKCHDKAI"; using Fn = Fn_JNEGKCHDKAI; };
    ::System::Void JNEGKCHDKAI(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_JNEGKCHDKAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_JNEGKCHDKAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EENPPNJODFB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EENPPNJODFB { static constexpr ::std::uintptr_t rva = 0xCE659C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EENPPNJODFB"; using Fn = Fn_EENPPNJODFB; };
    ::System::Void EENPPNJODFB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_EENPPNJODFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_EENPPNJODFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAMJHMOPNFG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AAMJHMOPNFG { static constexpr ::std::uintptr_t rva = 0xCE65F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAMJHMOPNFG"; using Fn = Fn_AAMJHMOPNFG; };
    ::System::Void AAMJHMOPNFG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_AAMJHMOPNFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_AAMJHMOPNFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDMOFKAEOOO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PDMOFKAEOOO { static constexpr ::std::uintptr_t rva = 0xCE65B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMOFKAEOOO"; using Fn = Fn_PDMOFKAEOOO; };
    ::System::Void PDMOFKAEOOO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_PDMOFKAEOOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_PDMOFKAEOOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJIKDLADJLO = ::NGKDIJMICHI* (*)(void*, const ::MethodInfo*);
    struct Hook_MJIKDLADJLO { static constexpr ::std::uintptr_t rva = 0xCE660E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJIKDLADJLO"; using Fn = Fn_MJIKDLADJLO; };
    ::NGKDIJMICHI* MJIKDLADJLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_MJIKDLADJLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGKDIJMICHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_MJIKDLADJLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJLBCHKOFHK = ::RPG::GameCore::TurnBasedGameMode* (*)(void*, const ::MethodInfo*);
    struct Hook_IJLBCHKOFHK { static constexpr ::std::uintptr_t rva = 0xCE66150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLBCHKOFHK"; using Fn = Fn_IJLBCHKOFHK; };
    ::RPG::GameCore::TurnBasedGameMode* IJLBCHKOFHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_IJLBCHKOFHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedGameMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_IJLBCHKOFHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECIHOGLPGMF = ::RPG::GameCore::LevelUIComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_ECIHOGLPGMF { static constexpr ::std::uintptr_t rva = 0xCE65DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECIHOGLPGMF"; using Fn = Fn_ECIHOGLPGMF; };
    ::RPG::GameCore::LevelUIComponent* ECIHOGLPGMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_ECIHOGLPGMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelUIComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_ECIHOGLPGMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBFGIAJEBHG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBFGIAJEBHG { static constexpr ::std::uintptr_t rva = 0xCE66280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFGIAJEBHG"; using Fn = Fn_CBFGIAJEBHG; };
    ::System::Void CBFGIAJEBHG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_CBFGIAJEBHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_CBFGIAJEBHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEHPIOOIJDN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OEHPIOOIJDN { static constexpr ::std::uintptr_t rva = 0xCE66390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEHPIOOIJDN"; using Fn = Fn_OEHPIOOIJDN; };
    ::System::Void OEHPIOOIJDN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_OEHPIOOIJDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_OEHPIOOIJDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAEHNJHEPBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FAEHNJHEPBO { static constexpr ::std::uintptr_t rva = 0xCE66470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEHNJHEPBO"; using Fn = Fn_FAEHNJHEPBO; };
    ::System::Void FAEHNJHEPBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_FAEHNJHEPBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_FAEHNJHEPBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDBKBJDIILI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HDBKBJDIILI { static constexpr ::std::uintptr_t rva = 0xCE66570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBKBJDIILI"; using Fn = Fn_HDBKBJDIILI; };
    ::System::Void HDBKBJDIILI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_HDBKBJDIILI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_HDBKBJDIILI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMKHLBFNEGA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AMKHLBFNEGA { static constexpr ::std::uintptr_t rva = 0xCE66690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMKHLBFNEGA"; using Fn = Fn_AMKHLBFNEGA; };
    ::System::Void AMKHLBFNEGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_AMKHLBFNEGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_AMKHLBFNEGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCE66750u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCE66A70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMDBDALGG_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMDBDALGG_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBJMDBDALGG) == 0x88, "OBJMDBDALGG size mismatch");
static_assert(offsetof(OBJMDBDALGG, HIIMAAOGHPE) == 0x68, "OBJMDBDALGG.HIIMAAOGHPE offset mismatch");
static_assert(offsetof(OBJMDBDALGG, OMCLLLAHOIP) == 0x70, "OBJMDBDALGG.OMCLLLAHOIP offset mismatch");
static_assert(offsetof(OBJMDBDALGG, GICHGNGMBGD) == 0x78, "OBJMDBDALGG.GICHGNGMBGD offset mismatch");
static_assert(offsetof(OBJMDBDALGG, CFBNIPBJEFF) == 0x80, "OBJMDBDALGG.CFBNIPBJEFF offset mismatch");
UNITYSDK_DIAG_POP
