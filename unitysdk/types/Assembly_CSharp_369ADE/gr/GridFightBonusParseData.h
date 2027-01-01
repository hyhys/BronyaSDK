#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE4113B0)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE4114D0)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSE_OFFSET UNITYSDK_OFFSET(0xE411600)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSE_OFFSET_2 UNITYSDK_OFFSET(0xE412010)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSECOMBINATIONBONUS_OFFSET UNITYSDK_OFFSET(0xE411F10)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSEBASICBONUS_OFFSET UNITYSDK_OFFSET(0xE4116D0)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSEITEMBONUS_OFFSET UNITYSDK_OFFSET(0xE4124B0)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SETALLISDELAY_OFFSET UNITYSDK_OFFSET(0xE412780)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xE412970)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ROLES_OFFSET UNITYSDK_OFFSET(0xE412AD0)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ROLES_OFFSET UNITYSDK_OFFSET(0xE412AE0)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE412AF0)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE412B00)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ORBS_OFFSET UNITYSDK_OFFSET(0xE412B10)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ORBS_OFFSET UNITYSDK_OFFSET(0xE412B20)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE412B30)
#define RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE412B40)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusParseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67077u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Orbs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ItemCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Roles_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsStatic = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4113B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE4114D0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0xE411600u;
    static constexpr ::std::uintptr_t kRva_Parse_2 = 0xE412010u;
    static constexpr ::std::uintptr_t kRva_m_ParseCombinationBonus = 0xE411F10u;
    static constexpr ::std::uintptr_t kRva_m_ParseBasicBonus = 0xE4116D0u;
    static constexpr ::std::uintptr_t kRva_m_ParseItemBonus = 0xE4124B0u;
    static constexpr ::std::uintptr_t kRva_SetAllIsDelay = 0xE412780u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE412970u;
    static constexpr ::std::uintptr_t kRva_get_Roles = 0xE412AD0u;
    static constexpr ::std::uintptr_t kRva_set_Roles = 0xE412AE0u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xE412AF0u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xE412B00u;
    static constexpr ::std::uintptr_t kRva_get_Orbs = 0xE412B10u;
    static constexpr ::std::uintptr_t kRva_set_Orbs = 0xE412B20u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xE412B30u;
    static constexpr ::std::uintptr_t kRva_set_ItemCount = 0xE412B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusParseData_TypeDefinitionIndex = 67077u;
#pragma pack(push, 1)
class GridFightBonusParseData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightOrbData*>* m_Orbs_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ItemCount_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* m_Items_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* m_Roles_k_u_BackingField; // 0x28
    ::System::Boolean m_IsStatic; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4113B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE4114D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Parse = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0xE411600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Void Parse(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Parse_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Parse_2 { static constexpr ::std::uintptr_t rva = 0xE412010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_2; };
    ::System::Void Parse_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ParseCombinationBonus = ::System::Void (*)(void*, ::RPG::GameCore::GridFightCombinationBonusConfigRow*, const ::MethodInfo*);
    struct Hook_m_ParseCombinationBonus { static constexpr ::std::uintptr_t rva = 0xE411F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseCombinationBonus"; using Fn = Fn_m_ParseCombinationBonus; };
    ::System::Void m_ParseCombinationBonus(::RPG::GameCore::GridFightCombinationBonusConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSECOMBINATIONBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightCombinationBonusConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSECOMBINATIONBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ParseBasicBonus = ::System::Void (*)(void*, ::RPG::GameCore::GridFightBasicBonusConfigRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ParseBasicBonus { static constexpr ::std::uintptr_t rva = 0xE4116D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseBasicBonus"; using Fn = Fn_m_ParseBasicBonus; };
    ::System::Void m_ParseBasicBonus(::RPG::GameCore::GridFightBasicBonusConfigRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSEBASICBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightBasicBonusConfigRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSEBASICBONUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ParseItemBonus = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ParseItemBonus { static constexpr ::std::uintptr_t rva = 0xE4124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseItemBonus"; using Fn = Fn_m_ParseItemBonus; };
    ::System::Void m_ParseItemBonus(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSEITEMBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_PARSEITEMBONUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAllIsDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllIsDelay { static constexpr ::std::uintptr_t rva = 0xE412780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllIsDelay"; using Fn = Fn_SetAllIsDelay; };
    ::System::Void SetAllIsDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SETALLISDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SETALLISDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE412970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Roles = ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Roles { static constexpr ::std::uintptr_t rva = 0xE412AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Roles"; using Fn = Fn_get_Roles; };
    ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* get_Roles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Roles = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>*, const ::MethodInfo*);
    struct Hook_set_Roles { static constexpr ::std::uintptr_t rva = 0xE412AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Roles"; using Fn = Fn_set_Roles; };
    ::System::Void set_Roles(::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xE412AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xE412B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Orbs = ::Il2CppList<::RPG::Client::GridFightOrbData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Orbs { static constexpr ::std::uintptr_t rva = 0xE412B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Orbs"; using Fn = Fn_get_Orbs; };
    ::Il2CppList<::RPG::Client::GridFightOrbData*>* get_Orbs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ORBS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightOrbData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ORBS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Orbs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightOrbData*>*, const ::MethodInfo*);
    struct Hook_set_Orbs { static constexpr ::std::uintptr_t rva = 0xE412B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Orbs"; using Fn = Fn_set_Orbs; };
    ::System::Void set_Orbs(::Il2CppList<::RPG::Client::GridFightOrbData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ORBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightOrbData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ORBS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCount = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xE412B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ITEMCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCount = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ItemCount { static constexpr ::std::uintptr_t rva = 0xE412B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCount"; using Fn = Fn_set_ItemCount; };
    ::System::Void set_ItemCount(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSPARSEDATA_SET_ITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusParseData) == 0x38, "GridFightBonusParseData size mismatch");
static_assert(offsetof(GridFightBonusParseData, m_Orbs_k_u_BackingField) == 0x10, "GridFightBonusParseData.m_Orbs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusParseData, m_ItemCount_k_u_BackingField) == 0x18, "GridFightBonusParseData.m_ItemCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusParseData, m_Items_k_u_BackingField) == 0x20, "GridFightBonusParseData.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusParseData, m_Roles_k_u_BackingField) == 0x28, "GridFightBonusParseData.m_Roles_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusParseData, m_IsStatic) == 0x30, "GridFightBonusParseData.m_IsStatic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
