#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CGBBIEICFGH_CTOR_OFFSET UNITYSDK_OFFSET(0xE0056D0)
#define CGBBIEICFGH_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xE0052A0)
#define CGBBIEICFGH_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xE0052B0)
#define CGBBIEICFGH_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0xE0052C0)
#define CGBBIEICFGH_IGOGDDNGCLN_OFFSET UNITYSDK_OFFSET(0xE0052D0)
#define CGBBIEICFGH_BJHAIOCHDCL_OFFSET UNITYSDK_OFFSET(0xE0052E0)
#define CGBBIEICFGH_HBLNPAMBJEO_OFFSET UNITYSDK_OFFSET(0xE0052F0)
#define CGBBIEICFGH_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xE005300)
#define CGBBIEICFGH_MDIEKGGLDOM_OFFSET UNITYSDK_OFFSET(0xE005310)
#define CGBBIEICFGH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE005590)
#define CGBBIEICFGH_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0xE005630)
#define CGBBIEICFGH_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xE005680)
#define CGBBIEICFGH_GMNNCNOMEIF_OFFSET UNITYSDK_OFFSET(0xE005370)

namespace offsets {
struct CGBBIEICFGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56360u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLCHDCHBCAL = 0x10u;
    static constexpr ::std::size_t kField_HNAKNKGOJII = 0x18u;
    static constexpr ::std::size_t kField_PPANINAEOFD = 0x20u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x28u;
    static constexpr ::std::size_t kField_ANOPNMFJLMI = 0x30u;
    static constexpr ::std::size_t kField_m_CharacterName_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0056D0u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xE0052A0u;
    static constexpr int kSlot_MJGKNFEILLI = 4;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xE0052B0u;
    static constexpr int kSlot_MMFEEJAHPLJ = 5;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0xE0052C0u;
    static constexpr int kSlot_EGHLNHCEBGA = 6;
    static constexpr ::std::uintptr_t kRva_IGOGDDNGCLN = 0xE0052D0u;
    static constexpr int kSlot_IGOGDDNGCLN = 7;
    static constexpr ::std::uintptr_t kRva_BJHAIOCHDCL = 0xE0052E0u;
    static constexpr int kSlot_BJHAIOCHDCL = 8;
    static constexpr ::std::uintptr_t kRva_HBLNPAMBJEO = 0xE0052F0u;
    static constexpr int kSlot_HBLNPAMBJEO = 9;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xE005300u;
    static constexpr int kSlot_get_CharacterName = 11;
    static constexpr ::std::uintptr_t kRva_MDIEKGGLDOM = 0xE005310u;
    static constexpr int kSlot_MDIEKGGLDOM = 10;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE005590u;
    static constexpr ::std::uintptr_t kRva_PNFAHABNEMH = 0xE005630u;
    static constexpr int kSlot_PNFAHABNEMH = 12;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xE005680u;
    static constexpr int kSlot_MDGNJPIMCPH = 13;
    static constexpr ::std::uintptr_t kRva_GMNNCNOMEIF = 0xE005370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGBBIEICFGH_TypeDefinitionIndex = 56360u;
#pragma pack(push, 1)
class CGBBIEICFGH : public ::Il2CppObject {
public:
    ::System::String* NLCHDCHBCAL; // 0x10
    ::Il2CppList<::KFBLAAJJHKF*>* HNAKNKGOJII; // 0x18
    ::RPG::GameCore::RtCharacterConfig* PPANINAEOFD; // 0x20
    ::Il2CppObject* IBPBJBOKKMF; // 0x28
    ::System::UInt32 ANOPNMFJLMI; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_CharacterName_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0056D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xE0052A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMFEEJAHPLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xE0052B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::Il2CppObject* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMFEEJAHPLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0xE0052C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtCharacterConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterConfig* CallVirtual_EGHLNHCEBGA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IGOGDDNGCLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IGOGDDNGCLN { static constexpr ::std::uintptr_t rva = 0xE0052D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IGOGDDNGCLN"; using Fn = Fn_IGOGDDNGCLN; };
    ::System::String* IGOGDDNGCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_IGOGDDNGCLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_IGOGDDNGCLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IGOGDDNGCLN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJHAIOCHDCL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BJHAIOCHDCL { static constexpr ::std::uintptr_t rva = 0xE0052E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BJHAIOCHDCL"; using Fn = Fn_BJHAIOCHDCL; };
    ::System::String* BJHAIOCHDCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_BJHAIOCHDCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_BJHAIOCHDCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BJHAIOCHDCL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HBLNPAMBJEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HBLNPAMBJEO { static constexpr ::std::uintptr_t rva = 0xE0052F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HBLNPAMBJEO"; using Fn = Fn_HBLNPAMBJEO; };
    ::System::String* HBLNPAMBJEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_HBLNPAMBJEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_HBLNPAMBJEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HBLNPAMBJEO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xE005300u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MDIEKGGLDOM = ::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MDIEKGGLDOM { static constexpr ::std::uintptr_t rva = 0xE005310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MDIEKGGLDOM"; using Fn = Fn_MDIEKGGLDOM; };
    ::Il2CppList<::KFBLAAJJHKF*>* MDIEKGGLDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_MDIEKGGLDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_MDIEKGGLDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::KFBLAAJJHKF*>* CallVirtual_MDIEKGGLDOM() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::KFBLAAJJHKF*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KPJGDHLENIP = ::CGBBIEICFGH* (*)(void*, ::System::UInt32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE005590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::CGBBIEICFGH* KPJGDHLENIP(::System::UInt32 a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGBBIEICFGH* (*)(void*, ::System::UInt32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PNFAHABNEMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PNFAHABNEMH { static constexpr ::std::uintptr_t rva = 0xE005630u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PNFAHABNEMH"; using Fn = Fn_PNFAHABNEMH; };
    ::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_PNFAHABNEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_PNFAHABNEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PNFAHABNEMH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xE005680u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GMNNCNOMEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMNNCNOMEIF { static constexpr ::std::uintptr_t rva = 0xE005370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNNCNOMEIF"; using Fn = Fn_GMNNCNOMEIF; };
    ::System::Void GMNNCNOMEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBBIEICFGH_GMNNCNOMEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBBIEICFGH_GMNNCNOMEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGBBIEICFGH) == 0x48, "CGBBIEICFGH size mismatch");
static_assert(offsetof(CGBBIEICFGH, NLCHDCHBCAL) == 0x10, "CGBBIEICFGH.NLCHDCHBCAL offset mismatch");
static_assert(offsetof(CGBBIEICFGH, HNAKNKGOJII) == 0x18, "CGBBIEICFGH.HNAKNKGOJII offset mismatch");
static_assert(offsetof(CGBBIEICFGH, PPANINAEOFD) == 0x20, "CGBBIEICFGH.PPANINAEOFD offset mismatch");
static_assert(offsetof(CGBBIEICFGH, IBPBJBOKKMF) == 0x28, "CGBBIEICFGH.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(CGBBIEICFGH, ANOPNMFJLMI) == 0x30, "CGBBIEICFGH.ANOPNMFJLMI offset mismatch");
static_assert(offsetof(CGBBIEICFGH, m_CharacterName_k_u_BackingField) == 0x38, "CGBBIEICFGH.m_CharacterName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
