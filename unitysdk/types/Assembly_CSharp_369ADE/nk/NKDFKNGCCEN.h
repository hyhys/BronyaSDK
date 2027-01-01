#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NKDFKNGCCEN_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC46E0)
#define NKDFKNGCCEN_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xCCC2E70)
#define NKDFKNGCCEN_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xCCC2EC0)
#define NKDFKNGCCEN_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0xCCC2ED0)
#define NKDFKNGCCEN_IGOGDDNGCLN_OFFSET UNITYSDK_OFFSET(0xCCC2EE0)
#define NKDFKNGCCEN_BJHAIOCHDCL_OFFSET UNITYSDK_OFFSET(0xCCC2F00)
#define NKDFKNGCCEN_HBLNPAMBJEO_OFFSET UNITYSDK_OFFSET(0xCCC2F20)
#define NKDFKNGCCEN_DANJFOLEJAN_OFFSET UNITYSDK_OFFSET(0xCCC2F40)
#define NKDFKNGCCEN_MDIEKGGLDOM_OFFSET UNITYSDK_OFFSET(0xCCC2F50)
#define NKDFKNGCCEN_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xCCC3630)
#define NKDFKNGCCEN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCCC3660)
#define NKDFKNGCCEN_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0xCCC37A0)
#define NKDFKNGCCEN_IOBHCBCHBLF_OFFSET UNITYSDK_OFFSET(0xCCC3F20)
#define NKDFKNGCCEN_IALPIAAMOAL_OFFSET UNITYSDK_OFFSET(0xCCC3800)
#define NKDFKNGCCEN_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xCCC4390)
#define NKDFKNGCCEN_GMNNCNOMEIF_OFFSET UNITYSDK_OFFSET(0xCCC2FB0)

namespace offsets {
struct NKDFKNGCCEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56505u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPANINAEOFD = 0x10u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x18u;
    static constexpr ::std::size_t kField_HIEEEPAGOCI = 0x20u;
    static constexpr ::std::size_t kField_HNAKNKGOJII = 0x28u;
    static constexpr ::std::size_t kField_KGJNIDHBIBA = 0x30u;
    static constexpr ::std::size_t kField_NMKMPHMNJDE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC46E0u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xCCC2E70u;
    static constexpr int kSlot_MJGKNFEILLI = 5;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xCCC2EC0u;
    static constexpr int kSlot_MMFEEJAHPLJ = 6;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0xCCC2ED0u;
    static constexpr int kSlot_EGHLNHCEBGA = 7;
    static constexpr ::std::uintptr_t kRva_IGOGDDNGCLN = 0xCCC2EE0u;
    static constexpr int kSlot_IGOGDDNGCLN = 8;
    static constexpr ::std::uintptr_t kRva_BJHAIOCHDCL = 0xCCC2F00u;
    static constexpr int kSlot_BJHAIOCHDCL = 9;
    static constexpr ::std::uintptr_t kRva_HBLNPAMBJEO = 0xCCC2F20u;
    static constexpr int kSlot_HBLNPAMBJEO = 10;
    static constexpr ::std::uintptr_t kRva_DANJFOLEJAN = 0xCCC2F40u;
    static constexpr int kSlot_DANJFOLEJAN = 4;
    static constexpr ::std::uintptr_t kRva_MDIEKGGLDOM = 0xCCC2F50u;
    static constexpr int kSlot_MDIEKGGLDOM = 11;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xCCC3630u;
    static constexpr int kSlot_get_CharacterName = 12;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCCC3660u;
    static constexpr ::std::uintptr_t kRva_PNFAHABNEMH = 0xCCC37A0u;
    static constexpr int kSlot_PNFAHABNEMH = 13;
    static constexpr ::std::uintptr_t kRva_IOBHCBCHBLF = 0xCCC3F20u;
    static constexpr ::std::uintptr_t kRva_IALPIAAMOAL = 0xCCC3800u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xCCC4390u;
    static constexpr int kSlot_MDGNJPIMCPH = 14;
    static constexpr ::std::uintptr_t kRva_GMNNCNOMEIF = 0xCCC2FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKDFKNGCCEN_TypeDefinitionIndex = 56505u;
#pragma pack(push, 1)
class NKDFKNGCCEN : public ::Il2CppObject {
public:
    ::RPG::GameCore::RtCharacterConfig* PPANINAEOFD; // 0x10
    ::RPG::GameCore::ILBattleMonsterConfigRow* IBPBJBOKKMF; // 0x18
    ::RPG::GameCore::ILBattleStageConfigRow* HIEEEPAGOCI; // 0x20
    ::Il2CppList<::KFBLAAJJHKF*>* HNAKNKGOJII; // 0x28
    ::RPG::GameCore::ILEliteGroupConfigRow* KGJNIDHBIBA; // 0x30
    ::RPG::GameCore::ILHardLevelGroupConfigRow* NMKMPHMNJDE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xCCC2E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MMFEEJAHPLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xCCC2EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::Il2CppObject* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMFEEJAHPLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0xCCC2ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtCharacterConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterConfig* CallVirtual_EGHLNHCEBGA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IGOGDDNGCLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IGOGDDNGCLN { static constexpr ::std::uintptr_t rva = 0xCCC2EE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IGOGDDNGCLN"; using Fn = Fn_IGOGDDNGCLN; };
    ::System::String* IGOGDDNGCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_IGOGDDNGCLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_IGOGDDNGCLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IGOGDDNGCLN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BJHAIOCHDCL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BJHAIOCHDCL { static constexpr ::std::uintptr_t rva = 0xCCC2F00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BJHAIOCHDCL"; using Fn = Fn_BJHAIOCHDCL; };
    ::System::String* BJHAIOCHDCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_BJHAIOCHDCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_BJHAIOCHDCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BJHAIOCHDCL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HBLNPAMBJEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HBLNPAMBJEO { static constexpr ::std::uintptr_t rva = 0xCCC2F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HBLNPAMBJEO"; using Fn = Fn_HBLNPAMBJEO; };
    ::System::String* HBLNPAMBJEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_HBLNPAMBJEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_HBLNPAMBJEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HBLNPAMBJEO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DANJFOLEJAN = ::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*);
    struct Hook_DANJFOLEJAN { static constexpr ::std::uintptr_t rva = 0xCCC2F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DANJFOLEJAN"; using Fn = Fn_DANJFOLEJAN; };
    ::RPG::GameCore::ILBattleCharacterLocation DANJFOLEJAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_DANJFOLEJAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_DANJFOLEJAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ILBattleCharacterLocation CallVirtual_DANJFOLEJAN() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ILBattleCharacterLocation>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MDIEKGGLDOM = ::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MDIEKGGLDOM { static constexpr ::std::uintptr_t rva = 0xCCC2F50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MDIEKGGLDOM"; using Fn = Fn_MDIEKGGLDOM; };
    ::Il2CppList<::KFBLAAJJHKF*>* MDIEKGGLDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_MDIEKGGLDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_MDIEKGGLDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::KFBLAAJJHKF*>* CallVirtual_MDIEKGGLDOM() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::KFBLAAJJHKF*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xCCC3630u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_KPJGDHLENIP = ::NKDFKNGCCEN* (*)(void*, ::RPG::GameCore::ILBattleMonsterConfigRow*, ::RPG::GameCore::ILBattleStageConfigRow*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCCC3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::NKDFKNGCCEN* KPJGDHLENIP(::RPG::GameCore::ILBattleMonsterConfigRow* a1, ::RPG::GameCore::ILBattleStageConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKDFKNGCCEN* (*)(void*, ::RPG::GameCore::ILBattleMonsterConfigRow*, ::RPG::GameCore::ILBattleStageConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNFAHABNEMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PNFAHABNEMH { static constexpr ::std::uintptr_t rva = 0xCCC37A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "PNFAHABNEMH"; using Fn = Fn_PNFAHABNEMH; };
    ::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_PNFAHABNEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_PNFAHABNEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PNFAHABNEMH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_IOBHCBCHBLF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IOBHCBCHBLF { static constexpr ::std::uintptr_t rva = 0xCCC3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBHCBCHBLF"; using Fn = Fn_IOBHCBCHBLF; };
    ::System::Void IOBHCBCHBLF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_IOBHCBCHBLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_IOBHCBCHBLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IALPIAAMOAL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IALPIAAMOAL { static constexpr ::std::uintptr_t rva = 0xCCC3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALPIAAMOAL"; using Fn = Fn_IALPIAAMOAL; };
    ::System::Void IALPIAAMOAL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_IALPIAAMOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_IALPIAAMOAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xCCC4390u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GMNNCNOMEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMNNCNOMEIF { static constexpr ::std::uintptr_t rva = 0xCCC2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNNCNOMEIF"; using Fn = Fn_GMNNCNOMEIF; };
    ::System::Void GMNNCNOMEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDFKNGCCEN_GMNNCNOMEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDFKNGCCEN_GMNNCNOMEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKDFKNGCCEN) == 0x40, "NKDFKNGCCEN size mismatch");
static_assert(offsetof(NKDFKNGCCEN, PPANINAEOFD) == 0x10, "NKDFKNGCCEN.PPANINAEOFD offset mismatch");
static_assert(offsetof(NKDFKNGCCEN, IBPBJBOKKMF) == 0x18, "NKDFKNGCCEN.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(NKDFKNGCCEN, HIEEEPAGOCI) == 0x20, "NKDFKNGCCEN.HIEEEPAGOCI offset mismatch");
static_assert(offsetof(NKDFKNGCCEN, HNAKNKGOJII) == 0x28, "NKDFKNGCCEN.HNAKNKGOJII offset mismatch");
static_assert(offsetof(NKDFKNGCCEN, KGJNIDHBIBA) == 0x30, "NKDFKNGCCEN.KGJNIDHBIBA offset mismatch");
static_assert(offsetof(NKDFKNGCCEN, NMKMPHMNJDE) == 0x38, "NKDFKNGCCEN.NMKMPHMNJDE offset mismatch");
UNITYSDK_DIAG_POP
