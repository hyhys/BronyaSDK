#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define MKBIENICKIA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D4460)
#define MKBIENICKIA_MACNHFOBDAE_OFFSET UNITYSDK_OFFSET(0xC9D4400)
#define MKBIENICKIA_GET_GENRENAME_OFFSET UNITYSDK_OFFSET(0xC9D4440)
#define MKBIENICKIA_GET_GENREICON_OFFSET UNITYSDK_OFFSET(0xC9D4450)
#define MKBIENICKIA_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xC9D44E0)
#define MKBIENICKIA_FAPHPOLIOGN_OFFSET UNITYSDK_OFFSET(0xC9D4540)
#define MKBIENICKIA_JCEGLPACDMJ_OFFSET UNITYSDK_OFFSET(0xC9D4550)
#define MKBIENICKIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9D4650)
#define MKBIENICKIA_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGENREATLASVIEWMODEL_GET_CLOSE_B_19_0_OFFSET UNITYSDK_OFFSET(0xC9D47B0)

namespace offsets {
struct MKBIENICKIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86497u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GenreName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GenreIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::size_t kField_LAKBMOEGNGD = 0x28u;
    static constexpr ::std::size_t kField_HEFOLKEGHEM = 0x30u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D4460u;
    static constexpr ::std::uintptr_t kRva_MACNHFOBDAE = 0xC9D4400u;
    static constexpr int kSlot_MACNHFOBDAE = 5;
    static constexpr ::std::uintptr_t kRva_get_GenreName = 0xC9D4440u;
    static constexpr int kSlot_get_GenreName = 7;
    static constexpr ::std::uintptr_t kRva_get_GenreIcon = 0xC9D4450u;
    static constexpr int kSlot_get_GenreIcon = 8;
    static constexpr ::std::uintptr_t kRva_OLMHNPNMACN = 0xC9D44E0u;
    static constexpr ::std::uintptr_t kRva_FAPHPOLIOGN = 0xC9D4540u;
    static constexpr int kSlot_FAPHPOLIOGN = 6;
    static constexpr ::std::uintptr_t kRva_JCEGLPACDMJ = 0xC9D4550u;
    static constexpr int kSlot_JCEGLPACDMJ = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9D4650u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGenreAtlasViewModel_get_Close_b_u_19_0 = 0xC9D47B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKBIENICKIA_TypeDefinitionIndex = 86497u;
#pragma pack(push, 1)
class MKBIENICKIA : public ::Il2CppObject {
public:
    using EEFIANAJPAK = ::MKBIENICKIA__EEFIANAJPAK;
    ::Il2CppObject* m_GenreName_k_u_BackingField; // 0x10
    ::Il2CppObject* m_GenreIcon_k_u_BackingField; // 0x18
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x20
    ::Il2CppObject* LAKBMOEGNGD; // 0x28
    ::Il2CppObject* HEFOLKEGHEM; // 0x30
    ::Il2CppObject* GDFKILNCNBC; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MACNHFOBDAE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MACNHFOBDAE { static constexpr ::std::uintptr_t rva = 0xC9D4400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MACNHFOBDAE"; using Fn = Fn_MACNHFOBDAE; };
    ::Il2CppObject* MACNHFOBDAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_MACNHFOBDAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_MACNHFOBDAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MACNHFOBDAE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_GenreName = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenreName { static constexpr ::std::uintptr_t rva = 0xC9D4440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GenreName"; using Fn = Fn_get_GenreName; };
    ::Il2CppObject* get_GenreName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_GET_GENRENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_GET_GENRENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_GenreName() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_GenreIcon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenreIcon { static constexpr ::std::uintptr_t rva = 0xC9D4450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GenreIcon"; using Fn = Fn_get_GenreIcon; };
    ::Il2CppObject* get_GenreIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_GET_GENREICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_GET_GENREICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_GenreIcon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OLMHNPNMACN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMHNPNMACN { static constexpr ::std::uintptr_t rva = 0xC9D44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMHNPNMACN"; using Fn = Fn_OLMHNPNMACN; };
    ::System::Void OLMHNPNMACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_OLMHNPNMACN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_OLMHNPNMACN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAPHPOLIOGN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FAPHPOLIOGN { static constexpr ::std::uintptr_t rva = 0xC9D4540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FAPHPOLIOGN"; using Fn = Fn_FAPHPOLIOGN; };
    ::Il2CppObject* FAPHPOLIOGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_FAPHPOLIOGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_FAPHPOLIOGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FAPHPOLIOGN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JCEGLPACDMJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JCEGLPACDMJ { static constexpr ::std::uintptr_t rva = 0xC9D4550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JCEGLPACDMJ"; using Fn = Fn_JCEGLPACDMJ; };
    ::Il2CppObject* JCEGLPACDMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_JCEGLPACDMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_JCEGLPACDMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JCEGLPACDMJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9D4650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGenreAtlasViewModel_get_Close_b_u_19_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGenreAtlasViewModel_get_Close_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xC9D47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonGenreAtlasViewModel.get_Close>b__19_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGenreAtlasViewModel_get_Close_b_u_19_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGenreAtlasViewModel_get_Close_b_u_19_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGENREATLASVIEWMODEL_GET_CLOSE_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGENREATLASVIEWMODEL_GET_CLOSE_B_19_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKBIENICKIA) == 0x48, "MKBIENICKIA size mismatch");
static_assert(offsetof(MKBIENICKIA, m_GenreName_k_u_BackingField) == 0x10, "MKBIENICKIA.m_GenreName_k_u_BackingField offset mismatch");
static_assert(offsetof(MKBIENICKIA, m_GenreIcon_k_u_BackingField) == 0x18, "MKBIENICKIA.m_GenreIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(MKBIENICKIA, MPFFGNPIDOA) == 0x20, "MKBIENICKIA.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(MKBIENICKIA, LAKBMOEGNGD) == 0x28, "MKBIENICKIA.LAKBMOEGNGD offset mismatch");
static_assert(offsetof(MKBIENICKIA, HEFOLKEGHEM) == 0x30, "MKBIENICKIA.HEFOLKEGHEM offset mismatch");
static_assert(offsetof(MKBIENICKIA, GDFKILNCNBC) == 0x38, "MKBIENICKIA.GDFKILNCNBC offset mismatch");
static_assert(offsetof(MKBIENICKIA, GFAMGLFOMGI) == 0x40, "MKBIENICKIA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
