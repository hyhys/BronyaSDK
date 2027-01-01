#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D4540)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_SYNCSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D4550)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_ONACTIVITYOPENED_OFFSET UNITYSDK_OFFSET(0xD8D4740)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_ONACTIVITYENDED_OFFSET UNITYSDK_OFFSET(0xD8D47A0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISNOTSTART_OFFSET UNITYSDK_OFFSET(0xD8D4800)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xD8D4870)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xD8D4910)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD8D1E30)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_CONTENTTITLE_OFFSET UNITYSDK_OFFSET(0xD8D49E0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xD8D4AC0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_REGIONSCOPE_OFFSET UNITYSDK_OFFSET(0xD8D4B60)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISREGIONSCOPEVALID_OFFSET UNITYSDK_OFFSET(0xD8D4C00)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xD8D4C50)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD8D4980)

namespace RPG::Client {
namespace offsets {
struct AnniversaryCollectionContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64990u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D4540u;
    static constexpr ::std::uintptr_t kRva_SyncSchedule = 0xD8D4550u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpened = 0xD8D4740u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityEnded = 0xD8D47A0u;
    static constexpr ::std::uintptr_t kRva_get_IsNotStart = 0xD8D4800u;
    static constexpr ::std::uintptr_t kRva_get_IsOpened = 0xD8D4870u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xD8D4910u;
    static constexpr ::std::uintptr_t kRva_get_ActivityData = 0xD8D1E30u;
    static constexpr ::std::uintptr_t kRva_get_ContentTitle = 0xD8D49E0u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xD8D4AC0u;
    static constexpr ::std::uintptr_t kRva_get_RegionScope = 0xD8D4B60u;
    static constexpr ::std::uintptr_t kRva_get_IsRegionScopeValid = 0xD8D4C00u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xD8D4C50u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD8D4980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionContentData_TypeDefinitionIndex = 64990u;
#pragma pack(push, 1)
class AnniversaryCollectionContentData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSchedule { static constexpr ::std::uintptr_t rva = 0xD8D4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSchedule"; using Fn = Fn_SyncSchedule; };
    ::System::Void SyncSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_SYNCSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_SYNCSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityOpened = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpened { static constexpr ::std::uintptr_t rva = 0xD8D4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityOpened"; using Fn = Fn_m_OnActivityOpened; };
    ::System::Void m_OnActivityOpened(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_ONACTIVITYOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_ONACTIVITYOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActivityEnded = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnActivityEnded { static constexpr ::std::uintptr_t rva = 0xD8D47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityEnded"; using Fn = Fn_m_OnActivityEnded; };
    ::System::Void m_OnActivityEnded(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_ONACTIVITYENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_ONACTIVITYENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNotStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNotStart { static constexpr ::std::uintptr_t rva = 0xD8D4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNotStart"; using Fn = Fn_get_IsNotStart; };
    ::System::Boolean get_IsNotStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISNOTSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISNOTSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpened { static constexpr ::std::uintptr_t rva = 0xD8D4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpened"; using Fn = Fn_get_IsOpened; };
    ::System::Boolean get_IsOpened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISOPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xD8D4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityData { static constexpr ::std::uintptr_t rva = 0xD8D1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityData"; using Fn = Fn_get_ActivityData; };
    ::RPG::Client::ActivityData* get_ActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentTitle { static constexpr ::std::uintptr_t rva = 0xD8D49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentTitle"; using Fn = Fn_get_ContentTitle; };
    ::RPG::Client::TextID get_ContentTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_CONTENTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_CONTENTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xD8D4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegionScope = ::RPG::GameCore::AnniversaryCollectionContentRegionScope (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionScope { static constexpr ::std::uintptr_t rva = 0xD8D4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionScope"; using Fn = Fn_get_RegionScope; };
    ::RPG::GameCore::AnniversaryCollectionContentRegionScope get_RegionScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_REGIONSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnniversaryCollectionContentRegionScope (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_REGIONSCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRegionScopeValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRegionScopeValid { static constexpr ::std::uintptr_t rva = 0xD8D4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRegionScopeValid"; using Fn = Fn_get_IsRegionScopeValid; };
    ::System::Boolean get_IsRegionScopeValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISREGIONSCOPEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ISREGIONSCOPEVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xD8D4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::AnniversaryCollectionContentConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD8D4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::AnniversaryCollectionContentConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnniversaryCollectionContentConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONCONTENTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionContentData) == 0x18, "AnniversaryCollectionContentData size mismatch");
static_assert(offsetof(AnniversaryCollectionContentData, m_ContentID_k_u_BackingField) == 0x10, "AnniversaryCollectionContentData.m_ContentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
