#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D51F0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_SYNCSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D55A0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_ISFINISHCONDITIONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD8D89F0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_INITDATA_OFFSET UNITYSDK_OFFSET(0xD8D8830)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xD8D8C60)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD8D8DA0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_PANELTYPE_OFFSET UNITYSDK_OFFSET(0xD8D8EF0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0xD8D8F90)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_TABICON_OFFSET UNITYSDK_OFFSET(0xD8D9070)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_FINISHCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD8D9120)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD8D8C00)

namespace RPG::Client {
namespace offsets {
struct AnniversaryCollectionPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContentDataList = 0x10u;
    static constexpr ::std::size_t kField_TabID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D51F0u;
    static constexpr ::std::uintptr_t kRva_SyncSchedule = 0xD8D55A0u;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionComplete = 0xD8D89F0u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xD8D8830u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xD8D8C60u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xD8D8DA0u;
    static constexpr ::std::uintptr_t kRva_get_PanelType = 0xD8D8EF0u;
    static constexpr ::std::uintptr_t kRva_get_TabName = 0xD8D8F90u;
    static constexpr ::std::uintptr_t kRva_get_TabIcon = 0xD8D9070u;
    static constexpr ::std::uintptr_t kRva_get_FinishConditions = 0xD8D9120u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD8D8C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionPanelData_TypeDefinitionIndex = 64995u;
#pragma pack(push, 1)
class AnniversaryCollectionPanelData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AnniversaryCollectionContentData*>* ContentDataList; // 0x10
    ::System::UInt32 TabID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSchedule { static constexpr ::std::uintptr_t rva = 0xD8D55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSchedule"; using Fn = Fn_SyncSchedule; };
    ::System::Void SyncSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_SYNCSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_SYNCSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinishConditionComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionComplete { static constexpr ::std::uintptr_t rva = 0xD8D89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishConditionComplete"; using Fn = Fn_IsFinishConditionComplete; };
    ::System::Boolean IsFinishConditionComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_ISFINISHCONDITIONCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_ISFINISHCONDITIONCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xD8D8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xD8D8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD8D8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PanelType = ::RPG::GameCore::AnniversaryCollectionPanelEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelType { static constexpr ::std::uintptr_t rva = 0xD8D8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelType"; using Fn = Fn_get_PanelType; };
    ::RPG::GameCore::AnniversaryCollectionPanelEnum get_PanelType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_PANELTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnniversaryCollectionPanelEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_PANELTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabName { static constexpr ::std::uintptr_t rva = 0xD8D8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabName"; using Fn = Fn_get_TabName; };
    ::RPG::Client::TextID get_TabName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_TABNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_TABNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIcon { static constexpr ::std::uintptr_t rva = 0xD8D9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabIcon"; using Fn = Fn_get_TabIcon; };
    ::System::String* get_TabIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_TABICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_TABICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishConditions = ::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishConditions { static constexpr ::std::uintptr_t rva = 0xD8D9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishConditions"; using Fn = Fn_get_FinishConditions; };
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* get_FinishConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_FINISHCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_FINISHCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::AnniversaryCollectionTabConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD8D8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::AnniversaryCollectionTabConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnniversaryCollectionTabConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONPANELDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionPanelData) == 0x20, "AnniversaryCollectionPanelData size mismatch");
static_assert(offsetof(AnniversaryCollectionPanelData, ContentDataList) == 0x10, "AnniversaryCollectionPanelData.ContentDataList offset mismatch");
static_assert(offsetof(AnniversaryCollectionPanelData, TabID) == 0x18, "AnniversaryCollectionPanelData.TabID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
