#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEGACHAPOOLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E8350)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SYNCDECIDEDATA_OFFSET UNITYSDK_OFFSET(0xD9E7E90)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GETDECIDEDITEMIDS_OFFSET UNITYSDK_OFFSET(0xD9E7FE0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_ISUPITEMINDECIDEDITEMS_OFFSET UNITYSDK_OFFSET(0xD9E8150)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_CANDECIDE_OFFSET UNITYSDK_OFFSET(0xD9E8100)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_DECIDEDATA_OFFSET UNITYSDK_OFFSET(0xD9E8330)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SET_DECIDEDATA_OFFSET UNITYSDK_OFFSET(0xD9E8340)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SYNCGACHAPOOLDATA_OFFSET UNITYSDK_OFFSET(0xD9E8970)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GETGACHAREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xD9E8EA0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xD9E8F60)
#define RPG_CLIENT_BASEGACHAPOOLDATA_ISFEATURECLOSED_OFFSET UNITYSDK_OFFSET(0xD9E8FA0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_HAVETIMELIMIT_OFFSET UNITYSDK_OFFSET(0xD9E90E0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHATOKENDATA_OFFSET UNITYSDK_OFFSET(0xD9E85D0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHADRAWDATA_OFFSET UNITYSDK_OFFSET(0xD9E8660)
#define RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHAPOOLREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD9E87B0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_INITPRIZEITEMSROW_OFFSET UNITYSDK_OFFSET(0xD9E8CC0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_INITDETAILITEMSROW_OFFSET UNITYSDK_OFFSET(0xD9E8AE0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHAID_OFFSET UNITYSDK_OFFSET(0xD9E7650)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHATYPE_OFFSET UNITYSDK_OFFSET(0xD9E8A90)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD9E9120)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xD9E9130)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD9E9140)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_TYPEBASICINFOROW_OFFSET UNITYSDK_OFFSET(0xD9E9190)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SET_TYPEBASICINFOROW_OFFSET UNITYSDK_OFFSET(0xD9E91A0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_PRIZEITEMDATAS_OFFSET UNITYSDK_OFFSET(0xD9E91B0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SET_PRIZEITEMDATAS_OFFSET UNITYSDK_OFFSET(0xD9E91C0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_DETAILITEMDATAS_OFFSET UNITYSDK_OFFSET(0xD9E91D0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SET_DETAILITEMDATAS_OFFSET UNITYSDK_OFFSET(0xD9E91E0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_GOLDITEMDATA_OFFSET UNITYSDK_OFFSET(0xD9E91F0)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SET_GOLDITEMDATA_OFFSET UNITYSDK_OFFSET(0xD9E9200)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHAPOOLREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD9E9210)
#define RPG_CLIENT_BASEGACHAPOOLDATA_SET_GACHAPOOLREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD9E9220)
#define RPG_CLIENT_BASEGACHAPOOLDATA_GET_ISINGROUPPOOL_OFFSET UNITYSDK_OFFSET(0xD9E9230)
#define RPG_CLIENT_BASEGACHAPOOLDATA_BASEGACHAPOOLDATACOMPARISON_OFFSET UNITYSDK_OFFSET(0xD9E92E0)

namespace RPG::Client {
namespace offsets {
struct BaseGachaPoolData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66943u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GachaTokenData = 0x10u;
    static constexpr ::std::size_t kField_DetailURL = 0x18u;
    static constexpr ::std::size_t kField_SingleDrawData = 0x20u;
    static constexpr ::std::size_t kField_m_PrizeItemDatas_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DecideData_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TypeBasicInfoRow_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_GachaPoolRewardData_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_MultiDrawData = 0x50u;
    static constexpr ::std::size_t kField_m_GoldItemData_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_HistoryURL = 0x60u;
    static constexpr ::std::size_t kField_m_DetailItemDatas_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_GachaPoolRewardRow = 0x70u;
    static constexpr ::std::size_t kField_CurrentGachaTime = 0x78u;
    static constexpr ::std::size_t kField_BeginTimeStamp = 0x80u;
    static constexpr ::std::size_t kField_EndTimeStamp = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E8350u;
    static constexpr ::std::uintptr_t kRva_SyncDecideData = 0xD9E7E90u;
    static constexpr ::std::uintptr_t kRva_GetDecidedItemIDs = 0xD9E7FE0u;
    static constexpr ::std::uintptr_t kRva_IsUpItemInDecidedItems = 0xD9E8150u;
    static constexpr ::std::uintptr_t kRva_get_CanDecide = 0xD9E8100u;
    static constexpr ::std::uintptr_t kRva_get_DecideData = 0xD9E8330u;
    static constexpr ::std::uintptr_t kRva_set_DecideData = 0xD9E8340u;
    static constexpr ::std::uintptr_t kRva_SyncGachaPoolData = 0xD9E8970u;
    static constexpr ::std::uintptr_t kRva_GetGachaRewardQuest = 0xD9E8EA0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xD9E8F60u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_IsFeatureClosed = 0xD9E8FA0u;
    static constexpr int kSlot_IsFeatureClosed = 5;
    static constexpr ::std::uintptr_t kRva_HaveTimeLimit = 0xD9E90E0u;
    static constexpr int kSlot_HaveTimeLimit = 6;
    static constexpr ::std::uintptr_t kRva_m_InitGachaTokenData = 0xD9E85D0u;
    static constexpr ::std::uintptr_t kRva_m_InitGachaDrawData = 0xD9E8660u;
    static constexpr ::std::uintptr_t kRva_m_InitGachaPoolRewardData = 0xD9E87B0u;
    static constexpr ::std::uintptr_t kRva_m_InitPrizeItemsRow = 0xD9E8CC0u;
    static constexpr ::std::uintptr_t kRva_m_InitDetailItemsRow = 0xD9E8AE0u;
    static constexpr ::std::uintptr_t kRva_get_GachaID = 0xD9E7650u;
    static constexpr ::std::uintptr_t kRva_get_GachaType = 0xD9E8A90u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD9E9120u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xD9E9130u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xD9E9140u;
    static constexpr ::std::uintptr_t kRva_get_TypeBasicInfoRow = 0xD9E9190u;
    static constexpr ::std::uintptr_t kRva_set_TypeBasicInfoRow = 0xD9E91A0u;
    static constexpr ::std::uintptr_t kRva_get_PrizeItemDatas = 0xD9E91B0u;
    static constexpr ::std::uintptr_t kRva_set_PrizeItemDatas = 0xD9E91C0u;
    static constexpr ::std::uintptr_t kRva_get_DetailItemDatas = 0xD9E91D0u;
    static constexpr ::std::uintptr_t kRva_set_DetailItemDatas = 0xD9E91E0u;
    static constexpr ::std::uintptr_t kRva_get_GoldItemData = 0xD9E91F0u;
    static constexpr ::std::uintptr_t kRva_set_GoldItemData = 0xD9E9200u;
    static constexpr ::std::uintptr_t kRva_get_GachaPoolRewardData = 0xD9E9210u;
    static constexpr ::std::uintptr_t kRva_set_GachaPoolRewardData = 0xD9E9220u;
    static constexpr ::std::uintptr_t kRva_get_IsInGroupPool = 0xD9E9230u;
    static constexpr ::std::uintptr_t kRva_BaseGachaPoolDataComparison = 0xD9E92E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseGachaPoolData_TypeDefinitionIndex = 66943u;
#pragma pack(push, 1)
class BaseGachaPoolData : public ::Il2CppObject {
public:
    ::RPG::Client::GachaTokenData* GachaTokenData; // 0x10
    ::System::String* DetailURL; // 0x18
    ::RPG::Client::GachaDrawData* SingleDrawData; // 0x20
    ::Il2CppArray<::RPG::Client::ItemData*>* m_PrizeItemDatas_k_u_BackingField; // 0x28
    ::RPG::GameCore::GachaBasicInfoConfigRow* m_Row_k_u_BackingField; // 0x30
    ::RPG::Client::BaseGachaDecideData* m_DecideData_k_u_BackingField; // 0x38
    ::RPG::GameCore::GachaTypeBasicInfoRow* m_TypeBasicInfoRow_k_u_BackingField; // 0x40
    ::RPG::Client::GachaPoolRewardData* m_GachaPoolRewardData_k_u_BackingField; // 0x48
    ::RPG::Client::GachaDrawData* MultiDrawData; // 0x50
    ::RPG::Client::ItemData* m_GoldItemData_k_u_BackingField; // 0x58
    ::System::String* HistoryURL; // 0x60
    ::Il2CppArray<::RPG::Client::ItemData*>* m_DetailItemDatas_k_u_BackingField; // 0x68
    ::RPG::GameCore::GachPoolRewardConfigRow* m_GachaPoolRewardRow; // 0x70
    ::System::Int64 CurrentGachaTime; // 0x78
    ::System::Int64 BeginTimeStamp; // 0x80
    ::System::Int64 EndTimeStamp; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDecideData = ::System::Void (*)(void*, ::LKLKNFHKCBK*, const ::MethodInfo*);
    struct Hook_SyncDecideData { static constexpr ::std::uintptr_t rva = 0xD9E7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDecideData"; using Fn = Fn_SyncDecideData; };
    ::System::Void SyncDecideData(::LKLKNFHKCBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SYNCDECIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKLKNFHKCBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SYNCDECIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDecidedItemIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecidedItemIDs { static constexpr ::std::uintptr_t rva = 0xD9E7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecidedItemIDs"; using Fn = Fn_GetDecidedItemIDs; };
    ::Il2CppList<::System::UInt32>* GetDecidedItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GETDECIDEDITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GETDECIDEDITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUpItemInDecidedItems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUpItemInDecidedItems { static constexpr ::std::uintptr_t rva = 0xD9E8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUpItemInDecidedItems"; using Fn = Fn_IsUpItemInDecidedItems; };
    ::System::Boolean IsUpItemInDecidedItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_ISUPITEMINDECIDEDITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_ISUPITEMINDECIDEDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanDecide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanDecide { static constexpr ::std::uintptr_t rva = 0xD9E8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanDecide"; using Fn = Fn_get_CanDecide; };
    ::System::Boolean get_CanDecide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_CANDECIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_CANDECIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DecideData = ::RPG::Client::BaseGachaDecideData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecideData { static constexpr ::std::uintptr_t rva = 0xD9E8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecideData"; using Fn = Fn_get_DecideData; };
    ::RPG::Client::BaseGachaDecideData* get_DecideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_DECIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGachaDecideData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_DECIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecideData = ::System::Void (*)(void*, ::RPG::Client::BaseGachaDecideData*, const ::MethodInfo*);
    struct Hook_set_DecideData { static constexpr ::std::uintptr_t rva = 0xD9E8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecideData"; using Fn = Fn_set_DecideData; };
    ::System::Void set_DecideData(::RPG::Client::BaseGachaDecideData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SET_DECIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGachaDecideData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SET_DECIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGachaPoolData = ::System::Void (*)(void*, ::LKLKNFHKCBK*, const ::MethodInfo*);
    struct Hook_SyncGachaPoolData { static constexpr ::std::uintptr_t rva = 0xD9E8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGachaPoolData"; using Fn = Fn_SyncGachaPoolData; };
    ::System::Void SyncGachaPoolData(::LKLKNFHKCBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SYNCGACHAPOOLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKLKNFHKCBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SYNCGACHAPOOLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGachaRewardQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGachaRewardQuest { static constexpr ::std::uintptr_t rva = 0xD9E8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGachaRewardQuest"; using Fn = Fn_GetGachaRewardQuest; };
    ::RPG::Client::QuestData* GetGachaRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GETGACHAREWARDQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GETGACHAREWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xD9E8F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsFeatureClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFeatureClosed { static constexpr ::std::uintptr_t rva = 0xD9E8FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsFeatureClosed"; using Fn = Fn_IsFeatureClosed; };
    ::System::Boolean IsFeatureClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_ISFEATURECLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_ISFEATURECLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFeatureClosed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HaveTimeLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveTimeLimit { static constexpr ::std::uintptr_t rva = 0xD9E90E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HaveTimeLimit"; using Fn = Fn_HaveTimeLimit; };
    ::System::Boolean HaveTimeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_HAVETIMELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_HAVETIMELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HaveTimeLimit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_InitGachaTokenData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitGachaTokenData { static constexpr ::std::uintptr_t rva = 0xD9E85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGachaTokenData"; using Fn = Fn_m_InitGachaTokenData; };
    ::System::Void m_InitGachaTokenData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHATOKENDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHATOKENDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitGachaDrawData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitGachaDrawData { static constexpr ::std::uintptr_t rva = 0xD9E8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGachaDrawData"; using Fn = Fn_m_InitGachaDrawData; };
    ::System::Void m_InitGachaDrawData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHADRAWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHADRAWDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitGachaPoolRewardData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGachaPoolRewardData { static constexpr ::std::uintptr_t rva = 0xD9E87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGachaPoolRewardData"; using Fn = Fn_m_InitGachaPoolRewardData; };
    ::System::Void m_InitGachaPoolRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHAPOOLREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_INITGACHAPOOLREWARDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPrizeItemsRow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitPrizeItemsRow { static constexpr ::std::uintptr_t rva = 0xD9E8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPrizeItemsRow"; using Fn = Fn_m_InitPrizeItemsRow; };
    ::System::Void m_InitPrizeItemsRow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_INITPRIZEITEMSROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_INITPRIZEITEMSROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitDetailItemsRow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitDetailItemsRow { static constexpr ::std::uintptr_t rva = 0xD9E8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDetailItemsRow"; using Fn = Fn_m_InitDetailItemsRow; };
    ::System::Void m_InitDetailItemsRow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_INITDETAILITEMSROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_INITDETAILITEMSROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaID { static constexpr ::std::uintptr_t rva = 0xD9E7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaID"; using Fn = Fn_get_GachaID; };
    ::System::UInt32 get_GachaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaType = ::RPG::GameCore::GachaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaType { static constexpr ::std::uintptr_t rva = 0xD9E8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaType"; using Fn = Fn_get_GachaType; };
    ::RPG::GameCore::GachaType get_GachaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GachaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::GachaBasicInfoConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD9E9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::GachaBasicInfoConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GachaBasicInfoConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::GachaBasicInfoConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xD9E9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::GachaBasicInfoConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GachaBasicInfoConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD9E9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeBasicInfoRow = ::RPG::GameCore::GachaTypeBasicInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeBasicInfoRow { static constexpr ::std::uintptr_t rva = 0xD9E9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeBasicInfoRow"; using Fn = Fn_get_TypeBasicInfoRow; };
    ::RPG::GameCore::GachaTypeBasicInfoRow* get_TypeBasicInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_TYPEBASICINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GachaTypeBasicInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_TYPEBASICINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeBasicInfoRow = ::System::Void (*)(void*, ::RPG::GameCore::GachaTypeBasicInfoRow*, const ::MethodInfo*);
    struct Hook_set_TypeBasicInfoRow { static constexpr ::std::uintptr_t rva = 0xD9E91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeBasicInfoRow"; using Fn = Fn_set_TypeBasicInfoRow; };
    ::System::Void set_TypeBasicInfoRow(::RPG::GameCore::GachaTypeBasicInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SET_TYPEBASICINFOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GachaTypeBasicInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SET_TYPEBASICINFOROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrizeItemDatas = ::Il2CppArray<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrizeItemDatas { static constexpr ::std::uintptr_t rva = 0xD9E91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrizeItemDatas"; using Fn = Fn_get_PrizeItemDatas; };
    ::Il2CppArray<::RPG::Client::ItemData*>* get_PrizeItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_PRIZEITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_PRIZEITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrizeItemDatas = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ItemData*>*, const ::MethodInfo*);
    struct Hook_set_PrizeItemDatas { static constexpr ::std::uintptr_t rva = 0xD9E91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrizeItemDatas"; using Fn = Fn_set_PrizeItemDatas; };
    ::System::Void set_PrizeItemDatas(::Il2CppArray<::RPG::Client::ItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SET_PRIZEITEMDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SET_PRIZEITEMDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DetailItemDatas = ::Il2CppArray<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailItemDatas { static constexpr ::std::uintptr_t rva = 0xD9E91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailItemDatas"; using Fn = Fn_get_DetailItemDatas; };
    ::Il2CppArray<::RPG::Client::ItemData*>* get_DetailItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_DETAILITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_DETAILITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DetailItemDatas = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ItemData*>*, const ::MethodInfo*);
    struct Hook_set_DetailItemDatas { static constexpr ::std::uintptr_t rva = 0xD9E91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DetailItemDatas"; using Fn = Fn_set_DetailItemDatas; };
    ::System::Void set_DetailItemDatas(::Il2CppArray<::RPG::Client::ItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SET_DETAILITEMDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SET_DETAILITEMDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoldItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldItemData { static constexpr ::std::uintptr_t rva = 0xD9E91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldItemData"; using Fn = Fn_get_GoldItemData; };
    ::RPG::Client::ItemData* get_GoldItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_GOLDITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_GOLDITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoldItemData = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_GoldItemData { static constexpr ::std::uintptr_t rva = 0xD9E9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoldItemData"; using Fn = Fn_set_GoldItemData; };
    ::System::Void set_GoldItemData(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SET_GOLDITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SET_GOLDITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaPoolRewardData = ::RPG::Client::GachaPoolRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaPoolRewardData { static constexpr ::std::uintptr_t rva = 0xD9E9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaPoolRewardData"; using Fn = Fn_get_GachaPoolRewardData; };
    ::RPG::Client::GachaPoolRewardData* get_GachaPoolRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHAPOOLREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GachaPoolRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_GACHAPOOLREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaPoolRewardData = ::System::Void (*)(void*, ::RPG::Client::GachaPoolRewardData*, const ::MethodInfo*);
    struct Hook_set_GachaPoolRewardData { static constexpr ::std::uintptr_t rva = 0xD9E9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaPoolRewardData"; using Fn = Fn_set_GachaPoolRewardData; };
    ::System::Void set_GachaPoolRewardData(::RPG::Client::GachaPoolRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_SET_GACHAPOOLREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GachaPoolRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_SET_GACHAPOOLREWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInGroupPool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInGroupPool { static constexpr ::std::uintptr_t rva = 0xD9E9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInGroupPool"; using Fn = Fn_get_IsInGroupPool; };
    ::System::Boolean get_IsInGroupPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_GET_ISINGROUPPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_GET_ISINGROUPPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BaseGachaPoolDataComparison = ::System::Int32 (*)(::RPG::Client::BaseGachaPoolData*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*);
    struct Hook_BaseGachaPoolDataComparison { static constexpr ::std::uintptr_t rva = 0xD9E92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseGachaPoolDataComparison"; using Fn = Fn_BaseGachaPoolDataComparison; };
    static ::System::Int32 BaseGachaPoolDataComparison(::RPG::Client::BaseGachaPoolData* a1, ::RPG::Client::BaseGachaPoolData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAPOOLDATA_BASEGACHAPOOLDATACOMPARISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::BaseGachaPoolData*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAPOOLDATA_BASEGACHAPOOLDATACOMPARISON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseGachaPoolData) == 0x90, "BaseGachaPoolData size mismatch");
static_assert(offsetof(BaseGachaPoolData, GachaTokenData) == 0x10, "BaseGachaPoolData.GachaTokenData offset mismatch");
static_assert(offsetof(BaseGachaPoolData, DetailURL) == 0x18, "BaseGachaPoolData.DetailURL offset mismatch");
static_assert(offsetof(BaseGachaPoolData, SingleDrawData) == 0x20, "BaseGachaPoolData.SingleDrawData offset mismatch");
static_assert(offsetof(BaseGachaPoolData, m_PrizeItemDatas_k_u_BackingField) == 0x28, "BaseGachaPoolData.m_PrizeItemDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGachaPoolData, m_Row_k_u_BackingField) == 0x30, "BaseGachaPoolData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGachaPoolData, m_DecideData_k_u_BackingField) == 0x38, "BaseGachaPoolData.m_DecideData_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGachaPoolData, m_TypeBasicInfoRow_k_u_BackingField) == 0x40, "BaseGachaPoolData.m_TypeBasicInfoRow_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGachaPoolData, m_GachaPoolRewardData_k_u_BackingField) == 0x48, "BaseGachaPoolData.m_GachaPoolRewardData_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGachaPoolData, MultiDrawData) == 0x50, "BaseGachaPoolData.MultiDrawData offset mismatch");
static_assert(offsetof(BaseGachaPoolData, m_GoldItemData_k_u_BackingField) == 0x58, "BaseGachaPoolData.m_GoldItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGachaPoolData, HistoryURL) == 0x60, "BaseGachaPoolData.HistoryURL offset mismatch");
static_assert(offsetof(BaseGachaPoolData, m_DetailItemDatas_k_u_BackingField) == 0x68, "BaseGachaPoolData.m_DetailItemDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGachaPoolData, m_GachaPoolRewardRow) == 0x70, "BaseGachaPoolData.m_GachaPoolRewardRow offset mismatch");
static_assert(offsetof(BaseGachaPoolData, CurrentGachaTime) == 0x78, "BaseGachaPoolData.CurrentGachaTime offset mismatch");
static_assert(offsetof(BaseGachaPoolData, BeginTimeStamp) == 0x80, "BaseGachaPoolData.BeginTimeStamp offset mismatch");
static_assert(offsetof(BaseGachaPoolData, EndTimeStamp) == 0x88, "BaseGachaPoolData.EndTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
