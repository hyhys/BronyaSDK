#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JKBIEMINMGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC1264D0)
#define JKBIEMINMGK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC125C20)
#define JKBIEMINMGK_CLEAR_OFFSET UNITYSDK_OFFSET(0xC125E10)
#define JKBIEMINMGK_CAGLJEMEJIK_OFFSET UNITYSDK_OFFSET(0xC125EE0)
#define JKBIEMINMGK_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0xC126100)
#define JKBIEMINMGK_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC126470)
#define JKBIEMINMGK_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xC126480)
#define JKBIEMINMGK_OHNHPOFCONB_OFFSET UNITYSDK_OFFSET(0xC126490)
#define JKBIEMINMGK_LNPKOHGKNCE_OFFSET UNITYSDK_OFFSET(0xC126420)
#define JKBIEMINMGK_NAOCLAFJJEM_OFFSET UNITYSDK_OFFSET(0xC126060)

namespace offsets {
struct JKBIEMINMGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56490u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEALMIACFLL = 0x10u;
    static constexpr ::std::size_t kField_EBBIAPFOPBF = 0x18u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_FIEEGPOIEAF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1264D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC125C20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC125E10u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_CAGLJEMEJIK = 0xC125EE0u;
    static constexpr int kSlot_CAGLJEMEJIK = 6;
    static constexpr ::std::uintptr_t kRva_ABOFOMGHGJM = 0xC126100u;
    static constexpr int kSlot_ABOFOMGHGJM = 9;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xC126470u;
    static constexpr int kSlot_get_Owner = 7;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xC126480u;
    static constexpr int kSlot_set_Owner = 8;
    static constexpr ::std::uintptr_t kRva_OHNHPOFCONB = 0xC126490u;
    static constexpr int kSlot_OHNHPOFCONB = 4;
    static constexpr ::std::uintptr_t kRva_LNPKOHGKNCE = 0xC126420u;
    static constexpr int kSlot_LNPKOHGKNCE = 5;
    static constexpr ::std::uintptr_t kRva_NAOCLAFJJEM = 0xC126060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKBIEMINMGK_TypeDefinitionIndex = 56490u;
#pragma pack(push, 1)
class JKBIEMINMGK : public ::Il2CppObject {
public:
    ::MOMODPMFIKE* NEALMIACFLL; // 0x10
    ::MOMODPMFIKE* EBBIAPFOPBF; // 0x18
    ::MOMODPMFIKE* m_Owner_k_u_BackingField; // 0x20
    ::MOMODPMFIKE* FIEEGPOIEAF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1264D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC125C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC125E10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAGLJEMEJIK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_CAGLJEMEJIK { static constexpr ::std::uintptr_t rva = 0xC125EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CAGLJEMEJIK"; using Fn = Fn_CAGLJEMEJIK; };
    ::System::Void CAGLJEMEJIK(::RPG::GameCore::FixPoint* a1, ::HJIOMFDJLLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_CAGLJEMEJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_CAGLJEMEJIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGLJEMEJIK(::RPG::GameCore::FixPoint* a1, ::HJIOMFDJLLA* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ABOFOMGHGJM = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_ABOFOMGHGJM { static constexpr ::std::uintptr_t rva = 0xC126100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ABOFOMGHGJM"; using Fn = Fn_ABOFOMGHGJM; };
    ::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_ABOFOMGHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_ABOFOMGHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABOFOMGHGJM(::OIKDEOMMOAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Owner = ::MOMODPMFIKE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xC126470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::MOMODPMFIKE* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MOMODPMFIKE* CallVirtual_get_Owner() {
        return ::unitysdk::invoke_virtual<::MOMODPMFIKE*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xC126480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::MOMODPMFIKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Owner(::MOMODPMFIKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OHNHPOFCONB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OHNHPOFCONB { static constexpr ::std::uintptr_t rva = 0xC126490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OHNHPOFCONB"; using Fn = Fn_OHNHPOFCONB; };
    ::RPG::GameCore::FixPoint OHNHPOFCONB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_OHNHPOFCONB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_OHNHPOFCONB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_OHNHPOFCONB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LNPKOHGKNCE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LNPKOHGKNCE { static constexpr ::std::uintptr_t rva = 0xC126420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNPKOHGKNCE"; using Fn = Fn_LNPKOHGKNCE; };
    ::RPG::GameCore::FixPoint LNPKOHGKNCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_LNPKOHGKNCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_LNPKOHGKNCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_LNPKOHGKNCE() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NAOCLAFJJEM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_NAOCLAFJJEM { static constexpr ::std::uintptr_t rva = 0xC126060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOCLAFJJEM"; using Fn = Fn_NAOCLAFJJEM; };
    ::RPG::GameCore::FixPoint NAOCLAFJJEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBIEMINMGK_NAOCLAFJJEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBIEMINMGK_NAOCLAFJJEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKBIEMINMGK) == 0x30, "JKBIEMINMGK size mismatch");
static_assert(offsetof(JKBIEMINMGK, NEALMIACFLL) == 0x10, "JKBIEMINMGK.NEALMIACFLL offset mismatch");
static_assert(offsetof(JKBIEMINMGK, EBBIAPFOPBF) == 0x18, "JKBIEMINMGK.EBBIAPFOPBF offset mismatch");
static_assert(offsetof(JKBIEMINMGK, m_Owner_k_u_BackingField) == 0x20, "JKBIEMINMGK.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(JKBIEMINMGK, FIEEGPOIEAF) == 0x28, "JKBIEMINMGK.FIEEGPOIEAF offset mismatch");
UNITYSDK_DIAG_POP
