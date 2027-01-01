#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMPOSEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE6A140)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE6A400)
#define RPG_CLIENT_COMPOSEITEMDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDE6A410)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDE6A420)
#define RPG_CLIENT_COMPOSEITEMDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDE6A430)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xDE6A440)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xDE6A5D0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDE6A3B0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISCANCOMPOSE_OFFSET UNITYSDK_OFFSET(0xDE6A990)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDE6AA10)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_FUNCTYPE_OFFSET UNITYSDK_OFFSET(0xDE6AA60)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_TYPEROW_OFFSET UNITYSDK_OFFSET(0xDE6AAB0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_MAINTYPE_OFFSET UNITYSDK_OFFSET(0xDE6AB70)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDE6ABF0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDE6AC40)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDE6AD60)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_MATERIALCOSTARRAY_OFFSET UNITYSDK_OFFSET(0xDE6AE60)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDE6AEB0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xDE6AF80)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_FORMULATYPE_OFFSET UNITYSDK_OFFSET(0xDE6B010)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xDE6B060)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_COINCOST_OFFSET UNITYSDK_OFFSET(0xDE6B0E0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISFORMULAUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDE6A7E0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISMODULEREQUIRE_OFFSET UNITYSDK_OFFSET(0xDE6B130)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISQUANTITYLIMITED_OFFSET UNITYSDK_OFFSET(0xDE6B190)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISMODULEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDE6B1F0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_REMAINCOMPOSENUM_OFFSET UNITYSDK_OFFSET(0xDE6B390)
#define RPG_CLIENT_COMPOSEITEMDATA_SET_REMAINCOMPOSENUM_OFFSET UNITYSDK_OFFSET(0xDE6B3D0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDE6B420)
#define RPG_CLIENT_COMPOSEITEMDATA_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDE6B460)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISMATERIALENOUGH_OFFSET UNITYSDK_OFFSET(0xDE6B4B0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISACCELERATEDTYPECOMPOSE_OFFSET UNITYSDK_OFFSET(0xDE6B730)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISCANACCELERATEDCOMPOSE_OFFSET UNITYSDK_OFFSET(0xDE6B7C0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_ISEQUIVALENTEXCHANGE_OFFSET UNITYSDK_OFFSET(0xDE6B820)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITTYPE_OFFSET UNITYSDK_OFFSET(0xDE6B880)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITTYPEPARAM_OFFSET UNITYSDK_OFFSET(0xDE6B8D0)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITVALUE_OFFSET UNITYSDK_OFFSET(0xDE6B930)
#define RPG_CLIENT_COMPOSEITEMDATA_GET_CHECKITEMOFCANCOMPOSE_OFFSET UNITYSDK_OFFSET(0xDE6B980)
#define RPG_CLIENT_COMPOSEITEMDATA_CANCOMPOSE_OFFSET UNITYSDK_OFFSET(0xDE6A790)
#define RPG_CLIENT_COMPOSEITEMDATA_GETCOSTMATERIAL_OFFSET UNITYSDK_OFFSET(0xDE6B510)
#define RPG_CLIENT_COMPOSEITEMDATA_CONVERTMATERIALCOSTARR_OFFSET UNITYSDK_OFFSET(0xDE6C160)
#define RPG_CLIENT_COMPOSEITEMDATA_GENERATECOSTMATERIALLIST_OFFSET UNITYSDK_OFFSET(0xDE6B9C0)
#define RPG_CLIENT_COMPOSEITEMDATA_MERGEMATERIALLISTKIND_OFFSET UNITYSDK_OFFSET(0xDE6C440)
#define RPG_CLIENT_COMPOSEITEMDATA_GETMAXCOMPOSECOUNT_OFFSET UNITYSDK_OFFSET(0xDE6C760)
#define RPG_CLIENT_COMPOSEITEMDATA_GETACCELERATEDTYPEMAXCOMPOSECOUNT_OFFSET UNITYSDK_OFFSET(0xDE6CB40)
#define RPG_CLIENT_COMPOSEITEMDATA_HASEQUIVALENTEXCHANGEITEMCOMPOSE_OFFSET UNITYSDK_OFFSET(0xDE6D2B0)

namespace RPG::Client {
namespace offsets {
struct ComposeItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68882u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CheckItemOfCanCompose = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TypeRow = 0x20u;
    static constexpr ::std::size_t kField_m_ItemData = 0x28u;
    static constexpr ::std::size_t kField_m_QuantityProvider = 0x30u;
    static constexpr ::std::size_t kField_m_RemainComposeNum = 0x38u;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsNew = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE6A140u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDE6A400u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDE6A410u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xDE6A420u;
    static constexpr ::std::uintptr_t kRva_set_ConfigID = 0xDE6A430u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xDE6A440u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0xDE6A5D0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDE6A3B0u;
    static constexpr ::std::uintptr_t kRva_get_IsCanCompose = 0xDE6A990u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDE6AA10u;
    static constexpr ::std::uintptr_t kRva_get_FuncType = 0xDE6AA60u;
    static constexpr ::std::uintptr_t kRva_get_TypeRow = 0xDE6AAB0u;
    static constexpr ::std::uintptr_t kRva_get_MainType = 0xDE6AB70u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xDE6ABF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDE6AC40u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDE6AD60u;
    static constexpr ::std::uintptr_t kRva_get_MaterialCostArray = 0xDE6AE60u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDE6AEB0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xDE6AF80u;
    static constexpr ::std::uintptr_t kRva_get_FormulaType = 0xDE6B010u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xDE6B060u;
    static constexpr ::std::uintptr_t kRva_get_CoinCost = 0xDE6B0E0u;
    static constexpr ::std::uintptr_t kRva_get_IsFormulaUnlocked = 0xDE6A7E0u;
    static constexpr ::std::uintptr_t kRva_get_IsModuleRequire = 0xDE6B130u;
    static constexpr ::std::uintptr_t kRva_get_IsQuantityLimited = 0xDE6B190u;
    static constexpr ::std::uintptr_t kRva_get_IsModuleUnlock = 0xDE6B1F0u;
    static constexpr ::std::uintptr_t kRva_get_RemainComposeNum = 0xDE6B390u;
    static constexpr ::std::uintptr_t kRva_set_RemainComposeNum = 0xDE6B3D0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xDE6B420u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xDE6B460u;
    static constexpr ::std::uintptr_t kRva_get_IsMaterialEnough = 0xDE6B4B0u;
    static constexpr ::std::uintptr_t kRva_get_IsAcceleratedTypeCompose = 0xDE6B730u;
    static constexpr ::std::uintptr_t kRva_get_IsCanAcceleratedCompose = 0xDE6B7C0u;
    static constexpr ::std::uintptr_t kRva_get_IsEquivalentExchange = 0xDE6B820u;
    static constexpr ::std::uintptr_t kRva_get_LimitType = 0xDE6B880u;
    static constexpr ::std::uintptr_t kRva_get_LimitTypeParam = 0xDE6B8D0u;
    static constexpr ::std::uintptr_t kRva_get_LimitValue = 0xDE6B930u;
    static constexpr ::std::uintptr_t kRva_get_CheckItemOfCanCompose = 0xDE6B980u;
    static constexpr ::std::uintptr_t kRva_CanCompose = 0xDE6A790u;
    static constexpr ::std::uintptr_t kRva_GetCostMaterial = 0xDE6B510u;
    static constexpr ::std::uintptr_t kRva_m_ConvertMaterialCostArr = 0xDE6C160u;
    static constexpr ::std::uintptr_t kRva_m_GenerateCostMaterialList = 0xDE6B9C0u;
    static constexpr ::std::uintptr_t kRva_m_MergeMaterialListKind = 0xDE6C440u;
    static constexpr ::std::uintptr_t kRva_GetMaxComposeCount = 0xDE6C760u;
    static constexpr ::std::uintptr_t kRva_m_GetAcceleratedTypeMaxComposeCount = 0xDE6CB40u;
    static constexpr ::std::uintptr_t kRva_HasEquivalentExchangeItemCompose = 0xDE6D2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComposeItemData_TypeDefinitionIndex = 68882u;
#pragma pack(push, 1)
class ComposeItemData : public ::Il2CppObject {
public:
    using ComposeItemDataCount = ::RPG::Client::ComposeItemData__ComposeItemDataCount;
    using u_u_c_u_DisplayClass85_0 = ::RPG::Client::ComposeItemData__u_u_c_u_DisplayClass85_0;
    ::ICPJMDDLNAC* m_CheckItemOfCanCompose; // 0x10
    ::RPG::GameCore::ItemComposeConfigRow* m_Row_k_u_BackingField; // 0x18
    ::RPG::GameCore::ItemComposeTypeRow* m_TypeRow; // 0x20
    ::RPG::Client::ItemData* m_ItemData; // 0x28
    ::LACKPFDHOPE* m_QuantityProvider; // 0x30
    ::System::UInt32 m_RemainComposeNum; // 0x38
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsNew; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::LACKPFDHOPE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE6A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::LACKPFDHOPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::LACKPFDHOPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ItemComposeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDE6A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ItemComposeConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemComposeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::ItemComposeConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDE6A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::ItemComposeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemComposeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xDE6A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigID { static constexpr ::std::uintptr_t rva = 0xDE6A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigID"; using Fn = Fn_set_ConfigID; };
    ::System::Void set_ConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xDE6A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0xDE6A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDE6A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCanCompose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanCompose { static constexpr ::std::uintptr_t rva = 0xDE6A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanCompose"; using Fn = Fn_get_IsCanCompose; };
    ::System::Boolean get_IsCanCompose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISCANCOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISCANCOMPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDE6AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::UInt32 get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncType = ::RPG::GameCore::ItemComposeFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncType { static constexpr ::std::uintptr_t rva = 0xDE6AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncType"; using Fn = Fn_get_FuncType; };
    ::RPG::GameCore::ItemComposeFuncType get_FuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_FUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemComposeFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_FUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeRow = ::RPG::GameCore::ItemComposeTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeRow { static constexpr ::std::uintptr_t rva = 0xDE6AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeRow"; using Fn = Fn_get_TypeRow; };
    ::RPG::GameCore::ItemComposeTypeRow* get_TypeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_TYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemComposeTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_TYPEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainType { static constexpr ::std::uintptr_t rva = 0xDE6AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainType"; using Fn = Fn_get_MainType; };
    ::System::UInt32 get_MainType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_MAINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_MAINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xDE6ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDE6AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDE6AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialCostArray = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialCostArray { static constexpr ::std::uintptr_t rva = 0xDE6AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialCostArray"; using Fn = Fn_get_MaterialCostArray; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_MaterialCostArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_MATERIALCOSTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_MATERIALCOSTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDE6AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xDE6AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaType = ::RPG::GameCore::FormulaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaType { static constexpr ::std::uintptr_t rva = 0xDE6B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaType"; using Fn = Fn_get_FormulaType; };
    ::RPG::GameCore::FormulaType get_FormulaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_FORMULATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FormulaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_FORMULATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xDE6B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinCost { static constexpr ::std::uintptr_t rva = 0xDE6B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinCost"; using Fn = Fn_get_CoinCost; };
    ::System::UInt32 get_CoinCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_COINCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_COINCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFormulaUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFormulaUnlocked { static constexpr ::std::uintptr_t rva = 0xDE6A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFormulaUnlocked"; using Fn = Fn_get_IsFormulaUnlocked; };
    ::System::Boolean get_IsFormulaUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISFORMULAUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISFORMULAUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsModuleRequire = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsModuleRequire { static constexpr ::std::uintptr_t rva = 0xDE6B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsModuleRequire"; using Fn = Fn_get_IsModuleRequire; };
    ::System::Boolean get_IsModuleRequire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISMODULEREQUIRE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISMODULEREQUIRE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsQuantityLimited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuantityLimited { static constexpr ::std::uintptr_t rva = 0xDE6B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuantityLimited"; using Fn = Fn_get_IsQuantityLimited; };
    ::System::Boolean get_IsQuantityLimited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISQUANTITYLIMITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISQUANTITYLIMITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsModuleUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsModuleUnlock { static constexpr ::std::uintptr_t rva = 0xDE6B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsModuleUnlock"; using Fn = Fn_get_IsModuleUnlock; };
    ::System::Boolean get_IsModuleUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISMODULEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISMODULEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainComposeNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainComposeNum { static constexpr ::std::uintptr_t rva = 0xDE6B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainComposeNum"; using Fn = Fn_get_RemainComposeNum; };
    ::System::UInt32 get_RemainComposeNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_REMAINCOMPOSENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_REMAINCOMPOSENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainComposeNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainComposeNum { static constexpr ::std::uintptr_t rva = 0xDE6B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainComposeNum"; using Fn = Fn_set_RemainComposeNum; };
    ::System::Void set_RemainComposeNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_SET_REMAINCOMPOSENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_SET_REMAINCOMPOSENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xDE6B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xDE6B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMaterialEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaterialEnough { static constexpr ::std::uintptr_t rva = 0xDE6B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaterialEnough"; using Fn = Fn_get_IsMaterialEnough; };
    ::System::Boolean get_IsMaterialEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISMATERIALENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISMATERIALENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAcceleratedTypeCompose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAcceleratedTypeCompose { static constexpr ::std::uintptr_t rva = 0xDE6B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAcceleratedTypeCompose"; using Fn = Fn_get_IsAcceleratedTypeCompose; };
    ::System::Boolean get_IsAcceleratedTypeCompose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISACCELERATEDTYPECOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISACCELERATEDTYPECOMPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCanAcceleratedCompose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanAcceleratedCompose { static constexpr ::std::uintptr_t rva = 0xDE6B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanAcceleratedCompose"; using Fn = Fn_get_IsCanAcceleratedCompose; };
    ::System::Boolean get_IsCanAcceleratedCompose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISCANACCELERATEDCOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISCANACCELERATEDCOMPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEquivalentExchange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquivalentExchange { static constexpr ::std::uintptr_t rva = 0xDE6B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquivalentExchange"; using Fn = Fn_get_IsEquivalentExchange; };
    ::System::Boolean get_IsEquivalentExchange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_ISEQUIVALENTEXCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_ISEQUIVALENTEXCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitType = ::RPG::GameCore::ItemComposeLimitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitType { static constexpr ::std::uintptr_t rva = 0xDE6B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitType"; using Fn = Fn_get_LimitType; };
    ::RPG::GameCore::ItemComposeLimitType get_LimitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemComposeLimitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitTypeParam = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitTypeParam { static constexpr ::std::uintptr_t rva = 0xDE6B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitTypeParam"; using Fn = Fn_get_LimitTypeParam; };
    ::Il2CppArray<::System::UInt32>* get_LimitTypeParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITTYPEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITTYPEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitValue { static constexpr ::std::uintptr_t rva = 0xDE6B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitValue"; using Fn = Fn_get_LimitValue; };
    ::System::UInt32 get_LimitValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_LIMITVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CheckItemOfCanCompose = ::DJBLFPJDAHG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckItemOfCanCompose { static constexpr ::std::uintptr_t rva = 0xDE6B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckItemOfCanCompose"; using Fn = Fn_get_CheckItemOfCanCompose; };
    ::DJBLFPJDAHG* get_CheckItemOfCanCompose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GET_CHECKITEMOFCANCOMPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJBLFPJDAHG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GET_CHECKITEMOFCANCOMPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanCompose = ::RPG::Client::ComposeItemFailedType (*)(void*, const ::MethodInfo*);
    struct Hook_CanCompose { static constexpr ::std::uintptr_t rva = 0xDE6A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCompose"; using Fn = Fn_CanCompose; };
    ::RPG::Client::ComposeItemFailedType CanCompose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_CANCOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComposeItemFailedType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_CANCOMPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCostMaterial = ::RPG::Client::ComposeItemCost* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCostMaterial { static constexpr ::std::uintptr_t rva = 0xDE6B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostMaterial"; using Fn = Fn_GetCostMaterial; };
    ::RPG::Client::ComposeItemCost* GetCostMaterial(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GETCOSTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComposeItemCost* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GETCOSTMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertMaterialCostArr = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, ::System::UInt32, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*);
    struct Hook_m_ConvertMaterialCostArr { static constexpr ::std::uintptr_t rva = 0xDE6C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertMaterialCostArr"; using Fn = Fn_m_ConvertMaterialCostArr; };
    ::System::Void m_ConvertMaterialCostArr(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, ::System::UInt32 a2, ::RPG::Client::ComposeItemCost* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_CONVERTMATERIALCOSTARR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, ::System::UInt32, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_CONVERTMATERIALCOSTARR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GenerateCostMaterialList = ::System::Void (*)(void*, ::RPG::Client::ComposeItemData*, ::System::UInt32, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*);
    struct Hook_m_GenerateCostMaterialList { static constexpr ::std::uintptr_t rva = 0xDE6B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateCostMaterialList"; using Fn = Fn_m_GenerateCostMaterialList; };
    ::System::Void m_GenerateCostMaterialList(::RPG::Client::ComposeItemData* a1, ::System::UInt32 a2, ::RPG::Client::ComposeItemCost* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GENERATECOSTMATERIALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComposeItemData*, ::System::UInt32, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GENERATECOSTMATERIALLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_MergeMaterialListKind = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ComposeItemMaterial*>**, const ::MethodInfo*);
    struct Hook_m_MergeMaterialListKind { static constexpr ::std::uintptr_t rva = 0xDE6C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeMaterialListKind"; using Fn = Fn_m_MergeMaterialListKind; };
    ::System::Void m_MergeMaterialListKind(::Il2CppList<::RPG::Client::ComposeItemMaterial*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_MERGEMATERIALLISTKIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ComposeItemMaterial*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_MERGEMATERIALLISTKIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxComposeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxComposeCount { static constexpr ::std::uintptr_t rva = 0xDE6C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxComposeCount"; using Fn = Fn_GetMaxComposeCount; };
    ::System::UInt32 GetMaxComposeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GETMAXCOMPOSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GETMAXCOMPOSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAcceleratedTypeMaxComposeCount = ::System::UInt32 (*)(void*, ::RPG::Client::ComposeItemData*, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*);
    struct Hook_m_GetAcceleratedTypeMaxComposeCount { static constexpr ::std::uintptr_t rva = 0xDE6CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAcceleratedTypeMaxComposeCount"; using Fn = Fn_m_GetAcceleratedTypeMaxComposeCount; };
    ::System::UInt32 m_GetAcceleratedTypeMaxComposeCount(::RPG::Client::ComposeItemData* a1, ::RPG::Client::ComposeItemCost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_GETACCELERATEDTYPEMAXCOMPOSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ComposeItemData*, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_GETACCELERATEDTYPEMAXCOMPOSECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasEquivalentExchangeItemCompose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasEquivalentExchangeItemCompose { static constexpr ::std::uintptr_t rva = 0xDE6D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEquivalentExchangeItemCompose"; using Fn = Fn_HasEquivalentExchangeItemCompose; };
    ::System::Boolean HasEquivalentExchangeItemCompose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMDATA_HASEQUIVALENTEXCHANGEITEMCOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMDATA_HASEQUIVALENTEXCHANGEITEMCOMPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComposeItemData) == 0x48, "ComposeItemData size mismatch");
static_assert(offsetof(ComposeItemData, m_CheckItemOfCanCompose) == 0x10, "ComposeItemData.m_CheckItemOfCanCompose offset mismatch");
static_assert(offsetof(ComposeItemData, m_Row_k_u_BackingField) == 0x18, "ComposeItemData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ComposeItemData, m_TypeRow) == 0x20, "ComposeItemData.m_TypeRow offset mismatch");
static_assert(offsetof(ComposeItemData, m_ItemData) == 0x28, "ComposeItemData.m_ItemData offset mismatch");
static_assert(offsetof(ComposeItemData, m_QuantityProvider) == 0x30, "ComposeItemData.m_QuantityProvider offset mismatch");
static_assert(offsetof(ComposeItemData, m_RemainComposeNum) == 0x38, "ComposeItemData.m_RemainComposeNum offset mismatch");
static_assert(offsetof(ComposeItemData, m_ConfigID_k_u_BackingField) == 0x3C, "ComposeItemData.m_ConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(ComposeItemData, m_IsNew) == 0x40, "ComposeItemData.m_IsNew offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
