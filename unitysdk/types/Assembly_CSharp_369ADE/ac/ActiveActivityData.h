#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVEACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD55DB80)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD55DE40)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD55DE50)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD55DE60)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD55DE70)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMPROGRESS_OFFSET UNITYSDK_OFFSET(0xD55DE80)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVEITEMPROGRESS_OFFSET UNITYSDK_OFFSET(0xD55DE90)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_GRANTEDACTIVEITEMNUM_OFFSET UNITYSDK_OFFSET(0xD55DEA0)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SET_GRANTEDACTIVEITEMNUM_OFFSET UNITYSDK_OFFSET(0xD55DEB0)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMID_OFFSET UNITYSDK_OFFSET(0xD55DEC0)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVEITEMID_OFFSET UNITYSDK_OFFSET(0xD55DED0)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMDATA_OFFSET UNITYSDK_OFFSET(0xD55DEE0)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ITEMLIMIT_OFFSET UNITYSDK_OFFSET(0xD55DFE0)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ITEMLIMIT_OFFSET UNITYSDK_OFFSET(0xD55DFF0)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_POWERCONSUME_OFFSET UNITYSDK_OFFSET(0xD55E000)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SET_POWERCONSUME_OFFSET UNITYSDK_OFFSET(0xD55E010)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_GIFTSHOWLIST_OFFSET UNITYSDK_OFFSET(0xD55E020)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SET_GIFTSHOWLIST_OFFSET UNITYSDK_OFFSET(0xD55E030)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_GET_BENEFITDATALIST_OFFSET UNITYSDK_OFFSET(0xD55E040)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_SYNCFROM_OFFSET UNITYSDK_OFFSET(0xD55E050)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_USEACTIVEITEMWITHCALLBACK_OFFSET UNITYSDK_OFFSET(0xD55E500)
#define RPG_CLIENT_ACTIVEACTIVITYDATA_INITCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xD55DBE0)

namespace RPG::Client {
namespace offsets {
struct ActiveActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63938u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BenefitDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GiftShowList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActivityID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GrantedActiveItemNum_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ItemLimit_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PowerConsume_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ActiveItemProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ActiveItemID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55DB80u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD55DE40u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD55DE50u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD55DE60u;
    static constexpr ::std::uintptr_t kRva_set_ActivityID = 0xD55DE70u;
    static constexpr ::std::uintptr_t kRva_get_ActiveItemProgress = 0xD55DE80u;
    static constexpr ::std::uintptr_t kRva_set_ActiveItemProgress = 0xD55DE90u;
    static constexpr ::std::uintptr_t kRva_get_GrantedActiveItemNum = 0xD55DEA0u;
    static constexpr ::std::uintptr_t kRva_set_GrantedActiveItemNum = 0xD55DEB0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveItemID = 0xD55DEC0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveItemID = 0xD55DED0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveItemData = 0xD55DEE0u;
    static constexpr ::std::uintptr_t kRva_get_ItemLimit = 0xD55DFE0u;
    static constexpr ::std::uintptr_t kRva_set_ItemLimit = 0xD55DFF0u;
    static constexpr ::std::uintptr_t kRva_get_PowerConsume = 0xD55E000u;
    static constexpr ::std::uintptr_t kRva_set_PowerConsume = 0xD55E010u;
    static constexpr ::std::uintptr_t kRva_get_GiftShowList = 0xD55E020u;
    static constexpr ::std::uintptr_t kRva_set_GiftShowList = 0xD55E030u;
    static constexpr ::std::uintptr_t kRva_get_BenefitDataList = 0xD55E040u;
    static constexpr ::std::uintptr_t kRva_SyncFrom = 0xD55E050u;
    static constexpr ::std::uintptr_t kRva_UseActiveItemWithCallback = 0xD55E500u;
    static constexpr ::std::uintptr_t kRva_m_InitConfigData = 0xD55DBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveActivityData_TypeDefinitionIndex = 63938u;
#pragma pack(push, 1)
class ActiveActivityData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::ActiveActivityData__u_u_c_u_DisplayClass38_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::ActiveActivityData__u_u_c_u_DisplayClass39_0;
    ::Il2CppList<::RPG::Client::ActiveActivityBenefitData*>* m_BenefitDataList_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::DisplayItemConfig*>* m_GiftShowList_k_u_BackingField; // 0x18
    ::System::UInt32 m_ActivityID_k_u_BackingField; // 0x20
    ::System::UInt32 m_GrantedActiveItemNum_k_u_BackingField; // 0x24
    ::System::UInt32 m_ItemLimit_k_u_BackingField; // 0x28
    ::System::UInt32 m_PowerConsume_k_u_BackingField; // 0x2C
    ::System::UInt32 m_ActiveItemProgress_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x34
    ::System::UInt32 m_ActiveItemID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD55DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD55DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD55DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityID { static constexpr ::std::uintptr_t rva = 0xD55DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityID"; using Fn = Fn_set_ActivityID; };
    ::System::Void set_ActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveItemProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveItemProgress { static constexpr ::std::uintptr_t rva = 0xD55DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveItemProgress"; using Fn = Fn_get_ActiveItemProgress; };
    ::System::UInt32 get_ActiveItemProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveItemProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActiveItemProgress { static constexpr ::std::uintptr_t rva = 0xD55DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveItemProgress"; using Fn = Fn_set_ActiveItemProgress; };
    ::System::Void set_ActiveItemProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVEITEMPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVEITEMPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrantedActiveItemNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrantedActiveItemNum { static constexpr ::std::uintptr_t rva = 0xD55DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrantedActiveItemNum"; using Fn = Fn_get_GrantedActiveItemNum; };
    ::System::UInt32 get_GrantedActiveItemNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_GRANTEDACTIVEITEMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_GRANTEDACTIVEITEMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrantedActiveItemNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GrantedActiveItemNum { static constexpr ::std::uintptr_t rva = 0xD55DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrantedActiveItemNum"; using Fn = Fn_set_GrantedActiveItemNum; };
    ::System::Void set_GrantedActiveItemNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SET_GRANTEDACTIVEITEMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SET_GRANTEDACTIVEITEMNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveItemID { static constexpr ::std::uintptr_t rva = 0xD55DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveItemID"; using Fn = Fn_get_ActiveItemID; };
    ::System::UInt32 get_ActiveItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActiveItemID { static constexpr ::std::uintptr_t rva = 0xD55DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveItemID"; using Fn = Fn_set_ActiveItemID; };
    ::System::Void set_ActiveItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVEITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ACTIVEITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveItemData { static constexpr ::std::uintptr_t rva = 0xD55DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveItemData"; using Fn = Fn_get_ActiveItemData; };
    ::RPG::Client::ItemData* get_ActiveItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ACTIVEITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemLimit { static constexpr ::std::uintptr_t rva = 0xD55DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemLimit"; using Fn = Fn_get_ItemLimit; };
    ::System::UInt32 get_ItemLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ITEMLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_ITEMLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemLimit { static constexpr ::std::uintptr_t rva = 0xD55DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemLimit"; using Fn = Fn_set_ItemLimit; };
    ::System::Void set_ItemLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ITEMLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SET_ITEMLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerConsume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerConsume { static constexpr ::std::uintptr_t rva = 0xD55E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerConsume"; using Fn = Fn_get_PowerConsume; };
    ::System::UInt32 get_PowerConsume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_POWERCONSUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_POWERCONSUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerConsume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PowerConsume { static constexpr ::std::uintptr_t rva = 0xD55E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerConsume"; using Fn = Fn_set_PowerConsume; };
    ::System::Void set_PowerConsume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SET_POWERCONSUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SET_POWERCONSUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GiftShowList = ::Il2CppArray<::RPG::GameCore::DisplayItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftShowList { static constexpr ::std::uintptr_t rva = 0xD55E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftShowList"; using Fn = Fn_get_GiftShowList; };
    ::Il2CppArray<::RPG::GameCore::DisplayItemConfig*>* get_GiftShowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_GIFTSHOWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DisplayItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_GIFTSHOWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GiftShowList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::DisplayItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_GiftShowList { static constexpr ::std::uintptr_t rva = 0xD55E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GiftShowList"; using Fn = Fn_set_GiftShowList; };
    ::System::Void set_GiftShowList(::Il2CppArray<::RPG::GameCore::DisplayItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SET_GIFTSHOWLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::DisplayItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SET_GIFTSHOWLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BenefitDataList = ::Il2CppList<::RPG::Client::ActiveActivityBenefitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BenefitDataList { static constexpr ::std::uintptr_t rva = 0xD55E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BenefitDataList"; using Fn = Fn_get_BenefitDataList; };
    ::Il2CppList<::RPG::Client::ActiveActivityBenefitData*>* get_BenefitDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_GET_BENEFITDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActiveActivityBenefitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_GET_BENEFITDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncFrom = ::System::Void (*)(void*, ::IKCDOOFJDKO*, const ::MethodInfo*);
    struct Hook_SyncFrom { static constexpr ::std::uintptr_t rva = 0xD55E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFrom"; using Fn = Fn_SyncFrom; };
    ::System::Void SyncFrom(::IKCDOOFJDKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_SYNCFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKCDOOFJDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_SYNCFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseActiveItemWithCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UseActiveItemWithCallback { static constexpr ::std::uintptr_t rva = 0xD55E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseActiveItemWithCallback"; using Fn = Fn_UseActiveItemWithCallback; };
    ::System::Void UseActiveItemWithCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_USEACTIVEITEMWITHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_USEACTIVEITEMWITHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitConfigData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConfigData { static constexpr ::std::uintptr_t rva = 0xD55DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConfigData"; using Fn = Fn_m_InitConfigData; };
    ::System::Void m_InitConfigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYDATA_INITCONFIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYDATA_INITCONFIGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveActivityData) == 0x40, "ActiveActivityData size mismatch");
static_assert(offsetof(ActiveActivityData, m_BenefitDataList_k_u_BackingField) == 0x10, "ActiveActivityData.m_BenefitDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityData, m_GiftShowList_k_u_BackingField) == 0x18, "ActiveActivityData.m_GiftShowList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityData, m_ActivityID_k_u_BackingField) == 0x20, "ActiveActivityData.m_ActivityID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityData, m_GrantedActiveItemNum_k_u_BackingField) == 0x24, "ActiveActivityData.m_GrantedActiveItemNum_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityData, m_ItemLimit_k_u_BackingField) == 0x28, "ActiveActivityData.m_ItemLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityData, m_PowerConsume_k_u_BackingField) == 0x2C, "ActiveActivityData.m_PowerConsume_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityData, m_ActiveItemProgress_k_u_BackingField) == 0x30, "ActiveActivityData.m_ActiveItemProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityData, m_ID_k_u_BackingField) == 0x34, "ActiveActivityData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityData, m_ActiveItemID_k_u_BackingField) == 0x38, "ActiveActivityData.m_ActiveItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
