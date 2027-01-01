#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHKJJCNKNLI_CTOR_OFFSET UNITYSDK_OFFSET(0x109CA230)
#define DHKJJCNKNLI_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x109CA2A0)
#define DHKJJCNKNLI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x109CA470)
#define DHKJJCNKNLI_GILNCJKCPDH_OFFSET UNITYSDK_OFFSET(0x109CA370)
#define DHKJJCNKNLI_NOFLKALFDJE_OFFSET UNITYSDK_OFFSET(0x109CAF40)
#define DHKJJCNKNLI_CDLCGAOMIBH_OFFSET UNITYSDK_OFFSET(0x109CAB10)
#define DHKJJCNKNLI_NCKGOCFOJBH_OFFSET UNITYSDK_OFFSET(0x109CB810)
#define DHKJJCNKNLI_IGFEHDFINKD_OFFSET UNITYSDK_OFFSET(0x109CB530)
#define DHKJJCNKNLI_CECNNNHJGJP_OFFSET UNITYSDK_OFFSET(0x109CBBF0)
#define DHKJJCNKNLI_JHHIIMALHAA_OFFSET UNITYSDK_OFFSET(0x109CC8D0)
#define DHKJJCNKNLI_MGINNILEBFB_OFFSET UNITYSDK_OFFSET(0x109CBE50)
#define DHKJJCNKNLI_JKOJPGNKCJN_OFFSET UNITYSDK_OFFSET(0x109CC340)
#define DHKJJCNKNLI_OHMINLKGMCL_OFFSET UNITYSDK_OFFSET(0x109CC120)
#define DHKJJCNKNLI_HINMAAIEFOP_OFFSET UNITYSDK_OFFSET(0x109CDAA0)
#define DHKJJCNKNLI_KOCNGEMANAN_OFFSET UNITYSDK_OFFSET(0x109CC500)
#define DHKJJCNKNLI_AFCOBABPJJI_OFFSET UNITYSDK_OFFSET(0x109CCFD0)
#define DHKJJCNKNLI_CCHAECECCJD_OFFSET UNITYSDK_OFFSET(0x109CD2A0)
#define DHKJJCNKNLI_JFKKGKEDMLA_OFFSET UNITYSDK_OFFSET(0x109CD4E0)
#define DHKJJCNKNLI_HHEJNJJAFPM_OFFSET UNITYSDK_OFFSET(0x109CCC90)
#define DHKJJCNKNLI_GOIKPCMAAMA_OFFSET UNITYSDK_OFFSET(0x109CCA00)

namespace offsets {
struct DHKJJCNKNLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80844u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFKBJLIMEK = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_GJLFHJGCFHA = 0x28u;
    static constexpr ::std::size_t kField_OIOEJNFDENG = 0x2Cu;
    static constexpr ::std::size_t kField_BFCBODGGJOD = 0x30u;
    static constexpr ::std::size_t kField_BPGEELIOMND = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109CA230u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x109CA2A0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x109CA470u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_GILNCJKCPDH = 0x109CA370u;
    static constexpr ::std::uintptr_t kRva_NOFLKALFDJE = 0x109CAF40u;
    static constexpr ::std::uintptr_t kRva_CDLCGAOMIBH = 0x109CAB10u;
    static constexpr ::std::uintptr_t kRva_NCKGOCFOJBH = 0x109CB810u;
    static constexpr ::std::uintptr_t kRva_IGFEHDFINKD = 0x109CB530u;
    static constexpr ::std::uintptr_t kRva_CECNNNHJGJP = 0x109CBBF0u;
    static constexpr ::std::uintptr_t kRva_JHHIIMALHAA = 0x109CC8D0u;
    static constexpr ::std::uintptr_t kRva_MGINNILEBFB = 0x109CBE50u;
    static constexpr ::std::uintptr_t kRva_JKOJPGNKCJN = 0x109CC340u;
    static constexpr ::std::uintptr_t kRva_OHMINLKGMCL = 0x109CC120u;
    static constexpr ::std::uintptr_t kRva_HINMAAIEFOP = 0x109CDAA0u;
    static constexpr ::std::uintptr_t kRva_KOCNGEMANAN = 0x109CC500u;
    static constexpr ::std::uintptr_t kRva_AFCOBABPJJI = 0x109CCFD0u;
    static constexpr ::std::uintptr_t kRva_CCHAECECCJD = 0x109CD2A0u;
    static constexpr ::std::uintptr_t kRva_JFKKGKEDMLA = 0x109CD4E0u;
    static constexpr ::std::uintptr_t kRva_HHEJNJJAFPM = 0x109CCC90u;
    static constexpr ::std::uintptr_t kRva_GOIKPCMAAMA = 0x109CCA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHKJJCNKNLI_TypeDefinitionIndex = 80844u;
#pragma pack(push, 1)
class DHKJJCNKNLI : public ::Il2CppObject {
public:
    using AutoAbility = ::DHKJJCNKNLI__AutoAbility;
    ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurantGameEntity*>* IAFKBJLIMEK; // 0x10
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x18
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x20
    ::System::Int32 GJLFHJGCFHA; // 0x28
    ::System::Single OIOEJNFDENG; // 0x2C
    ::System::Single BFCBODGGJOD; // 0x30
    ::System::Int32 BPGEELIOMND; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PGBLBOJBDGG*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109CA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PGBLBOJBDGG* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGBLBOJBDGG*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x109CA2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x109CA470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GILNCJKCPDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GILNCJKCPDH { static constexpr ::std::uintptr_t rva = 0x109CA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GILNCJKCPDH"; using Fn = Fn_GILNCJKCPDH; };
    ::System::Void GILNCJKCPDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_GILNCJKCPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_GILNCJKCPDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFLKALFDJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOFLKALFDJE { static constexpr ::std::uintptr_t rva = 0x109CAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFLKALFDJE"; using Fn = Fn_NOFLKALFDJE; };
    ::System::Void NOFLKALFDJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_NOFLKALFDJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_NOFLKALFDJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDLCGAOMIBH = ::System::Void (*)(void*, ::DHKJJCNKNLI__AutoAbility, const ::MethodInfo*);
    struct Hook_CDLCGAOMIBH { static constexpr ::std::uintptr_t rva = 0x109CAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLCGAOMIBH"; using Fn = Fn_CDLCGAOMIBH; };
    ::System::Void CDLCGAOMIBH(::DHKJJCNKNLI__AutoAbility a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_CDLCGAOMIBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHKJJCNKNLI__AutoAbility, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_CDLCGAOMIBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCKGOCFOJBH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_NCKGOCFOJBH { static constexpr ::std::uintptr_t rva = 0x109CB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKGOCFOJBH"; using Fn = Fn_NCKGOCFOJBH; };
    ::System::Void NCKGOCFOJBH(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_NCKGOCFOJBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_NCKGOCFOJBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGFEHDFINKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGFEHDFINKD { static constexpr ::std::uintptr_t rva = 0x109CB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFEHDFINKD"; using Fn = Fn_IGFEHDFINKD; };
    ::System::Void IGFEHDFINKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_IGFEHDFINKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_IGFEHDFINKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CECNNNHJGJP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_CECNNNHJGJP { static constexpr ::std::uintptr_t rva = 0x109CBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECNNNHJGJP"; using Fn = Fn_CECNNNHJGJP; };
    ::System::Void CECNNNHJGJP(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_CECNNNHJGJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_CECNNNHJGJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHHIIMALHAA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_JHHIIMALHAA { static constexpr ::std::uintptr_t rva = 0x109CC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHHIIMALHAA"; using Fn = Fn_JHHIIMALHAA; };
    ::System::Void JHHIIMALHAA(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_JHHIIMALHAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_JHHIIMALHAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGINNILEBFB = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_MGINNILEBFB { static constexpr ::std::uintptr_t rva = 0x109CBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGINNILEBFB"; using Fn = Fn_MGINNILEBFB; };
    ::System::Boolean MGINNILEBFB(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_MGINNILEBFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_MGINNILEBFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOJPGNKCJN = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_JKOJPGNKCJN { static constexpr ::std::uintptr_t rva = 0x109CC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOJPGNKCJN"; using Fn = Fn_JKOJPGNKCJN; };
    ::System::Boolean JKOJPGNKCJN(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_JKOJPGNKCJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_JKOJPGNKCJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMINLKGMCL = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_OHMINLKGMCL { static constexpr ::std::uintptr_t rva = 0x109CC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMINLKGMCL"; using Fn = Fn_OHMINLKGMCL; };
    ::System::Boolean OHMINLKGMCL(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_OHMINLKGMCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_OHMINLKGMCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HINMAAIEFOP = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_HINMAAIEFOP { static constexpr ::std::uintptr_t rva = 0x109CDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINMAAIEFOP"; using Fn = Fn_HINMAAIEFOP; };
    ::System::Boolean HINMAAIEFOP(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_HINMAAIEFOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_HINMAAIEFOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOCNGEMANAN = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_KOCNGEMANAN { static constexpr ::std::uintptr_t rva = 0x109CC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOCNGEMANAN"; using Fn = Fn_KOCNGEMANAN; };
    ::System::Boolean KOCNGEMANAN(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_KOCNGEMANAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_KOCNGEMANAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFCOBABPJJI = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_AFCOBABPJJI { static constexpr ::std::uintptr_t rva = 0x109CCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFCOBABPJJI"; using Fn = Fn_AFCOBABPJJI; };
    ::System::Boolean AFCOBABPJJI(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_AFCOBABPJJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_AFCOBABPJJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCHAECECCJD = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_CCHAECECCJD { static constexpr ::std::uintptr_t rva = 0x109CD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHAECECCJD"; using Fn = Fn_CCHAECECCJD; };
    ::System::Boolean CCHAECECCJD(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_CCHAECECCJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_CCHAECECCJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFKKGKEDMLA = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_JFKKGKEDMLA { static constexpr ::std::uintptr_t rva = 0x109CD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFKKGKEDMLA"; using Fn = Fn_JFKKGKEDMLA; };
    ::System::Boolean JFKKGKEDMLA(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_JFKKGKEDMLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_JFKKGKEDMLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHEJNJJAFPM = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_HHEJNJJAFPM { static constexpr ::std::uintptr_t rva = 0x109CCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHEJNJJAFPM"; using Fn = Fn_HHEJNJJAFPM; };
    ::System::Boolean HHEJNJJAFPM(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_HHEJNJJAFPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_HHEJNJJAFPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOIKPCMAAMA = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_GOIKPCMAAMA { static constexpr ::std::uintptr_t rva = 0x109CCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIKPCMAAMA"; using Fn = Fn_GOIKPCMAAMA; };
    ::System::Boolean GOIKPCMAAMA(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKJJCNKNLI_GOIKPCMAAMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKJJCNKNLI_GOIKPCMAAMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHKJJCNKNLI) == 0x38, "DHKJJCNKNLI size mismatch");
static_assert(offsetof(DHKJJCNKNLI, IAFKBJLIMEK) == 0x10, "DHKJJCNKNLI.IAFKBJLIMEK offset mismatch");
static_assert(offsetof(DHKJJCNKNLI, EEFMDEHLLFI) == 0x18, "DHKJJCNKNLI.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DHKJJCNKNLI, PDENFEFCAGN) == 0x20, "DHKJJCNKNLI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DHKJJCNKNLI, GJLFHJGCFHA) == 0x28, "DHKJJCNKNLI.GJLFHJGCFHA offset mismatch");
static_assert(offsetof(DHKJJCNKNLI, OIOEJNFDENG) == 0x2C, "DHKJJCNKNLI.OIOEJNFDENG offset mismatch");
static_assert(offsetof(DHKJJCNKNLI, BFCBODGGJOD) == 0x30, "DHKJJCNKNLI.BFCBODGGJOD offset mismatch");
static_assert(offsetof(DHKJJCNKNLI, BPGEELIOMND) == 0x34, "DHKJJCNKNLI.BPGEELIOMND offset mismatch");
UNITYSDK_DIAG_POP
