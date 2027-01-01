#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF2BDA70)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_PREPAGEINDEX_OFFSET UNITYSDK_OFFSET(0xF2BD860)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_PREPAGEINDEX_OFFSET UNITYSDK_OFFSET(0xF2BD870)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_PREPAGESELECTEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BD880)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_PREPAGESELECTEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BD890)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGEINDEX_OFFSET UNITYSDK_OFFSET(0xF2BD8A0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_CURPAGEINDEX_OFFSET UNITYSDK_OFFSET(0xF2BD8B0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGESELECTEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BD8C0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_CURPAGESELECTEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BD8D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGERECOMMENDEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BCCD0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGERELICTYPE_OFFSET UNITYSDK_OFFSET(0xF2BD940)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF2BD9B0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF2BDA80)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_FLIPPAGE_OFFSET UNITYSDK_OFFSET(0xF2BDAC0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SETPAGE_OFFSET UNITYSDK_OFFSET(0xF2BDC70)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SELECTRELIC_OFFSET UNITYSDK_OFFSET(0xF2BDEB0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_RESETPREPAGESELECTEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BDF60)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_TRYRESETCURPAGESELECTEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BDFB0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_ISCURPAGESELECTEDRELICINFOVALID_OFFSET UNITYSDK_OFFSET(0xF2BE030)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_RESETCURPAGESELECTEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BB3E0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitCompareSelectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77794u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrePageSelectedRelicInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurPageSelectedRelicInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ViewModel = 0x20u;
    static constexpr ::std::size_t kField_m_PrePageIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurPageIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2BDA70u;
    static constexpr ::std::uintptr_t kRva_get_PrePageIndex = 0xF2BD860u;
    static constexpr ::std::uintptr_t kRva_set_PrePageIndex = 0xF2BD870u;
    static constexpr ::std::uintptr_t kRva_get_PrePageSelectedRelicInfo = 0xF2BD880u;
    static constexpr ::std::uintptr_t kRva_set_PrePageSelectedRelicInfo = 0xF2BD890u;
    static constexpr ::std::uintptr_t kRva_get_CurPageIndex = 0xF2BD8A0u;
    static constexpr ::std::uintptr_t kRva_set_CurPageIndex = 0xF2BD8B0u;
    static constexpr ::std::uintptr_t kRva_get_CurPageSelectedRelicInfo = 0xF2BD8C0u;
    static constexpr ::std::uintptr_t kRva_set_CurPageSelectedRelicInfo = 0xF2BD8D0u;
    static constexpr ::std::uintptr_t kRva_get_CurPageRecommendedRelicInfo = 0xF2BCCD0u;
    static constexpr ::std::uintptr_t kRva_get_CurPageRelicType = 0xF2BD940u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2BD9B0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF2BDA80u;
    static constexpr ::std::uintptr_t kRva_FlipPage = 0xF2BDAC0u;
    static constexpr ::std::uintptr_t kRva_SetPage = 0xF2BDC70u;
    static constexpr ::std::uintptr_t kRva_SelectRelic = 0xF2BDEB0u;
    static constexpr ::std::uintptr_t kRva_ResetPrePageSelectedRelicInfo = 0xF2BDF60u;
    static constexpr ::std::uintptr_t kRva_TryResetCurPageSelectedRelicInfo = 0xF2BDFB0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurPageSelectedRelicInfoValid = 0xF2BE030u;
    static constexpr ::std::uintptr_t kRva_ResetCurPageSelectedRelicInfo = 0xF2BB3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitCompareSelectInfo_TypeDefinitionIndex = 77794u;
#pragma pack(push, 1)
class RelicSmartSuitCompareSelectInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* m_PrePageSelectedRelicInfo_k_u_BackingField; // 0x10
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* m_CurPageSelectedRelicInfo_k_u_BackingField; // 0x18
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* m_ViewModel; // 0x20
    ::System::Int32 m_PrePageIndex_k_u_BackingField; // 0x28
    ::System::Int32 m_CurPageIndex_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2BDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrePageIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrePageIndex { static constexpr ::std::uintptr_t rva = 0xF2BD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrePageIndex"; using Fn = Fn_get_PrePageIndex; };
    ::System::Int32 get_PrePageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_PREPAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_PREPAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrePageIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PrePageIndex { static constexpr ::std::uintptr_t rva = 0xF2BD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrePageIndex"; using Fn = Fn_set_PrePageIndex; };
    ::System::Void set_PrePageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_PREPAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_PREPAGEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrePageSelectedRelicInfo = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrePageSelectedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrePageSelectedRelicInfo"; using Fn = Fn_get_PrePageSelectedRelicInfo; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* get_PrePageSelectedRelicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_PREPAGESELECTEDRELICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_PREPAGESELECTEDRELICINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrePageSelectedRelicInfo = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_set_PrePageSelectedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrePageSelectedRelicInfo"; using Fn = Fn_set_PrePageSelectedRelicInfo; };
    ::System::Void set_PrePageSelectedRelicInfo(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_PREPAGESELECTEDRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_PREPAGESELECTEDRELICINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurPageIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPageIndex { static constexpr ::std::uintptr_t rva = 0xF2BD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPageIndex"; using Fn = Fn_get_CurPageIndex; };
    ::System::Int32 get_CurPageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurPageIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurPageIndex { static constexpr ::std::uintptr_t rva = 0xF2BD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurPageIndex"; using Fn = Fn_set_CurPageIndex; };
    ::System::Void set_CurPageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_CURPAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_CURPAGEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurPageSelectedRelicInfo = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPageSelectedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPageSelectedRelicInfo"; using Fn = Fn_get_CurPageSelectedRelicInfo; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* get_CurPageSelectedRelicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGESELECTEDRELICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGESELECTEDRELICINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurPageSelectedRelicInfo = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_set_CurPageSelectedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurPageSelectedRelicInfo"; using Fn = Fn_set_CurPageSelectedRelicInfo; };
    ::System::Void set_CurPageSelectedRelicInfo(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_CURPAGESELECTEDRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SET_CURPAGESELECTEDRELICINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurPageRecommendedRelicInfo = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPageRecommendedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPageRecommendedRelicInfo"; using Fn = Fn_get_CurPageRecommendedRelicInfo; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* get_CurPageRecommendedRelicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGERECOMMENDEDRELICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGERECOMMENDEDRELICINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPageRelicType = ::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPageRelicType { static constexpr ::std::uintptr_t rva = 0xF2BD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPageRelicType"; using Fn = Fn_get_CurPageRelicType; };
    ::RPG::GameCore::RelicType get_CurPageRelicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGERELICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_GET_CURPAGERELICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2BD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* Create(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF2BDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FlipPage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FlipPage { static constexpr ::std::uintptr_t rva = 0xF2BDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipPage"; using Fn = Fn_FlipPage; };
    ::System::Void FlipPage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_FLIPPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_FLIPPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPage = ::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_SetPage { static constexpr ::std::uintptr_t rva = 0xF2BDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPage"; using Fn = Fn_SetPage; };
    ::System::Void SetPage(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SETPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SETPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectRelic = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_SelectRelic { static constexpr ::std::uintptr_t rva = 0xF2BDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectRelic"; using Fn = Fn_SelectRelic; };
    ::System::Void SelectRelic(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SELECTRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_SELECTRELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPrePageSelectedRelicInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPrePageSelectedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPrePageSelectedRelicInfo"; using Fn = Fn_ResetPrePageSelectedRelicInfo; };
    ::System::Void ResetPrePageSelectedRelicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_RESETPREPAGESELECTEDRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_RESETPREPAGESELECTEDRELICINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryResetCurPageSelectedRelicInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryResetCurPageSelectedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryResetCurPageSelectedRelicInfo"; using Fn = Fn_TryResetCurPageSelectedRelicInfo; };
    ::System::Void TryResetCurPageSelectedRelicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_TRYRESETCURPAGESELECTEDRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_TRYRESETCURPAGESELECTEDRELICINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCurPageSelectedRelicInfoValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCurPageSelectedRelicInfoValid { static constexpr ::std::uintptr_t rva = 0xF2BE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurPageSelectedRelicInfoValid"; using Fn = Fn_m_IsCurPageSelectedRelicInfoValid; };
    ::System::Boolean m_IsCurPageSelectedRelicInfoValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_ISCURPAGESELECTEDRELICINFOVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_ISCURPAGESELECTEDRELICINFOVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCurPageSelectedRelicInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCurPageSelectedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCurPageSelectedRelicInfo"; using Fn = Fn_ResetCurPageSelectedRelicInfo; };
    ::System::Void ResetCurPageSelectedRelicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_RESETCURPAGESELECTEDRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPARESELECTINFO_RESETCURPAGESELECTEDRELICINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitCompareSelectInfo) == 0x30, "RelicSmartSuitCompareSelectInfo size mismatch");
static_assert(offsetof(RelicSmartSuitCompareSelectInfo, m_PrePageSelectedRelicInfo_k_u_BackingField) == 0x10, "RelicSmartSuitCompareSelectInfo.m_PrePageSelectedRelicInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareSelectInfo, m_CurPageSelectedRelicInfo_k_u_BackingField) == 0x18, "RelicSmartSuitCompareSelectInfo.m_CurPageSelectedRelicInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareSelectInfo, m_ViewModel) == 0x20, "RelicSmartSuitCompareSelectInfo.m_ViewModel offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareSelectInfo, m_PrePageIndex_k_u_BackingField) == 0x28, "RelicSmartSuitCompareSelectInfo.m_PrePageIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareSelectInfo, m_CurPageIndex_k_u_BackingField) == 0x2C, "RelicSmartSuitCompareSelectInfo.m_CurPageIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
