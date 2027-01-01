#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueGambleMode.h"

#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF379F50)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF37B4E0)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF37B4F0)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xF37B500)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xF37B510)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF37B520)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF37B530)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xF37B540)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xF37B550)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MAGICUNITDATA_OFFSET UNITYSDK_OFFSET(0xF37B560)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_MAGICUNITDATA_OFFSET UNITYSDK_OFFSET(0xF37B570)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF37B580)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF37B690)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF37B6F0)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_PROPRARITY_OFFSET UNITYSDK_OFFSET(0xF37BA00)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xF37BB50)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF379870)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_UNITICONPATH_OFFSET UNITYSDK_OFFSET(0xF37BBB0)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_UNITTEXTUREPARAM_OFFSET UNITYSDK_OFFSET(0xF37BE50)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEDATA_OFFSET UNITYSDK_OFFSET(0xF37BEB0)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEICONPATH_OFFSET UNITYSDK_OFFSET(0xF37BC10)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_GAMBLEMODE_OFFSET UNITYSDK_OFFSET(0xF37BF30)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_GAMBLEMODE_OFFSET UNITYSDK_OFFSET(0xF37BF40)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ISMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF37BF50)
#define RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ISMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF37BF60)

namespace RPG::Client {
namespace offsets {
struct RogueGambleUnitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70374u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MagicUnitData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MiracleData = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_m_GambleMode_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_MiracleID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsMagicUnit_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF379F50u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF37B4E0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF37B4F0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xF37B500u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xF37B510u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF37B520u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xF37B530u;
    static constexpr ::std::uintptr_t kRva_get_MiracleID = 0xF37B540u;
    static constexpr ::std::uintptr_t kRva_set_MiracleID = 0xF37B550u;
    static constexpr ::std::uintptr_t kRva_get_MagicUnitData = 0xF37B560u;
    static constexpr ::std::uintptr_t kRva_set_MagicUnitData = 0xF37B570u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF37B580u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF37B690u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF37B6F0u;
    static constexpr ::std::uintptr_t kRva_get_PropRarity = 0xF37BA00u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xF37BB50u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF379870u;
    static constexpr ::std::uintptr_t kRva_get_UnitIconPath = 0xF37BBB0u;
    static constexpr ::std::uintptr_t kRva_get_UnitTextureParam = 0xF37BE50u;
    static constexpr ::std::uintptr_t kRva_get_MiracleData = 0xF37BEB0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleIconPath = 0xF37BC10u;
    static constexpr ::std::uintptr_t kRva_get_GambleMode = 0xF37BF30u;
    static constexpr ::std::uintptr_t kRva_set_GambleMode = 0xF37BF40u;
    static constexpr ::std::uintptr_t kRva_get_IsMagicUnit = 0xF37BF50u;
    static constexpr ::std::uintptr_t kRva_set_IsMagicUnit = 0xF37BF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueGambleUnitData_TypeDefinitionIndex = 70374u;
#pragma pack(push, 1)
class RogueGambleUnitData : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicUnitDataItem* m_MagicUnitData_k_u_BackingField; // 0x10
    ::RPG::Client::IRogueMiracle* m_MiracleData; // 0x18
    ::RPG::GameCore::RogueTournGambleUnitRow* m_Row; // 0x20
    ::RPG::Client::RogueGambleMode m_GambleMode_k_u_BackingField; // 0x28
    ::System::UInt32 m_Index_k_u_BackingField; // 0x2C
    ::System::UInt32 m_MiracleID_k_u_BackingField; // 0x30
    ::System::Boolean m_IsMagicUnit_k_u_BackingField; // 0x34
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NEJPAGJBMDA*, ::System::UInt32, ::RPG::Client::RogueGambleMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF379F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NEJPAGJBMDA* a1, ::System::UInt32 a2, ::RPG::Client::RogueGambleMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEJPAGJBMDA*, ::System::UInt32, ::RPG::Client::RogueGambleMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF37B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF37B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xF37B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xF37B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF37B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xF37B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleID { static constexpr ::std::uintptr_t rva = 0xF37B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleID"; using Fn = Fn_get_MiracleID; };
    ::System::UInt32 get_MiracleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MiracleID { static constexpr ::std::uintptr_t rva = 0xF37B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleID"; using Fn = Fn_set_MiracleID; };
    ::System::Void set_MiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_MIRACLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_MIRACLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MagicUnitData = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MagicUnitData { static constexpr ::std::uintptr_t rva = 0xF37B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MagicUnitData"; using Fn = Fn_get_MagicUnitData; };
    ::RPG::Client::RogueMagicUnitDataItem* get_MagicUnitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MAGICUNITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MAGICUNITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MagicUnitData = ::System::Void (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_set_MagicUnitData { static constexpr ::std::uintptr_t rva = 0xF37B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MagicUnitData"; using Fn = Fn_set_MagicUnitData; };
    ::System::Void set_MagicUnitData(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_MAGICUNITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_MAGICUNITDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueTournGambleUnitRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF37B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueTournGambleUnitRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournGambleUnitRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::RogueGambleUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF37B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::RogueGambleUnitType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueGambleUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::Client::RogueGableRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF37B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::Client::RogueGableRarity get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGableRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropRarity = ::RPG::Client::RogueGamblePropRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropRarity { static constexpr ::std::uintptr_t rva = 0xF37BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropRarity"; using Fn = Fn_get_PropRarity; };
    ::RPG::Client::RogueGamblePropRarity get_PropRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_PROPRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGamblePropRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_PROPRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xF37BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::System::UInt32 get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_PARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF379870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitIconPath { static constexpr ::std::uintptr_t rva = 0xF37BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitIconPath"; using Fn = Fn_get_UnitIconPath; };
    ::System::String* get_UnitIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_UNITICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_UNITICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitTextureParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitTextureParam { static constexpr ::std::uintptr_t rva = 0xF37BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitTextureParam"; using Fn = Fn_get_UnitTextureParam; };
    ::System::UInt32 get_UnitTextureParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_UNITTEXTUREPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_UNITTEXTUREPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleData = ::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleData { static constexpr ::std::uintptr_t rva = 0xF37BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleData"; using Fn = Fn_get_MiracleData; };
    ::RPG::Client::IRogueMiracle* get_MiracleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleIconPath { static constexpr ::std::uintptr_t rva = 0xF37BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleIconPath"; using Fn = Fn_get_MiracleIconPath; };
    ::System::String* get_MiracleIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_MIRACLEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GambleMode = ::RPG::Client::RogueGambleMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_GambleMode { static constexpr ::std::uintptr_t rva = 0xF37BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GambleMode"; using Fn = Fn_get_GambleMode; };
    ::RPG::Client::RogueGambleMode get_GambleMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_GAMBLEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGambleMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_GAMBLEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GambleMode = ::System::Void (*)(void*, ::RPG::Client::RogueGambleMode, const ::MethodInfo*);
    struct Hook_set_GambleMode { static constexpr ::std::uintptr_t rva = 0xF37BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GambleMode"; using Fn = Fn_set_GambleMode; };
    ::System::Void set_GambleMode(::RPG::Client::RogueGambleMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_GAMBLEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueGambleMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_GAMBLEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMagicUnit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMagicUnit { static constexpr ::std::uintptr_t rva = 0xF37BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMagicUnit"; using Fn = Fn_get_IsMagicUnit; };
    ::System::Boolean get_IsMagicUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ISMAGICUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_GET_ISMAGICUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMagicUnit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMagicUnit { static constexpr ::std::uintptr_t rva = 0xF37BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMagicUnit"; using Fn = Fn_set_IsMagicUnit; };
    ::System::Void set_IsMagicUnit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ISMAGICUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEUNITDATA_SET_ISMAGICUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueGambleUnitData) == 0x40, "RogueGambleUnitData size mismatch");
static_assert(offsetof(RogueGambleUnitData, m_MagicUnitData_k_u_BackingField) == 0x10, "RogueGambleUnitData.m_MagicUnitData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleUnitData, m_MiracleData) == 0x18, "RogueGambleUnitData.m_MiracleData offset mismatch");
static_assert(offsetof(RogueGambleUnitData, m_Row) == 0x20, "RogueGambleUnitData.m_Row offset mismatch");
static_assert(offsetof(RogueGambleUnitData, m_GambleMode_k_u_BackingField) == 0x28, "RogueGambleUnitData.m_GambleMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleUnitData, m_Index_k_u_BackingField) == 0x2C, "RogueGambleUnitData.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleUnitData, m_MiracleID_k_u_BackingField) == 0x30, "RogueGambleUnitData.m_MiracleID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleUnitData, m_IsMagicUnit_k_u_BackingField) == 0x34, "RogueGambleUnitData.m_IsMagicUnit_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleUnitData, m_IsValid_k_u_BackingField) == 0x35, "RogueGambleUnitData.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleUnitData, m_ID_k_u_BackingField) == 0x38, "RogueGambleUnitData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
