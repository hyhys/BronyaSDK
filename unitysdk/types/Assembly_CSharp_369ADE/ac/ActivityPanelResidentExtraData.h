#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD758580)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xD751270)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD752660)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_COLLECTREQUIREDMISSION_OFFSET UNITYSDK_OFFSET(0xD752AE0)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD754630)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_FINISHCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD758590)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_PANELDESC_OFFSET UNITYSDK_OFFSET(0xD7547D0)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_INTRODESC_OFFSET UNITYSDK_OFFSET(0xD754990)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_RESIDENTPANELICON_OFFSET UNITYSDK_OFFSET(0xD755D40)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_EXPECTEDPLAYINGHOURS_OFFSET UNITYSDK_OFFSET(0xD7564C0)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_DISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0xD754B10)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_DISPLAYITEMMANUALSORT_OFFSET UNITYSDK_OFFSET(0xD754C70)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET UNITYSDK_OFFSET(0xD756700)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_GAMEPLAYINTROIMGPATH_OFFSET UNITYSDK_OFFSET(0xD7567E0)
#define RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_INTROID_OFFSET UNITYSDK_OFFSET(0xD7585E0)

namespace RPG::Client {
namespace offsets {
struct ActivityPanelResidentExtraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64282u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_FinishConditionChecker = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD758580u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xD751270u;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xD752660u;
    static constexpr ::std::uintptr_t kRva_CollectRequiredMission = 0xD752AE0u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xD754630u;
    static constexpr ::std::uintptr_t kRva_get_FinishConditions = 0xD758590u;
    static constexpr ::std::uintptr_t kRva_get_PanelDesc = 0xD7547D0u;
    static constexpr ::std::uintptr_t kRva_get_IntroDesc = 0xD754990u;
    static constexpr ::std::uintptr_t kRva_get_ResidentPanelIcon = 0xD755D40u;
    static constexpr ::std::uintptr_t kRva_get_ExpectedPlayingHours = 0xD7564C0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItemList = 0xD754B10u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItemManualSort = 0xD754C70u;
    static constexpr ::std::uintptr_t kRva_get_GameplayIntroGuideVideoID = 0xD756700u;
    static constexpr ::std::uintptr_t kRva_get_GameplayIntroImgPath = 0xD7567E0u;
    static constexpr ::std::uintptr_t kRva_get_IntroID = 0xD7585E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPanelResidentExtraData_TypeDefinitionIndex = 64282u;
#pragma pack(push, 1)
class ActivityPanelResidentExtraData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityResidentPanelRow* m_Row; // 0x10
    ::RPG::Client::ConditionChecker* m_FinishConditionChecker; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD758580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::ActivityPanelResidentExtraData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xD751270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::ActivityPanelResidentExtraData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelResidentExtraData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xD752660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectRequiredMission = ::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_CollectRequiredMission { static constexpr ::std::uintptr_t rva = 0xD752AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectRequiredMission"; using Fn = Fn_CollectRequiredMission; };
    ::System::Void CollectRequiredMission(::Il2CppObject** a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_COLLECTREQUIREDMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_COLLECTREQUIREDMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xD754630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishConditions = ::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishConditions { static constexpr ::std::uintptr_t rva = 0xD758590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishConditions"; using Fn = Fn_get_FinishConditions; };
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* get_FinishConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_FINISHCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_FINISHCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PanelDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelDesc { static constexpr ::std::uintptr_t rva = 0xD7547D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelDesc"; using Fn = Fn_get_PanelDesc; };
    ::RPG::Client::TextID get_PanelDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_PANELDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_PANELDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntroDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroDesc { static constexpr ::std::uintptr_t rva = 0xD754990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroDesc"; using Fn = Fn_get_IntroDesc; };
    ::RPG::Client::TextID get_IntroDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_INTRODESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_INTRODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResidentPanelIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentPanelIcon { static constexpr ::std::uintptr_t rva = 0xD755D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentPanelIcon"; using Fn = Fn_get_ResidentPanelIcon; };
    ::System::String* get_ResidentPanelIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_RESIDENTPANELICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_RESIDENTPANELICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpectedPlayingHours = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpectedPlayingHours { static constexpr ::std::uintptr_t rva = 0xD7564C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpectedPlayingHours"; using Fn = Fn_get_ExpectedPlayingHours; };
    ::RPG::GameCore::FixPoint get_ExpectedPlayingHours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_EXPECTEDPLAYINGHOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_EXPECTEDPLAYINGHOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayItemList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItemList { static constexpr ::std::uintptr_t rva = 0xD754B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItemList"; using Fn = Fn_get_DisplayItemList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_DisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_DISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_DISPLAYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayItemManualSort = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItemManualSort { static constexpr ::std::uintptr_t rva = 0xD754C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItemManualSort"; using Fn = Fn_get_DisplayItemManualSort; };
    ::System::Boolean get_DisplayItemManualSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_DISPLAYITEMMANUALSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_DISPLAYITEMMANUALSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameplayIntroGuideVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameplayIntroGuideVideoID { static constexpr ::std::uintptr_t rva = 0xD756700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameplayIntroGuideVideoID"; using Fn = Fn_get_GameplayIntroGuideVideoID; };
    ::System::UInt32 get_GameplayIntroGuideVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameplayIntroImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameplayIntroImgPath { static constexpr ::std::uintptr_t rva = 0xD7567E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameplayIntroImgPath"; using Fn = Fn_get_GameplayIntroImgPath; };
    ::System::String* get_GameplayIntroImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_GAMEPLAYINTROIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_GAMEPLAYINTROIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntroID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_IntroID { static constexpr ::std::uintptr_t rva = 0xD7585E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroID"; using Fn = Fn_get_IntroID; };
    static ::System::UInt32 get_IntroID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_INTROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELRESIDENTEXTRADATA_GET_INTROID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPanelResidentExtraData) == 0x20, "ActivityPanelResidentExtraData size mismatch");
static_assert(offsetof(ActivityPanelResidentExtraData, m_Row) == 0x10, "ActivityPanelResidentExtraData.m_Row offset mismatch");
static_assert(offsetof(ActivityPanelResidentExtraData, m_FinishConditionChecker) == 0x18, "ActivityPanelResidentExtraData.m_FinishConditionChecker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
