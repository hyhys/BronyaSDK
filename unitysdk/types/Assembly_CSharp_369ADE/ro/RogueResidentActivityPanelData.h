#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/ResidentActivityPanelIndexKey.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D6340)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CONSTRUCTBYROW_OFFSET UNITYSDK_OFFSET(0xF3D5400)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CONSTRUCTBYINTROROW_OFFSET UNITYSDK_OFFSET(0xF3D5780)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_COLLECTUNLOCKID_OFFSET UNITYSDK_OFFSET(0xF3D5830)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SETPANELSEEN_OFFSET UNITYSDK_OFFSET(0xF3D5990)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INDEXKEY_OFFSET UNITYSDK_OFFSET(0xF3D59D0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SUBMODE_OFFSET UNITYSDK_OFFSET(0xF3D5A20)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_SUBMODE_OFFSET UNITYSDK_OFFSET(0xF3D5A30)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_ACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0xF3D5A40)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_ACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0xF3D5A50)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LISTITEMIMGPATH_OFFSET UNITYSDK_OFFSET(0xF3D5A60)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_LISTITEMIMGPATH_OFFSET UNITYSDK_OFFSET(0xF3D5A70)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_BRIEFDESC_OFFSET UNITYSDK_OFFSET(0xF3D5A80)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_BRIEFDESC_OFFSET UNITYSDK_OFFSET(0xF3D5A90)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_IPDESC_OFFSET UNITYSDK_OFFSET(0xF3D5AA0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_IPDESC_OFFSET UNITYSDK_OFFSET(0xF3D5AB0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTROBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xF3D5AC0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTROTITLE_OFFSET UNITYSDK_OFFSET(0xF3D5B70)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTRODESC_OFFSET UNITYSDK_OFFSET(0xF3D5BD0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LEFTCOUNTTEXT_OFFSET UNITYSDK_OFFSET(0xF3D5C30)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_EXPECTEDPLAYINGHOURS_OFFSET UNITYSDK_OFFSET(0xF3D5CE0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xF3D5D20)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_DISPLAYREWARDS_OFFSET UNITYSDK_OFFSET(0xF3D5DF0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xF3D5E90)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xF3D5EA0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET UNITYSDK_OFFSET(0xF3D5EB0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_GAMEPLAYINTROIMGPATH_OFFSET UNITYSDK_OFFSET(0xF3D5EF0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_GAMEPLAYINTROIMGPATH_OFFSET UNITYSDK_OFFSET(0xF3D5F00)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D5F10)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xF3D5F60)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET UNITYSDK_OFFSET(0xF3D60F0)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xF3D6030)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_ISSHOWREMAINTIME_OFFSET UNITYSDK_OFFSET(0xF3D6140)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_ISSHOWREMAINTIME_OFFSET UNITYSDK_OFFSET(0xF3D6150)
#define RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_DEBUGGERDISPLAY_OFFSET UNITYSDK_OFFSET(0xF3D6160)

namespace RPG::Client {
namespace offsets {
struct RogueResidentActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64364u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardCountProxy = 0x10u;
    static constexpr ::std::size_t kField_m_GameplayIntroImgPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ListItemImgPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SortedDisplayItemList = 0x28u;
    static constexpr ::std::size_t kField_m_ScheduleProxy = 0x30u;
    static constexpr ::std::size_t kField_m_SortedDisplayItemList_ReadOnly = 0x38u;
    static constexpr ::std::size_t kField_m_Tags = 0x40u;
    static constexpr ::std::size_t kField_m_ActivityName_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IntroDesc = 0x58u;
    static constexpr ::std::size_t kField_m_SortWeight_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_UnlockID = 0x6Cu;
    static constexpr ::std::size_t kField_m_SubMode_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_ActivityID = 0x74u;
    static constexpr ::std::size_t kField_m_IPDesc_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_BriefDesc_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_ConfigID = 0x98u;
    static constexpr ::std::size_t kField_m_HasLockCondition = 0x9Cu;
    static constexpr ::std::size_t kField_m_IsScheduled = 0x9Du;
    static constexpr ::std::size_t kField_m_IsShowRemainTime_k_u_BackingField = 0x9Eu;
    static constexpr ::std::size_t kField_m_IntroTitle = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D6340u;
    static constexpr ::std::uintptr_t kRva_m_ConstructByRow = 0xF3D5400u;
    static constexpr ::std::uintptr_t kRva_m_ConstructByIntroRow = 0xF3D5780u;
    static constexpr ::std::uintptr_t kRva_CollectUnlockID = 0xF3D5830u;
    static constexpr int kSlot_IsShowNormalRedDot = 23;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 24;
    static constexpr int kSlot_IsShowNewRedDot = 25;
    static constexpr int kSlot_IsHideAllRedDot = 26;
    static constexpr ::std::uintptr_t kRva_SetPanelSeen = 0xF3D5990u;
    static constexpr int kSlot_SetPanelSeen = 27;
    static constexpr ::std::uintptr_t kRva_get_IndexKey = 0xF3D59D0u;
    static constexpr int kSlot_get_IndexKey = 4;
    static constexpr ::std::uintptr_t kRva_get_SubMode = 0xF3D5A20u;
    static constexpr ::std::uintptr_t kRva_set_SubMode = 0xF3D5A30u;
    static constexpr ::std::uintptr_t kRva_get_ActivityName = 0xF3D5A40u;
    static constexpr int kSlot_get_ActivityName = 5;
    static constexpr ::std::uintptr_t kRva_set_ActivityName = 0xF3D5A50u;
    static constexpr ::std::uintptr_t kRva_get_ListItemImgPath = 0xF3D5A60u;
    static constexpr int kSlot_get_ListItemImgPath = 6;
    static constexpr ::std::uintptr_t kRva_set_ListItemImgPath = 0xF3D5A70u;
    static constexpr ::std::uintptr_t kRva_get_BriefDesc = 0xF3D5A80u;
    static constexpr int kSlot_get_BriefDesc = 7;
    static constexpr ::std::uintptr_t kRva_set_BriefDesc = 0xF3D5A90u;
    static constexpr ::std::uintptr_t kRva_get_IPDesc = 0xF3D5AA0u;
    static constexpr int kSlot_get_IPDesc = 8;
    static constexpr ::std::uintptr_t kRva_set_IPDesc = 0xF3D5AB0u;
    static constexpr ::std::uintptr_t kRva_get_IntroButtonText = 0xF3D5AC0u;
    static constexpr int kSlot_get_IntroButtonText = 32;
    static constexpr ::std::uintptr_t kRva_get_IntroTitle = 0xF3D5B70u;
    static constexpr int kSlot_get_IntroTitle = 33;
    static constexpr ::std::uintptr_t kRva_get_IntroDesc = 0xF3D5BD0u;
    static constexpr int kSlot_get_IntroDesc = 34;
    static constexpr ::std::uintptr_t kRva_get_LeftCountText = 0xF3D5C30u;
    static constexpr int kSlot_get_LeftCountText = 35;
    static constexpr ::std::uintptr_t kRva_get_ExpectedPlayingHours = 0xF3D5CE0u;
    static constexpr int kSlot_get_ExpectedPlayingHours = 13;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0xF3D5D20u;
    static constexpr int kSlot_get_Tags = 14;
    static constexpr ::std::uintptr_t kRva_get_DisplayRewards = 0xF3D5DF0u;
    static constexpr int kSlot_get_DisplayRewards = 15;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xF3D5E90u;
    static constexpr int kSlot_get_SortWeight = 16;
    static constexpr ::std::uintptr_t kRva_set_SortWeight = 0xF3D5EA0u;
    static constexpr ::std::uintptr_t kRva_get_GameplayIntroGuideVideoID = 0xF3D5EB0u;
    static constexpr int kSlot_get_GameplayIntroGuideVideoID = 17;
    static constexpr ::std::uintptr_t kRva_get_GameplayIntroImgPath = 0xF3D5EF0u;
    static constexpr int kSlot_get_GameplayIntroImgPath = 18;
    static constexpr ::std::uintptr_t kRva_set_GameplayIntroImgPath = 0xF3D5F00u;
    static constexpr ::std::uintptr_t kRva_get_RewardCount = 0xF3D5F10u;
    static constexpr int kSlot_get_RewardCount = 19;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0xF3D5F60u;
    static constexpr int kSlot_get_CurState = 36;
    static constexpr ::std::uintptr_t kRva_get_LockedReason = 0xF3D60F0u;
    static constexpr int kSlot_get_LockedReason = 37;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xF3D6030u;
    static constexpr int kSlot_get_Schedule = 21;
    static constexpr ::std::uintptr_t kRva_get_IsShowRemainTime = 0xF3D6140u;
    static constexpr int kSlot_get_IsShowRemainTime = 22;
    static constexpr ::std::uintptr_t kRva_set_IsShowRemainTime = 0xF3D6150u;
    static constexpr ::std::uintptr_t kRva_get_u_DebuggerDisplay = 0xF3D6160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueResidentActivityPanelData_TypeDefinitionIndex = 64364u;
#pragma pack(push, 1)
class RogueResidentActivityPanelData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::RogueResidentActivityPanelData__u_u_O;
    ::JEDNHJILJKL* m_RewardCountProxy; // 0x10
    ::System::String* m_GameplayIntroImgPath_k_u_BackingField; // 0x18
    ::System::String* m_ListItemImgPath_k_u_BackingField; // 0x20
    ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* m_SortedDisplayItemList; // 0x28
    ::CLJFIFKJCCE* m_ScheduleProxy; // 0x30
    ::Il2CppObject* m_SortedDisplayItemList_ReadOnly; // 0x38
    ::Il2CppList<::RPG::Client::ActivityTagData*>* m_Tags; // 0x40
    ::RPG::Client::TextID m_ActivityName_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_IntroDesc; // 0x58
    ::System::UInt32 m_SortWeight_k_u_BackingField; // 0x68
    ::System::UInt32 m_UnlockID; // 0x6C
    ::RPG::GameCore::RogueSubMode m_SubMode_k_u_BackingField; // 0x70
    ::System::UInt32 m_ActivityID; // 0x74
    ::RPG::Client::TextID m_IPDesc_k_u_BackingField; // 0x78
    ::RPG::Client::TextID m_BriefDesc_k_u_BackingField; // 0x88
    ::System::UInt32 m_ConfigID; // 0x98
    ::System::Boolean m_HasLockCondition; // 0x9C
    ::System::Boolean m_IsScheduled; // 0x9D
    ::System::Boolean m_IsShowRemainTime_k_u_BackingField; // 0x9E
    ::std::uint8_t _pad_0x9F[0x1];
    ::RPG::Client::TextID m_IntroTitle; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConstructByRow = ::System::Void (*)(void*, ::RPG::GameCore::RogueActivityResidentConfigRow*, ::PHOPKKBKAID*, ::AKPCNJCFFCI*, const ::MethodInfo*);
    struct Hook_m_ConstructByRow { static constexpr ::std::uintptr_t rva = 0xF3D5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConstructByRow"; using Fn = Fn_m_ConstructByRow; };
    ::System::Void m_ConstructByRow(::RPG::GameCore::RogueActivityResidentConfigRow* a1, ::PHOPKKBKAID* a2, ::AKPCNJCFFCI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CONSTRUCTBYROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueActivityResidentConfigRow*, ::PHOPKKBKAID*, ::AKPCNJCFFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CONSTRUCTBYROW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ConstructByIntroRow = ::System::Void (*)(void*, ::RPG::GameCore::IntroDataRow*, const ::MethodInfo*);
    struct Hook_m_ConstructByIntroRow { static constexpr ::std::uintptr_t rva = 0xF3D5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConstructByIntroRow"; using Fn = Fn_m_ConstructByIntroRow; };
    ::System::Void m_ConstructByIntroRow(::RPG::GameCore::IntroDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CONSTRUCTBYINTROROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IntroDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_CONSTRUCTBYINTROROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectUnlockID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectUnlockID { static constexpr ::std::uintptr_t rva = 0xF3D5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectUnlockID"; using Fn = Fn_CollectUnlockID; };
    ::System::Void CollectUnlockID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_COLLECTUNLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_COLLECTUNLOCKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    ::System::Boolean CallVirtual_IsHideAllRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_SetPanelSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPanelSeen { static constexpr ::std::uintptr_t rva = 0xF3D5990u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetPanelSeen"; using Fn = Fn_SetPanelSeen; };
    ::System::Void SetPanelSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SETPANELSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SETPANELSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPanelSeen() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_IndexKey = ::RPG::Client::ResidentActivityPanelIndexKey (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexKey { static constexpr ::std::uintptr_t rva = 0xF3D59D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IndexKey"; using Fn = Fn_get_IndexKey; };
    ::RPG::Client::ResidentActivityPanelIndexKey get_IndexKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INDEXKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ResidentActivityPanelIndexKey (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INDEXKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ResidentActivityPanelIndexKey CallVirtual_get_IndexKey() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ResidentActivityPanelIndexKey>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SubMode = ::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMode { static constexpr ::std::uintptr_t rva = 0xF3D5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMode"; using Fn = Fn_get_SubMode; };
    ::RPG::GameCore::RogueSubMode get_SubMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SUBMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMode = ::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_set_SubMode { static constexpr ::std::uintptr_t rva = 0xF3D5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMode"; using Fn = Fn_set_SubMode; };
    ::System::Void set_SubMode(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_SUBMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_SUBMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityName { static constexpr ::std::uintptr_t rva = 0xF3D5A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ActivityName"; using Fn = Fn_get_ActivityName; };
    ::RPG::Client::TextID get_ActivityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_ACTIVITYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_ACTIVITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ActivityName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ActivityName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ActivityName { static constexpr ::std::uintptr_t rva = 0xF3D5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityName"; using Fn = Fn_set_ActivityName; };
    ::System::Void set_ActivityName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_ACTIVITYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_ACTIVITYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ListItemImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListItemImgPath { static constexpr ::std::uintptr_t rva = 0xF3D5A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ListItemImgPath"; using Fn = Fn_get_ListItemImgPath; };
    ::System::String* get_ListItemImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LISTITEMIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LISTITEMIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ListItemImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ListItemImgPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ListItemImgPath { static constexpr ::std::uintptr_t rva = 0xF3D5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ListItemImgPath"; using Fn = Fn_set_ListItemImgPath; };
    ::System::Void set_ListItemImgPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_LISTITEMIMGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_LISTITEMIMGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BriefDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BriefDesc { static constexpr ::std::uintptr_t rva = 0xF3D5A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BriefDesc"; using Fn = Fn_get_BriefDesc; };
    ::RPG::Client::TextID get_BriefDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_BRIEFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_BRIEFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BriefDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_BriefDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BriefDesc { static constexpr ::std::uintptr_t rva = 0xF3D5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BriefDesc"; using Fn = Fn_set_BriefDesc; };
    ::System::Void set_BriefDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_BRIEFDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_BRIEFDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IPDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IPDesc { static constexpr ::std::uintptr_t rva = 0xF3D5AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IPDesc"; using Fn = Fn_get_IPDesc; };
    ::RPG::Client::TextID get_IPDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_IPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_IPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IPDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IPDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_IPDesc { static constexpr ::std::uintptr_t rva = 0xF3D5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IPDesc"; using Fn = Fn_set_IPDesc; };
    ::System::Void set_IPDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_IPDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_IPDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntroButtonText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroButtonText { static constexpr ::std::uintptr_t rva = 0xF3D5AC0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_IntroButtonText"; using Fn = Fn_get_IntroButtonText; };
    ::RPG::Client::TextID get_IntroButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTROBUTTONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTROBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroButtonText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_IntroTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroTitle { static constexpr ::std::uintptr_t rva = 0xF3D5B70u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_IntroTitle"; using Fn = Fn_get_IntroTitle; };
    ::RPG::Client::TextID get_IntroTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTROTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTROTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IntroDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroDesc { static constexpr ::std::uintptr_t rva = 0xF3D5BD0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_IntroDesc"; using Fn = Fn_get_IntroDesc; };
    ::RPG::Client::TextID get_IntroDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTRODESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_INTRODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_IntroDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_LeftCountText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftCountText { static constexpr ::std::uintptr_t rva = 0xF3D5C30u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_LeftCountText"; using Fn = Fn_get_LeftCountText; };
    ::RPG::Client::TextID get_LeftCountText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LEFTCOUNTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LEFTCOUNTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_LeftCountText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_ExpectedPlayingHours = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpectedPlayingHours { static constexpr ::std::uintptr_t rva = 0xF3D5CE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ExpectedPlayingHours"; using Fn = Fn_get_ExpectedPlayingHours; };
    ::System::String* get_ExpectedPlayingHours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_EXPECTEDPLAYINGHOURS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_EXPECTEDPLAYINGHOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ExpectedPlayingHours() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Tags = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0xF3D5D20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::Il2CppObject* get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_TAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Tags() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_DisplayRewards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRewards { static constexpr ::std::uintptr_t rva = 0xF3D5DF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_DisplayRewards"; using Fn = Fn_get_DisplayRewards; };
    ::Il2CppObject* get_DisplayRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_DISPLAYREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_DISPLAYREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayRewards() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xF3D5E90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SortWeight() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_SortWeight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SortWeight { static constexpr ::std::uintptr_t rva = 0xF3D5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortWeight"; using Fn = Fn_set_SortWeight; };
    ::System::Void set_SortWeight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_SORTWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_SORTWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameplayIntroGuideVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameplayIntroGuideVideoID { static constexpr ::std::uintptr_t rva = 0xF3D5EB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_GameplayIntroGuideVideoID"; using Fn = Fn_get_GameplayIntroGuideVideoID; };
    ::System::UInt32 get_GameplayIntroGuideVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_GAMEPLAYINTROGUIDEVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GameplayIntroGuideVideoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_GameplayIntroImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameplayIntroImgPath { static constexpr ::std::uintptr_t rva = 0xF3D5EF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_GameplayIntroImgPath"; using Fn = Fn_get_GameplayIntroImgPath; };
    ::System::String* get_GameplayIntroImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_GAMEPLAYINTROIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_GAMEPLAYINTROIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_GameplayIntroImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_GameplayIntroImgPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GameplayIntroImgPath { static constexpr ::std::uintptr_t rva = 0xF3D5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameplayIntroImgPath"; using Fn = Fn_set_GameplayIntroImgPath; };
    ::System::Void set_GameplayIntroImgPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_GAMEPLAYINTROIMGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_GAMEPLAYINTROIMGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardCount = ::RPG::Client::ActivityRewardCountData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCount { static constexpr ::std::uintptr_t rva = 0xF3D5F10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_RewardCount"; using Fn = Fn_get_RewardCount; };
    ::RPG::Client::ActivityRewardCountData* get_RewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_REWARDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_REWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityRewardCountData* CallVirtual_get_RewardCount() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityRewardCountData*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_CurState = ::RPG::Client::ResidentActivityState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0xF3D5F60u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::RPG::Client::ResidentActivityState get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ResidentActivityState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ResidentActivityState CallVirtual_get_CurState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ResidentActivityState>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_LockedReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedReason { static constexpr ::std::uintptr_t rva = 0xF3D60F0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_LockedReason"; using Fn = Fn_get_LockedReason; };
    ::System::String* get_LockedReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_LOCKEDREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LockedReason() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_Schedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xF3D6030u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::ScheduleData* get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_Schedule() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_IsShowRemainTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowRemainTime { static constexpr ::std::uintptr_t rva = 0xF3D6140u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_IsShowRemainTime"; using Fn = Fn_get_IsShowRemainTime; };
    ::System::Boolean get_IsShowRemainTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_ISSHOWREMAINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_ISSHOWREMAINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowRemainTime() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_IsShowRemainTime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowRemainTime { static constexpr ::std::uintptr_t rva = 0xF3D6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowRemainTime"; using Fn = Fn_set_IsShowRemainTime; };
    ::System::Void set_IsShowRemainTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_ISSHOWREMAINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_SET_ISSHOWREMAINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DebuggerDisplay = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebuggerDisplay { static constexpr ::std::uintptr_t rva = 0xF3D6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebuggerDisplay"; using Fn = Fn_get_u_DebuggerDisplay; };
    ::System::String* get_u_DebuggerDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_DEBUGGERDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUERESIDENTACTIVITYPANELDATA_GET_DEBUGGERDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueResidentActivityPanelData) == 0xB0, "RogueResidentActivityPanelData size mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_RewardCountProxy) == 0x10, "RogueResidentActivityPanelData.m_RewardCountProxy offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_GameplayIntroImgPath_k_u_BackingField) == 0x18, "RogueResidentActivityPanelData.m_GameplayIntroImgPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_ListItemImgPath_k_u_BackingField) == 0x20, "RogueResidentActivityPanelData.m_ListItemImgPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_SortedDisplayItemList) == 0x28, "RogueResidentActivityPanelData.m_SortedDisplayItemList offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_ScheduleProxy) == 0x30, "RogueResidentActivityPanelData.m_ScheduleProxy offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_SortedDisplayItemList_ReadOnly) == 0x38, "RogueResidentActivityPanelData.m_SortedDisplayItemList_ReadOnly offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_Tags) == 0x40, "RogueResidentActivityPanelData.m_Tags offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_ActivityName_k_u_BackingField) == 0x48, "RogueResidentActivityPanelData.m_ActivityName_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_IntroDesc) == 0x58, "RogueResidentActivityPanelData.m_IntroDesc offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_SortWeight_k_u_BackingField) == 0x68, "RogueResidentActivityPanelData.m_SortWeight_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_UnlockID) == 0x6C, "RogueResidentActivityPanelData.m_UnlockID offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_SubMode_k_u_BackingField) == 0x70, "RogueResidentActivityPanelData.m_SubMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_ActivityID) == 0x74, "RogueResidentActivityPanelData.m_ActivityID offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_IPDesc_k_u_BackingField) == 0x78, "RogueResidentActivityPanelData.m_IPDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_BriefDesc_k_u_BackingField) == 0x88, "RogueResidentActivityPanelData.m_BriefDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_ConfigID) == 0x98, "RogueResidentActivityPanelData.m_ConfigID offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_HasLockCondition) == 0x9C, "RogueResidentActivityPanelData.m_HasLockCondition offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_IsScheduled) == 0x9D, "RogueResidentActivityPanelData.m_IsScheduled offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_IsShowRemainTime_k_u_BackingField) == 0x9E, "RogueResidentActivityPanelData.m_IsShowRemainTime_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueResidentActivityPanelData, m_IntroTitle) == 0xA0, "RogueResidentActivityPanelData.m_IntroTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
