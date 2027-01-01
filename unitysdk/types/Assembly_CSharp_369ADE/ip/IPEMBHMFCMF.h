#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define IPEMBHMFCMF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF263F0)
#define IPEMBHMFCMF_GET_SKILLSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xBF26370)
#define IPEMBHMFCMF_SET_SKILLSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xBF26380)
#define IPEMBHMFCMF_GET_SKILLSLOTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xBF26390)
#define IPEMBHMFCMF_SET_SKILLSLOTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263A0)
#define IPEMBHMFCMF_GET_MIRACLESLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263B0)
#define IPEMBHMFCMF_SET_MIRACLESLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263C0)
#define IPEMBHMFCMF_GET_MIRACLESLOTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263D0)
#define IPEMBHMFCMF_SET_MIRACLESLOTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263E0)
#define IPEMBHMFCMF_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xBF26410)
#define IPEMBHMFCMF_MIDEKMOCNBK_OFFSET UNITYSDK_OFFSET(0xBF264B0)
#define IPEMBHMFCMF_KGNLOGDCNOG_OFFSET UNITYSDK_OFFSET(0xBF26570)
#define IPEMBHMFCMF_IIBBFABENOE_OFFSET UNITYSDK_OFFSET(0xBF26960)
#define IPEMBHMFCMF_LGKPIIFMDIO_OFFSET UNITYSDK_OFFSET(0xBF26B10)
#define IPEMBHMFCMF_LNEBMIACCLN_OFFSET UNITYSDK_OFFSET(0xBF26B20)
#define IPEMBHMFCMF_MIAGKBLLGLL_OFFSET UNITYSDK_OFFSET(0xBF26B30)
#define IPEMBHMFCMF_PEMAGPDCJNC_OFFSET UNITYSDK_OFFSET(0xBF26C30)
#define IPEMBHMFCMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF26D30)
#define IPEMBHMFCMF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CLOSE_B_34_0_OFFSET UNITYSDK_OFFSET(0xBF26EF0)
#define IPEMBHMFCMF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CONFIRM_B_36_0_OFFSET UNITYSDK_OFFSET(0xBF26F00)

namespace offsets {
struct IPEMBHMFCMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86552u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleSlotCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x18u;
    static constexpr ::std::size_t kField_MMFNPPMBMAA = 0x20u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x28u;
    static constexpr ::std::size_t kField_m_SkillSlotCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_FGHLGECDPMB = 0x38u;
    static constexpr ::std::size_t kField_m_SkillSlotTotalCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_HEFOLKEGHEM = 0x48u;
    static constexpr ::std::size_t kField_LAKBMOEGNGD = 0x50u;
    static constexpr ::std::size_t kField_m_MiracleSlotTotalCount_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF263F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillSlotCount = 0xBF26370u;
    static constexpr int kSlot_get_SkillSlotCount = 8;
    static constexpr ::std::uintptr_t kRva_set_SkillSlotCount = 0xBF26380u;
    static constexpr ::std::uintptr_t kRva_get_SkillSlotTotalCount = 0xBF26390u;
    static constexpr int kSlot_get_SkillSlotTotalCount = 9;
    static constexpr ::std::uintptr_t kRva_set_SkillSlotTotalCount = 0xBF263A0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleSlotCount = 0xBF263B0u;
    static constexpr int kSlot_get_MiracleSlotCount = 10;
    static constexpr ::std::uintptr_t kRva_set_MiracleSlotCount = 0xBF263C0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleSlotTotalCount = 0xBF263D0u;
    static constexpr int kSlot_get_MiracleSlotTotalCount = 11;
    static constexpr ::std::uintptr_t kRva_set_MiracleSlotTotalCount = 0xBF263E0u;
    static constexpr ::std::uintptr_t kRva_OLMHNPNMACN = 0xBF26410u;
    static constexpr ::std::uintptr_t kRva_MIDEKMOCNBK = 0xBF264B0u;
    static constexpr ::std::uintptr_t kRva_KGNLOGDCNOG = 0xBF26570u;
    static constexpr ::std::uintptr_t kRva_IIBBFABENOE = 0xBF26960u;
    static constexpr ::std::uintptr_t kRva_LGKPIIFMDIO = 0xBF26B10u;
    static constexpr int kSlot_LGKPIIFMDIO = 6;
    static constexpr ::std::uintptr_t kRva_LNEBMIACCLN = 0xBF26B20u;
    static constexpr int kSlot_LNEBMIACCLN = 7;
    static constexpr ::std::uintptr_t kRva_MIAGKBLLGLL = 0xBF26B30u;
    static constexpr int kSlot_MIAGKBLLGLL = 4;
    static constexpr ::std::uintptr_t kRva_PEMAGPDCJNC = 0xBF26C30u;
    static constexpr int kSlot_PEMAGPDCJNC = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF26D30u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Close_b_u_34_0 = 0xBF26EF0u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Confirm_b_u_36_0 = 0xBF26F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPEMBHMFCMF_TypeDefinitionIndex = 86552u;
#pragma pack(push, 1)
class IPEMBHMFCMF : public ::Il2CppObject {
public:
    using FGFNBGAKALL = ::IPEMBHMFCMF__FGFNBGAKALL;
    ::Il2CppObject* m_MiracleSlotCount_k_u_BackingField; // 0x10
    ::Il2CppObject* GDFKILNCNBC; // 0x18
    ::EBADNKNPDIC* MMFNPPMBMAA; // 0x20
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x28
    ::Il2CppObject* m_SkillSlotCount_k_u_BackingField; // 0x30
    ::Il2CppObject* FGHLGECDPMB; // 0x38
    ::Il2CppObject* m_SkillSlotTotalCount_k_u_BackingField; // 0x40
    ::Il2CppObject* HEFOLKEGHEM; // 0x48
    ::Il2CppObject* LAKBMOEGNGD; // 0x50
    ::Il2CppObject* m_MiracleSlotTotalCount_k_u_BackingField; // 0x58
    ::System::Boolean GFAMGLFOMGI; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::EBADNKNPDIC*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF263F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::EBADNKNPDIC* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::EBADNKNPDIC*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_SkillSlotCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillSlotCount { static constexpr ::std::uintptr_t rva = 0xBF26370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillSlotCount"; using Fn = Fn_get_SkillSlotCount; };
    ::Il2CppObject* get_SkillSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_GET_SKILLSLOTCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_GET_SKILLSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillSlotCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SkillSlotCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SkillSlotCount { static constexpr ::std::uintptr_t rva = 0xBF26380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillSlotCount"; using Fn = Fn_set_SkillSlotCount; };
    ::System::Void set_SkillSlotCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_SET_SKILLSLOTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_SET_SKILLSLOTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillSlotTotalCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillSlotTotalCount { static constexpr ::std::uintptr_t rva = 0xBF26390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SkillSlotTotalCount"; using Fn = Fn_get_SkillSlotTotalCount; };
    ::Il2CppObject* get_SkillSlotTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_GET_SKILLSLOTTOTALCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_GET_SKILLSLOTTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillSlotTotalCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_SkillSlotTotalCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SkillSlotTotalCount { static constexpr ::std::uintptr_t rva = 0xBF263A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillSlotTotalCount"; using Fn = Fn_set_SkillSlotTotalCount; };
    ::System::Void set_SkillSlotTotalCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_SET_SKILLSLOTTOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_SET_SKILLSLOTTOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleSlotCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleSlotCount { static constexpr ::std::uintptr_t rva = 0xBF263B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MiracleSlotCount"; using Fn = Fn_get_MiracleSlotCount; };
    ::Il2CppObject* get_MiracleSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_GET_MIRACLESLOTCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_GET_MIRACLESLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MiracleSlotCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_MiracleSlotCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MiracleSlotCount { static constexpr ::std::uintptr_t rva = 0xBF263C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleSlotCount"; using Fn = Fn_set_MiracleSlotCount; };
    ::System::Void set_MiracleSlotCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_SET_MIRACLESLOTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_SET_MIRACLESLOTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleSlotTotalCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleSlotTotalCount { static constexpr ::std::uintptr_t rva = 0xBF263D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MiracleSlotTotalCount"; using Fn = Fn_get_MiracleSlotTotalCount; };
    ::Il2CppObject* get_MiracleSlotTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_GET_MIRACLESLOTTOTALCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_GET_MIRACLESLOTTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MiracleSlotTotalCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_MiracleSlotTotalCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MiracleSlotTotalCount { static constexpr ::std::uintptr_t rva = 0xBF263E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleSlotTotalCount"; using Fn = Fn_set_MiracleSlotTotalCount; };
    ::System::Void set_MiracleSlotTotalCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_SET_MIRACLESLOTTOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_SET_MIRACLESLOTTOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLMHNPNMACN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMHNPNMACN { static constexpr ::std::uintptr_t rva = 0xBF26410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMHNPNMACN"; using Fn = Fn_OLMHNPNMACN; };
    ::System::Void OLMHNPNMACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_OLMHNPNMACN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_OLMHNPNMACN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIDEKMOCNBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIDEKMOCNBK { static constexpr ::std::uintptr_t rva = 0xBF264B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDEKMOCNBK"; using Fn = Fn_MIDEKMOCNBK; };
    ::System::Void MIDEKMOCNBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_MIDEKMOCNBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_MIDEKMOCNBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGNLOGDCNOG = ::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType, const ::MethodInfo*);
    struct Hook_KGNLOGDCNOG { static constexpr ::std::uintptr_t rva = 0xBF26570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGNLOGDCNOG"; using Fn = Fn_KGNLOGDCNOG; };
    static ::System::Int32 KGNLOGDCNOG(::Il2CppObject* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_KGNLOGDCNOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_KGNLOGDCNOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIBBFABENOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIBBFABENOE { static constexpr ::std::uintptr_t rva = 0xBF26960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIBBFABENOE"; using Fn = Fn_IIBBFABENOE; };
    ::System::Void IIBBFABENOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_IIBBFABENOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_IIBBFABENOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGKPIIFMDIO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LGKPIIFMDIO { static constexpr ::std::uintptr_t rva = 0xBF26B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LGKPIIFMDIO"; using Fn = Fn_LGKPIIFMDIO; };
    ::Il2CppObject* LGKPIIFMDIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_LGKPIIFMDIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_LGKPIIFMDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LGKPIIFMDIO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LNEBMIACCLN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LNEBMIACCLN { static constexpr ::std::uintptr_t rva = 0xBF26B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LNEBMIACCLN"; using Fn = Fn_LNEBMIACCLN; };
    ::Il2CppObject* LNEBMIACCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_LNEBMIACCLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_LNEBMIACCLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LNEBMIACCLN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MIAGKBLLGLL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MIAGKBLLGLL { static constexpr ::std::uintptr_t rva = 0xBF26B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIAGKBLLGLL"; using Fn = Fn_MIAGKBLLGLL; };
    ::Il2CppObject* MIAGKBLLGLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_MIAGKBLLGLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_MIAGKBLLGLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MIAGKBLLGLL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PEMAGPDCJNC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PEMAGPDCJNC { static constexpr ::std::uintptr_t rva = 0xBF26C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PEMAGPDCJNC"; using Fn = Fn_PEMAGPDCJNC; };
    ::Il2CppObject* PEMAGPDCJNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_PEMAGPDCJNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_PEMAGPDCJNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PEMAGPDCJNC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF26D30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Close_b_u_34_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Close_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xBF26EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonCustomLoadoutViewModel.get_Close>b__34_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Close_b_u_34_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Close_b_u_34_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CLOSE_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CLOSE_B_34_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Confirm_b_u_36_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Confirm_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xBF26F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonCustomLoadoutViewModel.get_Confirm>b__36_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Confirm_b_u_36_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Confirm_b_u_36_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CONFIRM_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CONFIRM_B_36_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPEMBHMFCMF) == 0x68, "IPEMBHMFCMF size mismatch");
static_assert(offsetof(IPEMBHMFCMF, m_MiracleSlotCount_k_u_BackingField) == 0x10, "IPEMBHMFCMF.m_MiracleSlotCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, GDFKILNCNBC) == 0x18, "IPEMBHMFCMF.GDFKILNCNBC offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, MMFNPPMBMAA) == 0x20, "IPEMBHMFCMF.MMFNPPMBMAA offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, MPFFGNPIDOA) == 0x28, "IPEMBHMFCMF.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, m_SkillSlotCount_k_u_BackingField) == 0x30, "IPEMBHMFCMF.m_SkillSlotCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, FGHLGECDPMB) == 0x38, "IPEMBHMFCMF.FGHLGECDPMB offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, m_SkillSlotTotalCount_k_u_BackingField) == 0x40, "IPEMBHMFCMF.m_SkillSlotTotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, HEFOLKEGHEM) == 0x48, "IPEMBHMFCMF.HEFOLKEGHEM offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, LAKBMOEGNGD) == 0x50, "IPEMBHMFCMF.LAKBMOEGNGD offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, m_MiracleSlotTotalCount_k_u_BackingField) == 0x58, "IPEMBHMFCMF.m_MiracleSlotTotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IPEMBHMFCMF, GFAMGLFOMGI) == 0x60, "IPEMBHMFCMF.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
