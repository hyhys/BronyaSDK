#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6C93A0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CREATEFORINNERSET_OFFSET UNITYSDK_OFFSET(0xE6C6670)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CREATEFOROUTERSET_OFFSET UNITYSDK_OFFSET(0xE6C6850)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_FAKERECOMMEND_OFFSET UNITYSDK_OFFSET(0xE6C6AC0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GETRECOMMENDPERCENTAGEBYGUIDEID_OFFSET UNITYSDK_OFFSET(0xE6C6F60)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GETRECOMMENDPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xE6C70D0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CALCULATERELICPERCENT_OFFSET UNITYSDK_OFFSET(0xE6C9500)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_BUILDSETPERCENTMAP_OFFSET UNITYSDK_OFFSET(0xE6CA200)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_PREPAREDATALIST_OFFSET UNITYSDK_OFFSET(0xE6C9B90)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0xE6CA500)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_DATALIST_OFFSET UNITYSDK_OFFSET(0xE6CA510)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_EXISTINGRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE6CA520)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_EXISTINGRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE6CA530)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_VALIDRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE6CA540)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_VALIDRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE6CA550)

namespace RPG::Client {
namespace offsets {
struct HandbookGrowthGuideEquipmentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68737u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GuideIDToRelicInfoDict = 0x18u;
    static constexpr ::std::size_t kField_m_RecommendLimit = 0x20u;
    static constexpr ::std::size_t kField_m_ValidRelicCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ExistingRecommend_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6C93A0u;
    static constexpr ::std::uintptr_t kRva_CreateForInnerSet = 0xE6C6670u;
    static constexpr ::std::uintptr_t kRva_CreateForOuterSet = 0xE6C6850u;
    static constexpr ::std::uintptr_t kRva_FakeRecommend = 0xE6C6AC0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendPercentageByGuideID = 0xE6C6F60u;
    static constexpr ::std::uintptr_t kRva_GetRecommendPercentage = 0xE6C70D0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRelicPercent = 0xE6C9500u;
    static constexpr ::std::uintptr_t kRva_m_BuildSetPercentMap = 0xE6CA200u;
    static constexpr ::std::uintptr_t kRva_m_PrepareDataList = 0xE6C9B90u;
    static constexpr ::std::uintptr_t kRva_get_DataList = 0xE6CA500u;
    static constexpr ::std::uintptr_t kRva_set_DataList = 0xE6CA510u;
    static constexpr ::std::uintptr_t kRva_get_ExistingRecommend = 0xE6CA520u;
    static constexpr ::std::uintptr_t kRva_set_ExistingRecommend = 0xE6CA530u;
    static constexpr ::std::uintptr_t kRva_get_ValidRelicCount = 0xE6CA540u;
    static constexpr ::std::uintptr_t kRva_set_ValidRelicCount = 0xE6CA550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGrowthGuideEquipmentData_TypeDefinitionIndex = 68737u;
#pragma pack(push, 1)
class HandbookGrowthGuideEquipmentData : public ::Il2CppObject {
public:
    using RelicInfo = ::RPG::Client::HandbookGrowthGuideEquipmentData__RelicInfo;
    using u_u_c = ::RPG::Client::HandbookGrowthGuideEquipmentData__u_u_c;
    ::Il2CppList<::RPG::Client::HandbookGrowthGuideEquipmentDataItem*>* m_DataList_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HandbookGrowthGuideEquipmentData__RelicInfo>* m_GuideIDToRelicInfoDict; // 0x18
    ::System::Single m_RecommendLimit; // 0x20
    ::System::UInt32 m_ValidRelicCount_k_u_BackingField; // 0x24
    ::System::Boolean m_ExistingRecommend_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicRecommendData*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6C93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicRecommendData* a1, ::System::Boolean a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicRecommendData*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateForInnerSet = ::RPG::Client::HandbookGrowthGuideEquipmentData* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateForInnerSet { static constexpr ::std::uintptr_t rva = 0xE6C6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForInnerSet"; using Fn = Fn_CreateForInnerSet; };
    static ::RPG::Client::HandbookGrowthGuideEquipmentData* CreateForInnerSet(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CREATEFORINNERSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGrowthGuideEquipmentData* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CREATEFORINNERSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateForOuterSet = ::RPG::Client::HandbookGrowthGuideEquipmentData* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateForOuterSet { static constexpr ::std::uintptr_t rva = 0xE6C6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForOuterSet"; using Fn = Fn_CreateForOuterSet; };
    static ::RPG::Client::HandbookGrowthGuideEquipmentData* CreateForOuterSet(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CREATEFOROUTERSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGrowthGuideEquipmentData* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CREATEFOROUTERSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FakeRecommend = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FakeRecommend { static constexpr ::std::uintptr_t rva = 0xE6C6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FakeRecommend"; using Fn = Fn_FakeRecommend; };
    ::System::Void FakeRecommend(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_FAKERECOMMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_FAKERECOMMEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRecommendPercentageByGuideID = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendPercentageByGuideID { static constexpr ::std::uintptr_t rva = 0xE6C6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendPercentageByGuideID"; using Fn = Fn_GetRecommendPercentageByGuideID; };
    ::System::Single GetRecommendPercentageByGuideID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GETRECOMMENDPERCENTAGEBYGUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GETRECOMMENDPERCENTAGEBYGUIDEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendPercentage = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendPercentage { static constexpr ::std::uintptr_t rva = 0xE6C70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendPercentage"; using Fn = Fn_GetRecommendPercentage; };
    ::System::Single GetRecommendPercentage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GETRECOMMENDPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GETRECOMMENDPERCENTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateRelicPercent = ::System::Void (*)(void*, ::RPG::Client::RelicRecommendData*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CalculateRelicPercent { static constexpr ::std::uintptr_t rva = 0xE6C9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRelicPercent"; using Fn = Fn_m_CalculateRelicPercent; };
    ::System::Void m_CalculateRelicPercent(::RPG::Client::RelicRecommendData* a1, ::System::Boolean a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CALCULATERELICPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicRecommendData*, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_CALCULATERELICPERCENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_BuildSetPercentMap = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>*, ::Il2CppDictionary<::System::UInt32, ::System::Single>**, const ::MethodInfo*);
    struct Hook_m_BuildSetPercentMap { static constexpr ::std::uintptr_t rva = 0xE6CA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSetPercentMap"; using Fn = Fn_m_BuildSetPercentMap; };
    ::System::Void m_BuildSetPercentMap(::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* a1, ::Il2CppDictionary<::System::UInt32, ::System::Single>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_BUILDSETPERCENTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>*, ::Il2CppDictionary<::System::UInt32, ::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_BUILDSETPERCENTMAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PrepareDataList = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_PrepareDataList { static constexpr ::std::uintptr_t rva = 0xE6C9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareDataList"; using Fn = Fn_m_PrepareDataList; };
    ::System::Void m_PrepareDataList(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_PREPAREDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_PREPAREDATALIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DataList = ::Il2CppList<::RPG::Client::HandbookGrowthGuideEquipmentDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataList { static constexpr ::std::uintptr_t rva = 0xE6CA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataList"; using Fn = Fn_get_DataList; };
    ::Il2CppList<::RPG::Client::HandbookGrowthGuideEquipmentDataItem*>* get_DataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_DATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookGrowthGuideEquipmentDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_DATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::HandbookGrowthGuideEquipmentDataItem*>*, const ::MethodInfo*);
    struct Hook_set_DataList { static constexpr ::std::uintptr_t rva = 0xE6CA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataList"; using Fn = Fn_set_DataList; };
    ::System::Void set_DataList(::Il2CppList<::RPG::Client::HandbookGrowthGuideEquipmentDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_DATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::HandbookGrowthGuideEquipmentDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_DATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExistingRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExistingRecommend { static constexpr ::std::uintptr_t rva = 0xE6CA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExistingRecommend"; using Fn = Fn_get_ExistingRecommend; };
    ::System::Boolean get_ExistingRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_EXISTINGRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_EXISTINGRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExistingRecommend = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExistingRecommend { static constexpr ::std::uintptr_t rva = 0xE6CA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExistingRecommend"; using Fn = Fn_set_ExistingRecommend; };
    ::System::Void set_ExistingRecommend(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_EXISTINGRECOMMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_EXISTINGRECOMMEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ValidRelicCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidRelicCount { static constexpr ::std::uintptr_t rva = 0xE6CA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidRelicCount"; using Fn = Fn_get_ValidRelicCount; };
    ::System::UInt32 get_ValidRelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_VALIDRELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_GET_VALIDRELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValidRelicCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ValidRelicCount { static constexpr ::std::uintptr_t rva = 0xE6CA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValidRelicCount"; using Fn = Fn_set_ValidRelicCount; };
    ::System::Void set_ValidRelicCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_VALIDRELICCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATA_SET_VALIDRELICCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGrowthGuideEquipmentData) == 0x30, "HandbookGrowthGuideEquipmentData size mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentData, m_DataList_k_u_BackingField) == 0x10, "HandbookGrowthGuideEquipmentData.m_DataList_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentData, m_GuideIDToRelicInfoDict) == 0x18, "HandbookGrowthGuideEquipmentData.m_GuideIDToRelicInfoDict offset mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentData, m_RecommendLimit) == 0x20, "HandbookGrowthGuideEquipmentData.m_RecommendLimit offset mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentData, m_ValidRelicCount_k_u_BackingField) == 0x24, "HandbookGrowthGuideEquipmentData.m_ValidRelicCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentData, m_ExistingRecommend_k_u_BackingField) == 0x28, "HandbookGrowthGuideEquipmentData.m_ExistingRecommend_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
