#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define IIBEOKPKPAC_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAA810)
#define IIBEOKPKPAC_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xBDAA7F0)
#define IIBEOKPKPAC_SET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xBDAA800)
#define IIBEOKPKPAC_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xBDAA820)
#define IIBEOKPKPAC_OAOADJCAKOH_OFFSET UNITYSDK_OFFSET(0xBDAA890)
#define IIBEOKPKPAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDAA990)
#define IIBEOKPKPAC_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGLOSSARYDETAILVIEWMODEL_GET_CLOSE_B_12_0_OFFSET UNITYSDK_OFFSET(0xBDAAAE0)

namespace offsets {
struct IIBEOKPKPAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86567u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entries_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::size_t kField_LJPEFMFAPJB = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDAA810u;
    static constexpr ::std::uintptr_t kRva_get_Entries = 0xBDAA7F0u;
    static constexpr int kSlot_get_Entries = 5;
    static constexpr ::std::uintptr_t kRva_set_Entries = 0xBDAA800u;
    static constexpr ::std::uintptr_t kRva_OLMHNPNMACN = 0xBDAA820u;
    static constexpr ::std::uintptr_t kRva_OAOADJCAKOH = 0xBDAA890u;
    static constexpr int kSlot_OAOADJCAKOH = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDAA990u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGlossaryDetailViewModel_get_Close_b_u_12_0 = 0xBDAAAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIBEOKPKPAC_TypeDefinitionIndex = 86567u;
#pragma pack(push, 1)
class IIBEOKPKPAC : public ::Il2CppObject {
public:
    using JFBOHLLPMEN = ::IIBEOKPKPAC__JFBOHLLPMEN;
    ::Il2CppObject* m_Entries_k_u_BackingField; // 0x10
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
    ::Il2CppObject* GDFKILNCNBC; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::System::Boolean LJPEFMFAPJB; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDAA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Entries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entries { static constexpr ::std::uintptr_t rva = 0xBDAA7F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Entries"; using Fn = Fn_get_Entries; };
    ::Il2CppObject* get_Entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Entries() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Entries = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Entries { static constexpr ::std::uintptr_t rva = 0xBDAA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entries"; using Fn = Fn_set_Entries; };
    ::System::Void set_Entries(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_SET_ENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_SET_ENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLMHNPNMACN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMHNPNMACN { static constexpr ::std::uintptr_t rva = 0xBDAA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMHNPNMACN"; using Fn = Fn_OLMHNPNMACN; };
    ::System::Void OLMHNPNMACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_OLMHNPNMACN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_OLMHNPNMACN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAOADJCAKOH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OAOADJCAKOH { static constexpr ::std::uintptr_t rva = 0xBDAA890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OAOADJCAKOH"; using Fn = Fn_OAOADJCAKOH; };
    ::Il2CppObject* OAOADJCAKOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_OAOADJCAKOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_OAOADJCAKOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OAOADJCAKOH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDAA990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGlossaryDetailViewModel_get_Close_b_u_12_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGlossaryDetailViewModel_get_Close_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xBDAAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonGlossaryDetailViewModel.get_Close>b__12_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGlossaryDetailViewModel_get_Close_b_u_12_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonGlossaryDetailViewModel_get_Close_b_u_12_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGLOSSARYDETAILVIEWMODEL_GET_CLOSE_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGLOSSARYDETAILVIEWMODEL_GET_CLOSE_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIBEOKPKPAC) == 0x30, "IIBEOKPKPAC size mismatch");
static_assert(offsetof(IIBEOKPKPAC, m_Entries_k_u_BackingField) == 0x10, "IIBEOKPKPAC.m_Entries_k_u_BackingField offset mismatch");
static_assert(offsetof(IIBEOKPKPAC, MPFFGNPIDOA) == 0x18, "IIBEOKPKPAC.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(IIBEOKPKPAC, GDFKILNCNBC) == 0x20, "IIBEOKPKPAC.GDFKILNCNBC offset mismatch");
static_assert(offsetof(IIBEOKPKPAC, GFAMGLFOMGI) == 0x28, "IIBEOKPKPAC.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(IIBEOKPKPAC, LJPEFMFAPJB) == 0x29, "IIBEOKPKPAC.LJPEFMFAPJB offset mismatch");
UNITYSDK_DIAG_POP
