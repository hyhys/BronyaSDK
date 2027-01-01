#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JAIHODJEIMI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF60D70)
#define JAIHODJEIMI_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xBF5FE40)
#define JAIHODJEIMI_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xBF5FE90)
#define JAIHODJEIMI_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0xBF5FEA0)
#define JAIHODJEIMI_IGOGDDNGCLN_OFFSET UNITYSDK_OFFSET(0xBF5FEB0)
#define JAIHODJEIMI_BJHAIOCHDCL_OFFSET UNITYSDK_OFFSET(0xBF5FED0)
#define JAIHODJEIMI_HBLNPAMBJEO_OFFSET UNITYSDK_OFFSET(0xBF5FEF0)
#define JAIHODJEIMI_MDIEKGGLDOM_OFFSET UNITYSDK_OFFSET(0xBF5FF10)
#define JAIHODJEIMI_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xBF60130)
#define JAIHODJEIMI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF60140)
#define JAIHODJEIMI_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0xBF601C0)
#define JAIHODJEIMI_IOBHCBCHBLF_OFFSET UNITYSDK_OFFSET(0xBF60990)
#define JAIHODJEIMI_IALPIAAMOAL_OFFSET UNITYSDK_OFFSET(0xBF60220)
#define JAIHODJEIMI_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xBF60A80)
#define JAIHODJEIMI_GMNNCNOMEIF_OFFSET UNITYSDK_OFFSET(0xBF5FF70)
#define JAIHODJEIMI_EMLCAKJEFLC_OFFSET UNITYSDK_OFFSET(0xBF60C90)

namespace offsets {
struct JAIHODJEIMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56588u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x18u;
    static constexpr ::std::size_t kField_HNAKNKGOJII = 0x20u;
    static constexpr ::std::size_t kField_PPANINAEOFD = 0x28u;
    static constexpr ::std::size_t kField_IACHHFMCKMC = 0x30u;
    static constexpr ::std::size_t kField_m_CharacterName_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF60D70u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xBF5FE40u;
    static constexpr int kSlot_MJGKNFEILLI = 4;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xBF5FE90u;
    static constexpr int kSlot_MMFEEJAHPLJ = 5;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0xBF5FEA0u;
    static constexpr int kSlot_EGHLNHCEBGA = 6;
    static constexpr ::std::uintptr_t kRva_IGOGDDNGCLN = 0xBF5FEB0u;
    static constexpr int kSlot_IGOGDDNGCLN = 7;
    static constexpr ::std::uintptr_t kRva_BJHAIOCHDCL = 0xBF5FED0u;
    static constexpr int kSlot_BJHAIOCHDCL = 8;
    static constexpr ::std::uintptr_t kRva_HBLNPAMBJEO = 0xBF5FEF0u;
    static constexpr int kSlot_HBLNPAMBJEO = 9;
    static constexpr ::std::uintptr_t kRva_MDIEKGGLDOM = 0xBF5FF10u;
    static constexpr int kSlot_MDIEKGGLDOM = 10;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xBF60130u;
    static constexpr int kSlot_get_CharacterName = 11;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBF60140u;
    static constexpr ::std::uintptr_t kRva_PNFAHABNEMH = 0xBF601C0u;
    static constexpr int kSlot_PNFAHABNEMH = 12;
    static constexpr ::std::uintptr_t kRva_IOBHCBCHBLF = 0xBF60990u;
    static constexpr ::std::uintptr_t kRva_IALPIAAMOAL = 0xBF60220u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xBF60A80u;
    static constexpr int kSlot_MDGNJPIMCPH = 13;
    static constexpr ::std::uintptr_t kRva_GMNNCNOMEIF = 0xBF5FF70u;
    static constexpr ::std::uintptr_t kRva_EMLCAKJEFLC = 0xBF60C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAIHODJEIMI_TypeDefinitionIndex = 56588u;
#pragma pack(push, 1)
class JAIHODJEIMI : public ::Il2CppObject {
public:
    ::RPG::GameCore::RtDefenceUnitRow* IBPBJBOKKMF; // 0x10
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x18
    ::Il2CppList<::KFBLAAJJHKF*>* HNAKNKGOJII; // 0x20
    ::RPG::GameCore::RtCharacterConfig* PPANINAEOFD; // 0x28
    ::System::UInt32 IACHHFMCKMC; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_CharacterName_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF60D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xBF5FE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMFEEJAHPLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xBF5FE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::Il2CppObject* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMFEEJAHPLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0xBF5FEA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtCharacterConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterConfig* CallVirtual_EGHLNHCEBGA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IGOGDDNGCLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IGOGDDNGCLN { static constexpr ::std::uintptr_t rva = 0xBF5FEB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IGOGDDNGCLN"; using Fn = Fn_IGOGDDNGCLN; };
    ::System::String* IGOGDDNGCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_IGOGDDNGCLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_IGOGDDNGCLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IGOGDDNGCLN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJHAIOCHDCL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BJHAIOCHDCL { static constexpr ::std::uintptr_t rva = 0xBF5FED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BJHAIOCHDCL"; using Fn = Fn_BJHAIOCHDCL; };
    ::System::String* BJHAIOCHDCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_BJHAIOCHDCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_BJHAIOCHDCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BJHAIOCHDCL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HBLNPAMBJEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HBLNPAMBJEO { static constexpr ::std::uintptr_t rva = 0xBF5FEF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HBLNPAMBJEO"; using Fn = Fn_HBLNPAMBJEO; };
    ::System::String* HBLNPAMBJEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_HBLNPAMBJEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_HBLNPAMBJEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HBLNPAMBJEO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MDIEKGGLDOM = ::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MDIEKGGLDOM { static constexpr ::std::uintptr_t rva = 0xBF5FF10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MDIEKGGLDOM"; using Fn = Fn_MDIEKGGLDOM; };
    ::Il2CppList<::KFBLAAJJHKF*>* MDIEKGGLDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_MDIEKGGLDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_MDIEKGGLDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::KFBLAAJJHKF*>* CallVirtual_MDIEKGGLDOM() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::KFBLAAJJHKF*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xBF60130u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KPJGDHLENIP = ::JAIHODJEIMI* (*)(void*, ::RPG::GameCore::RtDefenceUnitRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBF60140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::JAIHODJEIMI* KPJGDHLENIP(::RPG::GameCore::RtDefenceUnitRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAIHODJEIMI* (*)(void*, ::RPG::GameCore::RtDefenceUnitRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNFAHABNEMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PNFAHABNEMH { static constexpr ::std::uintptr_t rva = 0xBF601C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PNFAHABNEMH"; using Fn = Fn_PNFAHABNEMH; };
    ::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_PNFAHABNEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_PNFAHABNEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PNFAHABNEMH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_IOBHCBCHBLF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IOBHCBCHBLF { static constexpr ::std::uintptr_t rva = 0xBF60990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBHCBCHBLF"; using Fn = Fn_IOBHCBCHBLF; };
    ::System::Void IOBHCBCHBLF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_IOBHCBCHBLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_IOBHCBCHBLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IALPIAAMOAL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IALPIAAMOAL { static constexpr ::std::uintptr_t rva = 0xBF60220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALPIAAMOAL"; using Fn = Fn_IALPIAAMOAL; };
    ::System::Void IALPIAAMOAL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_IALPIAAMOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_IALPIAAMOAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xBF60A80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GMNNCNOMEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMNNCNOMEIF { static constexpr ::std::uintptr_t rva = 0xBF5FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNNCNOMEIF"; using Fn = Fn_GMNNCNOMEIF; };
    ::System::Void GMNNCNOMEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_GMNNCNOMEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_GMNNCNOMEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMLCAKJEFLC = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_EMLCAKJEFLC { static constexpr ::std::uintptr_t rva = 0xBF60C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLCAKJEFLC"; using Fn = Fn_EMLCAKJEFLC; };
    ::RPG::AvatarSystem::IAvatar* EMLCAKJEFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIHODJEIMI_EMLCAKJEFLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIHODJEIMI_EMLCAKJEFLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAIHODJEIMI) == 0x48, "JAIHODJEIMI size mismatch");
static_assert(offsetof(JAIHODJEIMI, IBPBJBOKKMF) == 0x10, "JAIHODJEIMI.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(JAIHODJEIMI, BBBMGEAKHEB) == 0x18, "JAIHODJEIMI.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(JAIHODJEIMI, HNAKNKGOJII) == 0x20, "JAIHODJEIMI.HNAKNKGOJII offset mismatch");
static_assert(offsetof(JAIHODJEIMI, PPANINAEOFD) == 0x28, "JAIHODJEIMI.PPANINAEOFD offset mismatch");
static_assert(offsetof(JAIHODJEIMI, IACHHFMCKMC) == 0x30, "JAIHODJEIMI.IACHHFMCKMC offset mismatch");
static_assert(offsetof(JAIHODJEIMI, m_CharacterName_k_u_BackingField) == 0x38, "JAIHODJEIMI.m_CharacterName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
