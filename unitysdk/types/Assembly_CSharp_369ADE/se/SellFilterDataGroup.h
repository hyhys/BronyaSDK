#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF295200)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xF295180)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GET_FILTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF295370)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_OPENPROTECT_OFFSET UNITYSDK_OFFSET(0xF2953D0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GETFILTERITEMLIST_OFFSET UNITYSDK_OFFSET(0xF295420)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_INITPRERELEASEDATA_OFFSET UNITYSDK_OFFSET(0xF295C70)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_PRECOMPUTEFILTERCACHE_OFFSET UNITYSDK_OFFSET(0xF295730)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GETRELICMATCHTYPE_OFFSET UNITYSDK_OFFSET(0xF295FC0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISCURRENTVERSIONRELIC_OFFSET UNITYSDK_OFFSET(0xF296110)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISFILTERMATCH_OFFSET UNITYSDK_OFFSET(0xF295A00)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISRELICITEMDATAVALID_OFFSET UNITYSDK_OFFSET(0xF295E60)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_STARTFILTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF2956C0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISCLOSEALLFILTER_OFFSET UNITYSDK_OFFSET(0xF2962E0)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_FILTER_OFFSET UNITYSDK_OFFSET(0xF296350)
#define RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0xF2963A0)

namespace RPG::Client::RelicIntelligentSellFilter {
namespace offsets {
struct SellFilterDataGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77837u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelicMainPropertyFilter = 0x10u;
    static constexpr ::std::size_t kField_m_PreReleaseAvatarRecommendSetIDs = 0x18u;
    static constexpr ::std::size_t kField_m_RelicItemDataMatchTypeCache = 0x20u;
    static constexpr ::std::size_t kField_m_RelicPropertyFilterCache = 0x28u;
    static constexpr ::std::size_t kField_RecommendSubPropertyFilter = 0x30u;
    static constexpr ::std::size_t kField_m_LowRarity = 0x38u;
    static constexpr ::std::size_t kField_IsOpenProtect = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF295200u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF295180u;
    static constexpr ::std::uintptr_t kRva_get_FilterCount = 0xF295370u;
    static constexpr ::std::uintptr_t kRva_OpenProtect = 0xF2953D0u;
    static constexpr ::std::uintptr_t kRva_GetFilterItemList = 0xF295420u;
    static constexpr ::std::uintptr_t kRva_InitPrereleaseData = 0xF295C70u;
    static constexpr ::std::uintptr_t kRva_m_PrecomputeFilterCache = 0xF295730u;
    static constexpr ::std::uintptr_t kRva_m_GetRelicMatchType = 0xF295FC0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentVersionRelic = 0xF296110u;
    static constexpr ::std::uintptr_t kRva_m_IsFilterMatch = 0xF295A00u;
    static constexpr ::std::uintptr_t kRva_m_IsRelicItemDataValid = 0xF295E60u;
    static constexpr ::std::uintptr_t kRva_StartFilterCount = 0xF2956C0u;
    static constexpr ::std::uintptr_t kRva_IsCloseAllFilter = 0xF2962E0u;
    static constexpr ::std::uintptr_t kRva_Filter = 0xF296350u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF2963A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SellFilterDataGroup_TypeDefinitionIndex = 77837u;
#pragma pack(push, 1)
class SellFilterDataGroup : public ::Il2CppObject {
public:
    ::RPG::Client::RelicIntelligentSellFilter::RelicMainPropertyFilter* RelicMainPropertyFilter; // 0x10
    ::Il2CppObject* m_PreReleaseAvatarRecommendSetIDs; // 0x18
    ::Il2CppDictionary<::RPG::Client::RelicItemData*, ::System::UInt32>* m_RelicItemDataMatchTypeCache; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::MCNPBIMBLMG*>* m_RelicPropertyFilterCache; // 0x28
    ::RPG::Client::RelicIntelligentSellFilter::RelicRecommendSubPropertyFilter* RecommendSubPropertyFilter; // 0x30
    ::System::UInt32 m_LowRarity; // 0x38
    ::System::Boolean IsOpenProtect; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF295200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicIntelligentSellFilter::SellFilterDataGroup* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF295180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicIntelligentSellFilter::SellFilterDataGroup* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicIntelligentSellFilter::SellFilterDataGroup* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_FilterCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterCount { static constexpr ::std::uintptr_t rva = 0xF295370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterCount"; using Fn = Fn_get_FilterCount; };
    ::System::UInt32 get_FilterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GET_FILTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GET_FILTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenProtect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenProtect { static constexpr ::std::uintptr_t rva = 0xF2953D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenProtect"; using Fn = Fn_OpenProtect; };
    ::System::Void OpenProtect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_OPENPROTECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_OPENPROTECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFilterItemList = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFilterItemList { static constexpr ::std::uintptr_t rva = 0xF295420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterItemList"; using Fn = Fn_GetFilterItemList; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* GetFilterItemList(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GETFILTERITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GETFILTERITEMLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitPrereleaseData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPrereleaseData { static constexpr ::std::uintptr_t rva = 0xF295C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPrereleaseData"; using Fn = Fn_InitPrereleaseData; };
    ::System::Void InitPrereleaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_INITPRERELEASEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_INITPRERELEASEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrecomputeFilterCache = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_m_PrecomputeFilterCache { static constexpr ::std::uintptr_t rva = 0xF295730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrecomputeFilterCache"; using Fn = Fn_m_PrecomputeFilterCache; };
    ::System::Void m_PrecomputeFilterCache(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_PRECOMPUTEFILTERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_PRECOMPUTEFILTERCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRelicMatchType = ::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_GetRelicMatchType { static constexpr ::std::uintptr_t rva = 0xF295FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRelicMatchType"; using Fn = Fn_m_GetRelicMatchType; };
    ::System::UInt32 m_GetRelicMatchType(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GETRELICMATCHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_GETRELICMATCHTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCurrentVersionRelic = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_IsCurrentVersionRelic { static constexpr ::std::uintptr_t rva = 0xF296110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurrentVersionRelic"; using Fn = Fn_m_IsCurrentVersionRelic; };
    ::System::Boolean m_IsCurrentVersionRelic(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISCURRENTVERSIONRELIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISCURRENTVERSIONRELIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFilterMatch = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_IsFilterMatch { static constexpr ::std::uintptr_t rva = 0xF295A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFilterMatch"; using Fn = Fn_m_IsFilterMatch; };
    ::System::Boolean m_IsFilterMatch(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISFILTERMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISFILTERMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsRelicItemDataValid = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_IsRelicItemDataValid { static constexpr ::std::uintptr_t rva = 0xF295E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRelicItemDataValid"; using Fn = Fn_m_IsRelicItemDataValid; };
    ::System::Boolean m_IsRelicItemDataValid(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISRELICITEMDATAVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISRELICITEMDATAVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartFilterCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartFilterCount { static constexpr ::std::uintptr_t rva = 0xF2956C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFilterCount"; using Fn = Fn_StartFilterCount; };
    ::System::Void StartFilterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_STARTFILTERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_STARTFILTERCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCloseAllFilter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCloseAllFilter { static constexpr ::std::uintptr_t rva = 0xF2962E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCloseAllFilter"; using Fn = Fn_IsCloseAllFilter; };
    ::System::Boolean IsCloseAllFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISCLOSEALLFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_ISCLOSEALLFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0xF296350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF2963A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICINTELLIGENTSELLFILTER_SELLFILTERDATAGROUP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SellFilterDataGroup) == 0x40, "SellFilterDataGroup size mismatch");
static_assert(offsetof(SellFilterDataGroup, RelicMainPropertyFilter) == 0x10, "SellFilterDataGroup.RelicMainPropertyFilter offset mismatch");
static_assert(offsetof(SellFilterDataGroup, m_PreReleaseAvatarRecommendSetIDs) == 0x18, "SellFilterDataGroup.m_PreReleaseAvatarRecommendSetIDs offset mismatch");
static_assert(offsetof(SellFilterDataGroup, m_RelicItemDataMatchTypeCache) == 0x20, "SellFilterDataGroup.m_RelicItemDataMatchTypeCache offset mismatch");
static_assert(offsetof(SellFilterDataGroup, m_RelicPropertyFilterCache) == 0x28, "SellFilterDataGroup.m_RelicPropertyFilterCache offset mismatch");
static_assert(offsetof(SellFilterDataGroup, RecommendSubPropertyFilter) == 0x30, "SellFilterDataGroup.RecommendSubPropertyFilter offset mismatch");
static_assert(offsetof(SellFilterDataGroup, m_LowRarity) == 0x38, "SellFilterDataGroup.m_LowRarity offset mismatch");
static_assert(offsetof(SellFilterDataGroup, IsOpenProtect) == 0x3C, "SellFilterDataGroup.IsOpenProtect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicIntelligentSellFilter
