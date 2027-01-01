#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD77C070)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD77BB60)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD77C0B0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD77C0C0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_RECOLLECTIONID_OFFSET UNITYSDK_OFFSET(0xD77C0D0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM1_OFFSET UNITYSDK_OFFSET(0xD77C120)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM2_OFFSET UNITYSDK_OFFSET(0xD77C170)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM3_OFFSET UNITYSDK_OFFSET(0xD77C1C0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD77C210)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_TABICONPATH_OFFSET UNITYSDK_OFFSET(0xD77C280)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD77C2F0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xD77C390)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xD77C430)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD77B8A0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD77C4A0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD77B060)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD77C500)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD77BFB0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD77BEA0)

namespace RPG::Client {
namespace offsets {
struct ActivityReCollectionItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64487u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77C070u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD77BB60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD77C0B0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD77C0C0u;
    static constexpr ::std::uintptr_t kRva_get_ReCollectionID = 0xD77C0D0u;
    static constexpr ::std::uintptr_t kRva_get_Param1 = 0xD77C120u;
    static constexpr ::std::uintptr_t kRva_get_Param2 = 0xD77C170u;
    static constexpr ::std::uintptr_t kRva_get_Param3 = 0xD77C1C0u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xD77C210u;
    static constexpr ::std::uintptr_t kRva_get_TabIconPath = 0xD77C280u;
    static constexpr ::std::uintptr_t kRva_get_ActivityData = 0xD77C2F0u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xD77C390u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xD77C430u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD77B8A0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelData = 0xD77C4A0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xD77B060u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD77C500u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xD77BFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishConditionsCompleted = 0xD77BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityReCollectionItemData_TypeDefinitionIndex = 64487u;
#pragma pack(push, 1)
class ActivityReCollectionItemData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityReCollectionItemRow* m_Row; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityReCollectionItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD77BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityReCollectionItemData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD77C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD77C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReCollectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReCollectionID { static constexpr ::std::uintptr_t rva = 0xD77C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReCollectionID"; using Fn = Fn_get_ReCollectionID; };
    ::System::UInt32 get_ReCollectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_RECOLLECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_RECOLLECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param1 { static constexpr ::std::uintptr_t rva = 0xD77C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param1"; using Fn = Fn_get_Param1; };
    ::System::UInt32 get_Param1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param2 { static constexpr ::std::uintptr_t rva = 0xD77C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param2"; using Fn = Fn_get_Param2; };
    ::System::UInt32 get_Param2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param3 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param3 { static constexpr ::std::uintptr_t rva = 0xD77C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param3"; using Fn = Fn_get_Param3; };
    ::System::UInt32 get_Param3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAM3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xD77C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::System::UInt32>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIconPath { static constexpr ::std::uintptr_t rva = 0xD77C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabIconPath"; using Fn = Fn_get_TabIconPath; };
    ::System::String* get_TabIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_TABICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_TABICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityData { static constexpr ::std::uintptr_t rva = 0xD77C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityData"; using Fn = Fn_get_ActivityData; };
    ::RPG::Client::ActivityData* get_ActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xD77C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xD77C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD77B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityPanelData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD77C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelData"; using Fn = Fn_get_ActivityPanelData; };
    ::RPG::Client::ActivityPanelData* get_ActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ACTIVITYPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xD77B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD77C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xD77BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xD77BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishConditionsCompleted"; using Fn = Fn_get_IsFinishConditionsCompleted; };
    ::System::Boolean get_IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONITEMDATA_GET_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityReCollectionItemData) == 0x20, "ActivityReCollectionItemData size mismatch");
static_assert(offsetof(ActivityReCollectionItemData, m_Row) == 0x10, "ActivityReCollectionItemData.m_Row offset mismatch");
static_assert(offsetof(ActivityReCollectionItemData, m_ID_k_u_BackingField) == 0x18, "ActivityReCollectionItemData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
