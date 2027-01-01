#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PFKMBOGGEPE_CTOR_OFFSET UNITYSDK_OFFSET(0xD3493E0)
#define PFKMBOGGEPE_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xD3485D0)
#define PFKMBOGGEPE_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xD348620)
#define PFKMBOGGEPE_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0xD348630)
#define PFKMBOGGEPE_IGOGDDNGCLN_OFFSET UNITYSDK_OFFSET(0xD348640)
#define PFKMBOGGEPE_BJHAIOCHDCL_OFFSET UNITYSDK_OFFSET(0xD348660)
#define PFKMBOGGEPE_HBLNPAMBJEO_OFFSET UNITYSDK_OFFSET(0xD348680)
#define PFKMBOGGEPE_MDIEKGGLDOM_OFFSET UNITYSDK_OFFSET(0xD3486A0)
#define PFKMBOGGEPE_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xD3488C0)
#define PFKMBOGGEPE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD3488D0)
#define PFKMBOGGEPE_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0xD348950)
#define PFKMBOGGEPE_IOBHCBCHBLF_OFFSET UNITYSDK_OFFSET(0xD349070)
#define PFKMBOGGEPE_IALPIAAMOAL_OFFSET UNITYSDK_OFFSET(0xD3489B0)
#define PFKMBOGGEPE_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xD349160)
#define PFKMBOGGEPE_GMNNCNOMEIF_OFFSET UNITYSDK_OFFSET(0xD348700)
#define PFKMBOGGEPE_EMLCAKJEFLC_OFFSET UNITYSDK_OFFSET(0xD349300)

namespace offsets {
struct PFKMBOGGEPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56590u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x10u;
    static constexpr ::std::size_t kField_PPANINAEOFD = 0x18u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x20u;
    static constexpr ::std::size_t kField_HNAKNKGOJII = 0x28u;
    static constexpr ::std::size_t kField_m_CharacterName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_IACHHFMCKMC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3493E0u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xD3485D0u;
    static constexpr int kSlot_MJGKNFEILLI = 4;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xD348620u;
    static constexpr int kSlot_MMFEEJAHPLJ = 5;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0xD348630u;
    static constexpr int kSlot_EGHLNHCEBGA = 6;
    static constexpr ::std::uintptr_t kRva_IGOGDDNGCLN = 0xD348640u;
    static constexpr int kSlot_IGOGDDNGCLN = 7;
    static constexpr ::std::uintptr_t kRva_BJHAIOCHDCL = 0xD348660u;
    static constexpr int kSlot_BJHAIOCHDCL = 8;
    static constexpr ::std::uintptr_t kRva_HBLNPAMBJEO = 0xD348680u;
    static constexpr int kSlot_HBLNPAMBJEO = 9;
    static constexpr ::std::uintptr_t kRva_MDIEKGGLDOM = 0xD3486A0u;
    static constexpr int kSlot_MDIEKGGLDOM = 10;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xD3488C0u;
    static constexpr int kSlot_get_CharacterName = 11;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD3488D0u;
    static constexpr ::std::uintptr_t kRva_PNFAHABNEMH = 0xD348950u;
    static constexpr int kSlot_PNFAHABNEMH = 12;
    static constexpr ::std::uintptr_t kRva_IOBHCBCHBLF = 0xD349070u;
    static constexpr ::std::uintptr_t kRva_IALPIAAMOAL = 0xD3489B0u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xD349160u;
    static constexpr int kSlot_MDGNJPIMCPH = 13;
    static constexpr ::std::uintptr_t kRva_GMNNCNOMEIF = 0xD348700u;
    static constexpr ::std::uintptr_t kRva_EMLCAKJEFLC = 0xD349300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFKMBOGGEPE_TypeDefinitionIndex = 56590u;
#pragma pack(push, 1)
class PFKMBOGGEPE : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
    ::RPG::GameCore::RtCharacterConfig* PPANINAEOFD; // 0x18
    ::RPG::GameCore::RtDefenceUnitRow* IBPBJBOKKMF; // 0x20
    ::Il2CppList<::KFBLAAJJHKF*>* HNAKNKGOJII; // 0x28
    ::RPG::Client::TextID m_CharacterName_k_u_BackingField; // 0x30
    ::System::UInt32 IACHHFMCKMC; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3493E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xD3485D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMFEEJAHPLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xD348620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::Il2CppObject* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMFEEJAHPLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0xD348630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtCharacterConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterConfig* CallVirtual_EGHLNHCEBGA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IGOGDDNGCLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IGOGDDNGCLN { static constexpr ::std::uintptr_t rva = 0xD348640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IGOGDDNGCLN"; using Fn = Fn_IGOGDDNGCLN; };
    ::System::String* IGOGDDNGCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_IGOGDDNGCLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_IGOGDDNGCLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IGOGDDNGCLN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJHAIOCHDCL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BJHAIOCHDCL { static constexpr ::std::uintptr_t rva = 0xD348660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BJHAIOCHDCL"; using Fn = Fn_BJHAIOCHDCL; };
    ::System::String* BJHAIOCHDCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_BJHAIOCHDCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_BJHAIOCHDCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BJHAIOCHDCL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HBLNPAMBJEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HBLNPAMBJEO { static constexpr ::std::uintptr_t rva = 0xD348680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HBLNPAMBJEO"; using Fn = Fn_HBLNPAMBJEO; };
    ::System::String* HBLNPAMBJEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_HBLNPAMBJEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_HBLNPAMBJEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HBLNPAMBJEO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MDIEKGGLDOM = ::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MDIEKGGLDOM { static constexpr ::std::uintptr_t rva = 0xD3486A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MDIEKGGLDOM"; using Fn = Fn_MDIEKGGLDOM; };
    ::Il2CppList<::KFBLAAJJHKF*>* MDIEKGGLDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_MDIEKGGLDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_MDIEKGGLDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::KFBLAAJJHKF*>* CallVirtual_MDIEKGGLDOM() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::KFBLAAJJHKF*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xD3488C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KPJGDHLENIP = ::PFKMBOGGEPE* (*)(void*, ::RPG::GameCore::RtDefenceUnitRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD3488D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::PFKMBOGGEPE* KPJGDHLENIP(::RPG::GameCore::RtDefenceUnitRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFKMBOGGEPE* (*)(void*, ::RPG::GameCore::RtDefenceUnitRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNFAHABNEMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PNFAHABNEMH { static constexpr ::std::uintptr_t rva = 0xD348950u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PNFAHABNEMH"; using Fn = Fn_PNFAHABNEMH; };
    ::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_PNFAHABNEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_PNFAHABNEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PNFAHABNEMH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_IOBHCBCHBLF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IOBHCBCHBLF { static constexpr ::std::uintptr_t rva = 0xD349070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBHCBCHBLF"; using Fn = Fn_IOBHCBCHBLF; };
    ::System::Void IOBHCBCHBLF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_IOBHCBCHBLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_IOBHCBCHBLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IALPIAAMOAL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IALPIAAMOAL { static constexpr ::std::uintptr_t rva = 0xD3489B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALPIAAMOAL"; using Fn = Fn_IALPIAAMOAL; };
    ::System::Void IALPIAAMOAL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_IALPIAAMOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_IALPIAAMOAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xD349160u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GMNNCNOMEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMNNCNOMEIF { static constexpr ::std::uintptr_t rva = 0xD348700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNNCNOMEIF"; using Fn = Fn_GMNNCNOMEIF; };
    ::System::Void GMNNCNOMEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_GMNNCNOMEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_GMNNCNOMEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMLCAKJEFLC = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_EMLCAKJEFLC { static constexpr ::std::uintptr_t rva = 0xD349300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLCAKJEFLC"; using Fn = Fn_EMLCAKJEFLC; };
    ::RPG::AvatarSystem::IAvatar* EMLCAKJEFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKMBOGGEPE_EMLCAKJEFLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKMBOGGEPE_EMLCAKJEFLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFKMBOGGEPE) == 0x48, "PFKMBOGGEPE size mismatch");
static_assert(offsetof(PFKMBOGGEPE, BBBMGEAKHEB) == 0x10, "PFKMBOGGEPE.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(PFKMBOGGEPE, PPANINAEOFD) == 0x18, "PFKMBOGGEPE.PPANINAEOFD offset mismatch");
static_assert(offsetof(PFKMBOGGEPE, IBPBJBOKKMF) == 0x20, "PFKMBOGGEPE.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(PFKMBOGGEPE, HNAKNKGOJII) == 0x28, "PFKMBOGGEPE.HNAKNKGOJII offset mismatch");
static_assert(offsetof(PFKMBOGGEPE, m_CharacterName_k_u_BackingField) == 0x30, "PFKMBOGGEPE.m_CharacterName_k_u_BackingField offset mismatch");
static_assert(offsetof(PFKMBOGGEPE, IACHHFMCKMC) == 0x40, "PFKMBOGGEPE.IACHHFMCKMC offset mismatch");
UNITYSDK_DIAG_POP
