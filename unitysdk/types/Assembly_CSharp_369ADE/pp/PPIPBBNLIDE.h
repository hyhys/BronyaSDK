#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define PPIPBBNLIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4ED3A0)
#define PPIPBBNLIDE_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xD4ED300)
#define PPIPBBNLIDE_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xD4ED310)
#define PPIPBBNLIDE_GET_CURRHP_OFFSET UNITYSDK_OFFSET(0xD4ED320)
#define PPIPBBNLIDE_SET_CURRHP_OFFSET UNITYSDK_OFFSET(0xD4ED330)
#define PPIPBBNLIDE_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xD4ED340)
#define PPIPBBNLIDE_SET_SKILLS_OFFSET UNITYSDK_OFFSET(0xD4ED350)
#define PPIPBBNLIDE_GET_MIRACLES_OFFSET UNITYSDK_OFFSET(0xD4ED360)
#define PPIPBBNLIDE_SET_MIRACLES_OFFSET UNITYSDK_OFFSET(0xD4ED370)
#define PPIPBBNLIDE_GET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0xD4ED380)
#define PPIPBBNLIDE_SET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0xD4ED390)
#define PPIPBBNLIDE_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xD4ED3C0)
#define PPIPBBNLIDE_NPAAOEPEOGH_OFFSET UNITYSDK_OFFSET(0xD4ED430)
#define PPIPBBNLIDE_BJHHNKEILPC_OFFSET UNITYSDK_OFFSET(0xD4ED490)
#define PPIPBBNLIDE_JJFMOOEOAME_OFFSET UNITYSDK_OFFSET(0xD4ED590)
#define PPIPBBNLIDE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4ED690)
#define PPIPBBNLIDE_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_CLOSE_B_34_0_OFFSET UNITYSDK_OFFSET(0xD4ED9F0)
#define PPIPBBNLIDE_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_DETAIL_B_36_0_OFFSET UNITYSDK_OFFSET(0xD4EDA60)

namespace offsets {
struct PPIPBBNLIDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86666u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOFBMIHACJH = 0x10u;
    static constexpr ::std::size_t kField_m_CurrHp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_BFHGCHEFPDO = 0x20u;
    static constexpr ::std::size_t kField_GCCMODGOGNG = 0x28u;
    static constexpr ::std::size_t kField_OMEFGCEKECM = 0x30u;
    static constexpr ::std::size_t kField_m_MaxHp_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MiracleCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_KMJAIJHKDFD = 0x48u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x50u;
    static constexpr ::std::size_t kField_m_Miracles_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x60u;
    static constexpr ::std::size_t kField_m_Skills_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x70u;
    static constexpr ::std::size_t kField_LJPEFMFAPJB = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4ED3A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHp = 0xD4ED300u;
    static constexpr int kSlot_get_MaxHp = 6;
    static constexpr ::std::uintptr_t kRva_set_MaxHp = 0xD4ED310u;
    static constexpr ::std::uintptr_t kRva_get_CurrHp = 0xD4ED320u;
    static constexpr int kSlot_get_CurrHp = 7;
    static constexpr ::std::uintptr_t kRva_set_CurrHp = 0xD4ED330u;
    static constexpr ::std::uintptr_t kRva_get_Skills = 0xD4ED340u;
    static constexpr int kSlot_get_Skills = 8;
    static constexpr ::std::uintptr_t kRva_set_Skills = 0xD4ED350u;
    static constexpr ::std::uintptr_t kRva_get_Miracles = 0xD4ED360u;
    static constexpr int kSlot_get_Miracles = 9;
    static constexpr ::std::uintptr_t kRva_set_Miracles = 0xD4ED370u;
    static constexpr ::std::uintptr_t kRva_get_MiracleCount = 0xD4ED380u;
    static constexpr int kSlot_get_MiracleCount = 10;
    static constexpr ::std::uintptr_t kRva_set_MiracleCount = 0xD4ED390u;
    static constexpr ::std::uintptr_t kRva_OLMHNPNMACN = 0xD4ED3C0u;
    static constexpr ::std::uintptr_t kRva_NPAAOEPEOGH = 0xD4ED430u;
    static constexpr ::std::uintptr_t kRva_BJHHNKEILPC = 0xD4ED490u;
    static constexpr int kSlot_BJHHNKEILPC = 4;
    static constexpr ::std::uintptr_t kRva_JJFMOOEOAME = 0xD4ED590u;
    static constexpr int kSlot_JJFMOOEOAME = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4ED690u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Close_b_u_34_0 = 0xD4ED9F0u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Detail_b_u_36_0 = 0xD4EDA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPIPBBNLIDE_TypeDefinitionIndex = 86666u;
#pragma pack(push, 1)
class PPIPBBNLIDE : public ::Il2CppObject {
public:
    using OGADEFJPPAL = ::PPIPBBNLIDE__OGADEFJPPAL;
    ::Il2CppObject* AOFBMIHACJH; // 0x10
    ::Il2CppObject* m_CurrHp_k_u_BackingField; // 0x18
    ::Il2CppObject* BFHGCHEFPDO; // 0x20
    ::Il2CppObject* GCCMODGOGNG; // 0x28
    ::Il2CppObject* OMEFGCEKECM; // 0x30
    ::Il2CppObject* m_MaxHp_k_u_BackingField; // 0x38
    ::Il2CppObject* m_MiracleCount_k_u_BackingField; // 0x40
    ::Il2CppObject* KMJAIJHKDFD; // 0x48
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x50
    ::Il2CppObject* m_Miracles_k_u_BackingField; // 0x58
    ::Il2CppObject* GDFKILNCNBC; // 0x60
    ::Il2CppObject* m_Skills_k_u_BackingField; // 0x68
    ::System::Boolean GFAMGLFOMGI; // 0x70
    ::System::Boolean LJPEFMFAPJB; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4ED3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_MaxHp = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHp { static constexpr ::std::uintptr_t rva = 0xD4ED300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MaxHp"; using Fn = Fn_get_MaxHp; };
    ::Il2CppObject* get_MaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_GET_MAXHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MaxHp() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MaxHp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MaxHp { static constexpr ::std::uintptr_t rva = 0xD4ED310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHp"; using Fn = Fn_set_MaxHp; };
    ::System::Void set_MaxHp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrHp = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrHp { static constexpr ::std::uintptr_t rva = 0xD4ED320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrHp"; using Fn = Fn_get_CurrHp; };
    ::Il2CppObject* get_CurrHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_GET_CURRHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_GET_CURRHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrHp() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CurrHp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrHp { static constexpr ::std::uintptr_t rva = 0xD4ED330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrHp"; using Fn = Fn_set_CurrHp; };
    ::System::Void set_CurrHp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_SET_CURRHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_SET_CURRHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Skills = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skills { static constexpr ::std::uintptr_t rva = 0xD4ED340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Skills"; using Fn = Fn_get_Skills; };
    ::Il2CppObject* get_Skills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_GET_SKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_GET_SKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Skills() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Skills = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Skills { static constexpr ::std::uintptr_t rva = 0xD4ED350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skills"; using Fn = Fn_set_Skills; };
    ::System::Void set_Skills(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_SET_SKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_SET_SKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Miracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Miracles { static constexpr ::std::uintptr_t rva = 0xD4ED360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Miracles"; using Fn = Fn_get_Miracles; };
    ::Il2CppObject* get_Miracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_GET_MIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_GET_MIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Miracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Miracles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Miracles { static constexpr ::std::uintptr_t rva = 0xD4ED370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Miracles"; using Fn = Fn_set_Miracles; };
    ::System::Void set_Miracles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_SET_MIRACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_SET_MIRACLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleCount { static constexpr ::std::uintptr_t rva = 0xD4ED380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MiracleCount"; using Fn = Fn_get_MiracleCount; };
    ::Il2CppObject* get_MiracleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_GET_MIRACLECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_GET_MIRACLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MiracleCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_MiracleCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MiracleCount { static constexpr ::std::uintptr_t rva = 0xD4ED390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleCount"; using Fn = Fn_set_MiracleCount; };
    ::System::Void set_MiracleCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_SET_MIRACLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_SET_MIRACLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLMHNPNMACN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMHNPNMACN { static constexpr ::std::uintptr_t rva = 0xD4ED3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMHNPNMACN"; using Fn = Fn_OLMHNPNMACN; };
    ::System::Void OLMHNPNMACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_OLMHNPNMACN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_OLMHNPNMACN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAAOEPEOGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAAOEPEOGH { static constexpr ::std::uintptr_t rva = 0xD4ED430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAAOEPEOGH"; using Fn = Fn_NPAAOEPEOGH; };
    ::System::Void NPAAOEPEOGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_NPAAOEPEOGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_NPAAOEPEOGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJHHNKEILPC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BJHHNKEILPC { static constexpr ::std::uintptr_t rva = 0xD4ED490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BJHHNKEILPC"; using Fn = Fn_BJHHNKEILPC; };
    ::Il2CppObject* BJHHNKEILPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_BJHHNKEILPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_BJHHNKEILPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BJHHNKEILPC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JJFMOOEOAME = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JJFMOOEOAME { static constexpr ::std::uintptr_t rva = 0xD4ED590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JJFMOOEOAME"; using Fn = Fn_JJFMOOEOAME; };
    ::Il2CppObject* JJFMOOEOAME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_JJFMOOEOAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_JJFMOOEOAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JJFMOOEOAME() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4ED690u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Close_b_u_34_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Close_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xD4ED9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonStatusBriefViewModel.get_Close>b__34_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Close_b_u_34_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Close_b_u_34_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_CLOSE_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_CLOSE_B_34_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Detail_b_u_36_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Detail_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xD4EDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonStatusBriefViewModel.get_Detail>b__36_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Detail_b_u_36_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Detail_b_u_36_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_DETAIL_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_DETAIL_B_36_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPIPBBNLIDE) == 0x78, "PPIPBBNLIDE size mismatch");
static_assert(offsetof(PPIPBBNLIDE, AOFBMIHACJH) == 0x10, "PPIPBBNLIDE.AOFBMIHACJH offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, m_CurrHp_k_u_BackingField) == 0x18, "PPIPBBNLIDE.m_CurrHp_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, BFHGCHEFPDO) == 0x20, "PPIPBBNLIDE.BFHGCHEFPDO offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, GCCMODGOGNG) == 0x28, "PPIPBBNLIDE.GCCMODGOGNG offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, OMEFGCEKECM) == 0x30, "PPIPBBNLIDE.OMEFGCEKECM offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, m_MaxHp_k_u_BackingField) == 0x38, "PPIPBBNLIDE.m_MaxHp_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, m_MiracleCount_k_u_BackingField) == 0x40, "PPIPBBNLIDE.m_MiracleCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, KMJAIJHKDFD) == 0x48, "PPIPBBNLIDE.KMJAIJHKDFD offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, MPFFGNPIDOA) == 0x50, "PPIPBBNLIDE.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, m_Miracles_k_u_BackingField) == 0x58, "PPIPBBNLIDE.m_Miracles_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, GDFKILNCNBC) == 0x60, "PPIPBBNLIDE.GDFKILNCNBC offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, m_Skills_k_u_BackingField) == 0x68, "PPIPBBNLIDE.m_Skills_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, GFAMGLFOMGI) == 0x70, "PPIPBBNLIDE.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(PPIPBBNLIDE, LJPEFMFAPJB) == 0x71, "PPIPBBNLIDE.LJPEFMFAPJB offset mismatch");
UNITYSDK_DIAG_POP
