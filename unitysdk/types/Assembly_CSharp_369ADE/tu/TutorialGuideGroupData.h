#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hh/HHJGMFEALEB.h"

#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7970C0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETGUIDEINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0xF7970D0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SETSTATUSBYINT_OFFSET UNITYSDK_OFFSET(0xF7976D0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETCATEGORYINFO_OFFSET UNITYSDK_OFFSET(0xF797720)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETSPECIALGOTOINFO_OFFSET UNITYSDK_OFFSET(0xF797860)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF7979A0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF7979B0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GROUPTYPEID_OFFSET UNITYSDK_OFFSET(0xF7979C0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GROUPTYPEID_OFFSET UNITYSDK_OFFSET(0xF7979D0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GUIDECOUNT_OFFSET UNITYSDK_OFFSET(0xF7979E0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GUIDECOUNT_OFFSET UNITYSDK_OFFSET(0xF7979F0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TUTORIALGUIDEIDLIST_OFFSET UNITYSDK_OFFSET(0xF797A00)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TUTORIALGUIDEIDLIST_OFFSET UNITYSDK_OFFSET(0xF797A10)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF797A20)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF797A30)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_CANREVIEW_OFFSET UNITYSDK_OFFSET(0xF797A40)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_CANREVIEW_OFFSET UNITYSDK_OFFSET(0xF797A50)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TUTORIALSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xF797A60)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TUTORIALSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xF797A70)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xF797A80)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xF797A90)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TRIGGERPARAMS_OFFSET UNITYSDK_OFFSET(0xF797AA0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TRIGGERPARAMS_OFFSET UNITYSDK_OFFSET(0xF797AB0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_FINISHTRIGGERPARAMS_OFFSET UNITYSDK_OFFSET(0xF797AC0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_FINISHTRIGGERPARAMS_OFFSET UNITYSDK_OFFSET(0xF797AD0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_MESSAGETEXT_OFFSET UNITYSDK_OFFSET(0xF797AE0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_MESSAGETEXT_OFFSET UNITYSDK_OFFSET(0xF797AF0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF797B00)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF797B10)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_HASVIDEO_OFFSET UNITYSDK_OFFSET(0xF797B20)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xF797B70)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xF797B80)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GUIDETYPE_OFFSET UNITYSDK_OFFSET(0xF7973E0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0xF797B90)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_USERDATA_OFFSET UNITYSDK_OFFSET(0xF797BA0)

namespace RPG::Client::Tutorial {
namespace offsets {
struct TutorialGuideGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83679u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TutorialGuideIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BelongCollection = 0x18u;
    static constexpr ::std::size_t kField_m_UserData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TriggerParams_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FinishTriggerParams_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TutorialShowType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_VideoID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_GuideCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_CanReview_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_MessageText_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_GroupTypeID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7970C0u;
    static constexpr ::std::uintptr_t kRva_GetGuideInfoByIndex = 0xF7970D0u;
    static constexpr ::std::uintptr_t kRva_SetStatusByInt = 0xF7976D0u;
    static constexpr ::std::uintptr_t kRva_GetCategoryInfo = 0xF797720u;
    static constexpr ::std::uintptr_t kRva_GetSpecialGotoInfo = 0xF797860u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF7979A0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xF7979B0u;
    static constexpr ::std::uintptr_t kRva_get_GroupTypeID = 0xF7979C0u;
    static constexpr ::std::uintptr_t kRva_set_GroupTypeID = 0xF7979D0u;
    static constexpr ::std::uintptr_t kRva_get_GuideCount = 0xF7979E0u;
    static constexpr ::std::uintptr_t kRva_set_GuideCount = 0xF7979F0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialGuideIDList = 0xF797A00u;
    static constexpr ::std::uintptr_t kRva_set_TutorialGuideIDList = 0xF797A10u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF797A20u;
    static constexpr ::std::uintptr_t kRva_set_Category = 0xF797A30u;
    static constexpr ::std::uintptr_t kRva_get_CanReview = 0xF797A40u;
    static constexpr ::std::uintptr_t kRva_set_CanReview = 0xF797A50u;
    static constexpr ::std::uintptr_t kRva_get_TutorialShowType = 0xF797A60u;
    static constexpr ::std::uintptr_t kRva_set_TutorialShowType = 0xF797A70u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xF797A80u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xF797A90u;
    static constexpr ::std::uintptr_t kRva_get_TriggerParams = 0xF797AA0u;
    static constexpr ::std::uintptr_t kRva_set_TriggerParams = 0xF797AB0u;
    static constexpr ::std::uintptr_t kRva_get_FinishTriggerParams = 0xF797AC0u;
    static constexpr ::std::uintptr_t kRva_set_FinishTriggerParams = 0xF797AD0u;
    static constexpr ::std::uintptr_t kRva_get_MessageText = 0xF797AE0u;
    static constexpr ::std::uintptr_t kRva_set_MessageText = 0xF797AF0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF797B00u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF797B10u;
    static constexpr ::std::uintptr_t kRva_get_HasVideo = 0xF797B20u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xF797B70u;
    static constexpr ::std::uintptr_t kRva_set_VideoID = 0xF797B80u;
    static constexpr ::std::uintptr_t kRva_get_GuideType = 0xF7973E0u;
    static constexpr ::std::uintptr_t kRva_get_UserData = 0xF797B90u;
    static constexpr ::std::uintptr_t kRva_set_UserData = 0xF797BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideGroupData_TypeDefinitionIndex = 83679u;
#pragma pack(push, 1)
class TutorialGuideGroupData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_TutorialGuideIDList_k_u_BackingField; // 0x10
    ::RPG::Client::Tutorial::ITutorialGuideCollection* m_BelongCollection; // 0x18
    ::Il2CppObject* m_UserData_k_u_BackingField; // 0x20
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* m_TriggerParams_k_u_BackingField; // 0x28
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* m_FinishTriggerParams_k_u_BackingField; // 0x30
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x38
    ::RPG::GameCore::TutorialGuideShowType m_TutorialShowType_k_u_BackingField; // 0x3C
    ::System::UInt32 m_VideoID_k_u_BackingField; // 0x40
    ::HHJGMFEALEB m_Status_k_u_BackingField; // 0x44
    ::System::Int32 m_GuideCount_k_u_BackingField; // 0x48
    ::System::UInt32 m_Category_k_u_BackingField; // 0x4C
    ::System::Boolean m_CanReview_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::Client::TextID m_MessageText_k_u_BackingField; // 0x58
    ::System::UInt32 m_Order_k_u_BackingField; // 0x68
    ::System::UInt32 m_GroupTypeID_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Tutorial::ITutorialGuideCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7970C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Tutorial::ITutorialGuideCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Tutorial::ITutorialGuideCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideInfoByIndex = ::RPG::Client::Tutorial::TutorialSingleGuideInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGuideInfoByIndex { static constexpr ::std::uintptr_t rva = 0xF7970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideInfoByIndex"; using Fn = Fn_GetGuideInfoByIndex; };
    ::RPG::Client::Tutorial::TutorialSingleGuideInfo* GetGuideInfoByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETGUIDEINFOBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialSingleGuideInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETGUIDEINFOBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStatusByInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStatusByInt { static constexpr ::std::uintptr_t rva = 0xF7976D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStatusByInt"; using Fn = Fn_SetStatusByInt; };
    ::System::Void SetStatusByInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SETSTATUSBYINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SETSTATUSBYINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCategoryInfo = ::RPG::Client::Tutorial::TutorialGuideCategoryInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCategoryInfo { static constexpr ::std::uintptr_t rva = 0xF797720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCategoryInfo"; using Fn = Fn_GetCategoryInfo; };
    ::RPG::Client::Tutorial::TutorialGuideCategoryInfo* GetCategoryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETCATEGORYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideCategoryInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETCATEGORYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpecialGotoInfo = ::RPG::Client::Tutorial::TutorialGuideSpecialGotoInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialGotoInfo { static constexpr ::std::uintptr_t rva = 0xF797860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialGotoInfo"; using Fn = Fn_GetSpecialGotoInfo; };
    ::RPG::Client::Tutorial::TutorialGuideSpecialGotoInfo* GetSpecialGotoInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETSPECIALGOTOINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideSpecialGotoInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GETSPECIALGOTOINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF7979A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xF7979B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupTypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupTypeID { static constexpr ::std::uintptr_t rva = 0xF7979C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupTypeID"; using Fn = Fn_get_GroupTypeID; };
    ::System::UInt32 get_GroupTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GROUPTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GROUPTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupTypeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupTypeID { static constexpr ::std::uintptr_t rva = 0xF7979D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupTypeID"; using Fn = Fn_set_GroupTypeID; };
    ::System::Void set_GroupTypeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GROUPTYPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GROUPTYPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideCount { static constexpr ::std::uintptr_t rva = 0xF7979E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideCount"; using Fn = Fn_get_GuideCount; };
    ::System::Int32 get_GuideCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GUIDECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GUIDECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GuideCount { static constexpr ::std::uintptr_t rva = 0xF7979F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideCount"; using Fn = Fn_set_GuideCount; };
    ::System::Void set_GuideCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GUIDECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_GUIDECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TutorialGuideIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialGuideIDList { static constexpr ::std::uintptr_t rva = 0xF797A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialGuideIDList"; using Fn = Fn_get_TutorialGuideIDList; };
    ::Il2CppArray<::System::UInt32>* get_TutorialGuideIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TUTORIALGUIDEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TUTORIALGUIDEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TutorialGuideIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TutorialGuideIDList { static constexpr ::std::uintptr_t rva = 0xF797A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TutorialGuideIDList"; using Fn = Fn_set_TutorialGuideIDList; };
    ::System::Void set_TutorialGuideIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TUTORIALGUIDEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TUTORIALGUIDEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Category = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF797A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::System::UInt32 get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Category = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Category { static constexpr ::std::uintptr_t rva = 0xF797A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Category"; using Fn = Fn_set_Category; };
    ::System::Void set_Category(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_CATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_CATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanReview = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReview { static constexpr ::std::uintptr_t rva = 0xF797A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanReview"; using Fn = Fn_get_CanReview; };
    ::System::Boolean get_CanReview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_CANREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_CANREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanReview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanReview { static constexpr ::std::uintptr_t rva = 0xF797A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanReview"; using Fn = Fn_set_CanReview; };
    ::System::Void set_CanReview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_CANREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_CANREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TutorialShowType = ::RPG::GameCore::TutorialGuideShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialShowType { static constexpr ::std::uintptr_t rva = 0xF797A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialShowType"; using Fn = Fn_get_TutorialShowType; };
    ::RPG::GameCore::TutorialGuideShowType get_TutorialShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TUTORIALSHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialGuideShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TUTORIALSHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TutorialShowType = ::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideShowType, const ::MethodInfo*);
    struct Hook_set_TutorialShowType { static constexpr ::std::uintptr_t rva = 0xF797A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TutorialShowType"; using Fn = Fn_set_TutorialShowType; };
    ::System::Void set_TutorialShowType(::RPG::GameCore::TutorialGuideShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TUTORIALSHOWTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialGuideShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TUTORIALSHOWTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xF797A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xF797A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerParams = ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerParams { static constexpr ::std::uintptr_t rva = 0xF797AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerParams"; using Fn = Fn_get_TriggerParams; };
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* get_TriggerParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TRIGGERPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_TRIGGERPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerParams = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>*, const ::MethodInfo*);
    struct Hook_set_TriggerParams { static constexpr ::std::uintptr_t rva = 0xF797AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerParams"; using Fn = Fn_set_TriggerParams; };
    ::System::Void set_TriggerParams(::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TRIGGERPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_TRIGGERPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishTriggerParams = ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishTriggerParams { static constexpr ::std::uintptr_t rva = 0xF797AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishTriggerParams"; using Fn = Fn_get_FinishTriggerParams; };
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* get_FinishTriggerParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_FINISHTRIGGERPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_FINISHTRIGGERPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishTriggerParams = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>*, const ::MethodInfo*);
    struct Hook_set_FinishTriggerParams { static constexpr ::std::uintptr_t rva = 0xF797AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishTriggerParams"; using Fn = Fn_set_FinishTriggerParams; };
    ::System::Void set_FinishTriggerParams(::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_FINISHTRIGGERPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_FINISHTRIGGERPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageText { static constexpr ::std::uintptr_t rva = 0xF797AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageText"; using Fn = Fn_get_MessageText; };
    ::RPG::Client::TextID get_MessageText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_MESSAGETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_MESSAGETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MessageText { static constexpr ::std::uintptr_t rva = 0xF797AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageText"; using Fn = Fn_set_MessageText; };
    ::System::Void set_MessageText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_MESSAGETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_MESSAGETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::HHJGMFEALEB (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF797B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::HHJGMFEALEB get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HHJGMFEALEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::HHJGMFEALEB, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF797B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::HHJGMFEALEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHJGMFEALEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasVideo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasVideo { static constexpr ::std::uintptr_t rva = 0xF797B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasVideo"; using Fn = Fn_get_HasVideo; };
    ::System::Boolean get_HasVideo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_HASVIDEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_HASVIDEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xF797B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VideoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VideoID { static constexpr ::std::uintptr_t rva = 0xF797B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VideoID"; using Fn = Fn_set_VideoID; };
    ::System::Void set_VideoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_VIDEOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_VIDEOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideType = ::AOCCEBGNPJA (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideType { static constexpr ::std::uintptr_t rva = 0xF7973E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideType"; using Fn = Fn_get_GuideType; };
    ::AOCCEBGNPJA get_GuideType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GUIDETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AOCCEBGNPJA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_GUIDETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserData { static constexpr ::std::uintptr_t rva = 0xF797B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserData"; using Fn = Fn_get_UserData; };
    ::Il2CppObject* get_UserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_USERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_GET_USERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserData { static constexpr ::std::uintptr_t rva = 0xF797BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserData"; using Fn = Fn_set_UserData; };
    ::System::Void set_UserData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_USERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDEGROUPDATA_SET_USERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideGroupData) == 0x70, "TutorialGuideGroupData size mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_TutorialGuideIDList_k_u_BackingField) == 0x10, "TutorialGuideGroupData.m_TutorialGuideIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_BelongCollection) == 0x18, "TutorialGuideGroupData.m_BelongCollection offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_UserData_k_u_BackingField) == 0x20, "TutorialGuideGroupData.m_UserData_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_TriggerParams_k_u_BackingField) == 0x28, "TutorialGuideGroupData.m_TriggerParams_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_FinishTriggerParams_k_u_BackingField) == 0x30, "TutorialGuideGroupData.m_FinishTriggerParams_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_GroupID_k_u_BackingField) == 0x38, "TutorialGuideGroupData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_TutorialShowType_k_u_BackingField) == 0x3C, "TutorialGuideGroupData.m_TutorialShowType_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_VideoID_k_u_BackingField) == 0x40, "TutorialGuideGroupData.m_VideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_Status_k_u_BackingField) == 0x44, "TutorialGuideGroupData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_GuideCount_k_u_BackingField) == 0x48, "TutorialGuideGroupData.m_GuideCount_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_Category_k_u_BackingField) == 0x4C, "TutorialGuideGroupData.m_Category_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_CanReview_k_u_BackingField) == 0x50, "TutorialGuideGroupData.m_CanReview_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_MessageText_k_u_BackingField) == 0x58, "TutorialGuideGroupData.m_MessageText_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_Order_k_u_BackingField) == 0x68, "TutorialGuideGroupData.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideGroupData, m_GroupTypeID_k_u_BackingField) == 0x6C, "TutorialGuideGroupData.m_GroupTypeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tutorial
