#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeBubbleOffset.h"

#define RPG_CLIENT_CAKECATCHSTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB8B2A0)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPRELEVELREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xDB89710)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPREGUIDEMISSION_OFFSET UNITYSDK_OFFSET(0xDB897C0)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPREARRANGEMISSION_OFFSET UNITYSDK_OFFSET(0xDB89870)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDFIRSTCAKECATCH_OFFSET UNITYSDK_OFFSET(0xDB89920)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_VISITFUNCTIONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB899D0)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_SOCIALPLAYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB89A80)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_POSE1_UNLOCK_THRESHOLD_OFFSET UNITYSDK_OFFSET(0xDB89C30)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_POSE2_UNLOCK_THRESHOLD_OFFSET UNITYSDK_OFFSET(0xDB89D30)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_STORY_UNLOCK_THRESHOLD_OFFSET UNITYSDK_OFFSET(0xDB89E30)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_MAX_CAT_OBTAINABLE_COUNT_OFFSET UNITYSDK_OFFSET(0xDB89F30)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_SOCIALPLAYUNLOCKID_OFFSET UNITYSDK_OFFSET(0xDB89B30)
#define RPG_CLIENT_CAKECATCHSTATIC_GET_CATDIALOGUEBUBBLEOFFSETS_OFFSET UNITYSDK_OFFSET(0xDB8A030)
#define RPG_CLIENT_CAKECATCHSTATIC_GETEXHIBITCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDB8A100)
#define RPG_CLIENT_CAKECATCHSTATIC_GETSHELFDATALIST_OFFSET UNITYSDK_OFFSET(0xDB8A180)
#define RPG_CLIENT_CAKECATCHSTATIC_STARTCAKEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDB8A2F0)
#define RPG_CLIENT_CAKECATCHSTATIC_ISSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xDB8A830)
#define RPG_CLIENT_CAKECATCHSTATIC_SETSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xDB8A880)
#define RPG_CLIENT_CAKECATCHSTATIC_ISCAKEGODSEEN_OFFSET UNITYSDK_OFFSET(0xDB8A8E0)
#define RPG_CLIENT_CAKECATCHSTATIC_ISCATGODINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xDB8AAB0)
#define RPG_CLIENT_CAKECATCHSTATIC_ISLOCALCATGODVISIBLE_OFFSET UNITYSDK_OFFSET(0xDB8AB80)
#define RPG_CLIENT_CAKECATCHSTATIC_ISLOCALBOXOPENABLE_OFFSET UNITYSDK_OFFSET(0xDB8AC50)
#define RPG_CLIENT_CAKECATCHSTATIC_SETCAKEGODSEEN_OFFSET UNITYSDK_OFFSET(0xDB8AD10)
#define RPG_CLIENT_CAKECATCHSTATIC_GETGROUNDTYPETOBUBBLEOFFSETID_OFFSET UNITYSDK_OFFSET(0xDB8AF90)
#define RPG_CLIENT_CAKECATCHSTATIC_GETGROUNDBUBBLEOFFSETINDEX_OFFSET UNITYSDK_OFFSET(0xDB8AFE0)
#define RPG_CLIENT_CAKECATCHSTATIC_GETSHELFBUBBLEOFFSETINDEX_OFFSET UNITYSDK_OFFSET(0xDB8B040)
#define RPG_CLIENT_CAKECATCHSTATIC_GETBUBBLEOFFSETINDEX_OFFSET UNITYSDK_OFFSET(0xDB8B090)
#define RPG_CLIENT_CAKECATCHSTATIC_GETDEFAULTBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0xDB8B230)

namespace RPG::Client {
namespace offsets {
struct CakeCatchStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65591u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CAT_NUM_PER_ROOM = 0x74A0u;
    static constexpr ::std::uint32_t kStatic_PreGuideMissionGotoID = 0x74A4u;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomFriendEntryId = 0x74A8u;
    static constexpr ::std::uint32_t kStatic_CatGodInstanceID = 0x74ACu;
    static constexpr ::std::uint32_t kStatic_m_VisitFunctionUnlockID = 0x74B0u;
    static constexpr ::std::uint32_t kStatic_m_FinishedPreLevelRequirementUnlockID = 0x74B4u;
    static constexpr ::std::uint32_t kStatic_m_FinishedPreGuideMissionUnlockID = 0x74B8u;
    static constexpr ::std::uint32_t kStatic_CakeCatchShelfMappingInfoID = 0x74BCu;
    static constexpr ::std::uint32_t kStatic_WEEKLY_MAX_CATCH_COUNT = 0x74C0u;
    static constexpr ::std::uint32_t kStatic_ArrangeAreaInteractPropInstanceID = 0x74C4u;
    static constexpr ::std::uint32_t kStatic_m_FinishedPreArrangeMissionUnlockID = 0x74C8u;
    static constexpr ::std::uint32_t kStatic_MAX_CAT_ARRANGE_COUNT = 0x74CCu;
    static constexpr ::std::uint32_t kStatic_m_FirstCatCatchUnlockID = 0x74D0u;
    static constexpr ::std::uint32_t kStatic_TEXTJOIN_ID_CAKE_CATCH_WEEKLY_CAUGHT_COUNT = 0x74D4u;
    static constexpr ::std::uint32_t kStatic_CatGodMappingInfoID = 0x74D8u;
    static constexpr ::std::uint32_t kStatic_ArrangeAreaInteractPropGroupID = 0x74DCu;
    static constexpr ::std::uint32_t kStatic_CatDialogueGroupCD = 0x74E0u;
    static constexpr ::std::uint32_t kStatic_CatBoxGroupID = 0x74E4u;
    static constexpr ::std::uint32_t kStatic_CatTextBubbleTime = 0x74E8u;
    static constexpr ::std::uint32_t kStatic_CatGodGroupID = 0x74ECu;
    static constexpr ::std::uint32_t kStatic_PreMainMissionID = 0x74F0u;
    static constexpr ::std::uint32_t kStatic_CatBoxInstanceID = 0x74F4u;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomSelfEntryId = 0x74F8u;
    static constexpr ::std::uint32_t kStatic_CatGodPropID = 0x74FCu;
    static constexpr ::std::uint32_t kStatic_CatGodMapIconType = 0x7500u;
    static constexpr ::std::uint32_t kStatic_CatDialogueBubbleTime = 0x7504u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB8B2A0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedPreLevelRequirement = 0xDB89710u;
    static constexpr ::std::uintptr_t kRva_get_FinishedPreGuideMission = 0xDB897C0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedPreArrangeMission = 0xDB89870u;
    static constexpr ::std::uintptr_t kRva_get_FinishedFirstCakeCatch = 0xDB89920u;
    static constexpr ::std::uintptr_t kRva_get_VisitFunctionUnlocked = 0xDB899D0u;
    static constexpr ::std::uintptr_t kRva_get_SocialPlayUnlocked = 0xDB89A80u;
    static constexpr ::std::uintptr_t kRva_get_POSE1_UNLOCK_THRESHOLD = 0xDB89C30u;
    static constexpr ::std::uintptr_t kRva_get_POSE2_UNLOCK_THRESHOLD = 0xDB89D30u;
    static constexpr ::std::uintptr_t kRva_get_STORY_UNLOCK_THRESHOLD = 0xDB89E30u;
    static constexpr ::std::uintptr_t kRva_get_MAX_CAT_OBTAINABLE_COUNT = 0xDB89F30u;
    static constexpr ::std::uintptr_t kRva_get_SocialPlayUnlockID = 0xDB89B30u;
    static constexpr ::std::uintptr_t kRva_get_CatDialogueBubbleOffsets = 0xDB8A030u;
    static constexpr ::std::uintptr_t kRva_GetExhibitController = 0xDB8A100u;
    static constexpr ::std::uintptr_t kRva_GetShelfDataList = 0xDB8A180u;
    static constexpr ::std::uintptr_t kRva_StartCakePerformance = 0xDB8A2F0u;
    static constexpr ::std::uintptr_t kRva_IsSpecialShelfUnlockStatusSeen = 0xDB8A830u;
    static constexpr ::std::uintptr_t kRva_SetSpecialShelfUnlockStatusSeen = 0xDB8A880u;
    static constexpr ::std::uintptr_t kRva_IsCakeGodSeen = 0xDB8A8E0u;
    static constexpr ::std::uintptr_t kRva_IsCatGodInteractable = 0xDB8AAB0u;
    static constexpr ::std::uintptr_t kRva_IsLocalCatGodVisible = 0xDB8AB80u;
    static constexpr ::std::uintptr_t kRva_IsLocalBoxOpenable = 0xDB8AC50u;
    static constexpr ::std::uintptr_t kRva_SetCakeGodSeen = 0xDB8AD10u;
    static constexpr ::std::uintptr_t kRva_m_GetGroundTypeToBubbleOffsetID = 0xDB8AF90u;
    static constexpr ::std::uintptr_t kRva_GetGroundBubbleOffsetIndex = 0xDB8AFE0u;
    static constexpr ::std::uintptr_t kRva_GetShelfBubbleOffsetIndex = 0xDB8B040u;
    static constexpr ::std::uintptr_t kRva_GetBubbleOffsetIndex = 0xDB8B090u;
    static constexpr ::std::uintptr_t kRva_GetDefaultBubbleOffset = 0xDB8B230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchStatic_TypeDefinitionIndex = 65591u;
#pragma pack(push, 1)
class CakeCatchStatic : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeCatchStatic__u_u_c;
    using u_u_c_u_DisplayClass52_0 = ::RPG::Client::CakeCatchStatic__u_u_c_u_DisplayClass52_0;
    using u_u_c_u_DisplayClass52_1 = ::RPG::Client::CakeCatchStatic__u_u_c_u_DisplayClass52_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_CAT_NUM_PER_ROOM() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74A0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PreGuideMissionGotoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74A4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomFriendEntryId() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74A8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CatGodInstanceID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74ACu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_VisitFunctionUnlockID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74B0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_FinishedPreLevelRequirementUnlockID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74B4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_FinishedPreGuideMissionUnlockID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74B8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CakeCatchShelfMappingInfoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74BCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_WEEKLY_MAX_CATCH_COUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74C0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ArrangeAreaInteractPropInstanceID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74C4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_FinishedPreArrangeMissionUnlockID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74C8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MAX_CAT_ARRANGE_COUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74CCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_FirstCatCatchUnlockID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74D0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_TEXTJOIN_ID_CAKE_CATCH_WEEKLY_CAUGHT_COUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74D4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CatGodMappingInfoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74D8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ArrangeAreaInteractPropGroupID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74DCu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_CatDialogueGroupCD() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74E0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CatBoxGroupID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74E4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_CatTextBubbleTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74E8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CatGodGroupID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74ECu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PreMainMissionID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74F0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CatBoxInstanceID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74F4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomSelfEntryId() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74F8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CatGodPropID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x74FCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CatGodMapIconType() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x7500u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_CatDialogueBubbleTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic_TypeDefinitionIndex, 0x7504u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB8B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_FinishedPreLevelRequirement = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_FinishedPreLevelRequirement { static constexpr ::std::uintptr_t rva = 0xDB89710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedPreLevelRequirement"; using Fn = Fn_get_FinishedPreLevelRequirement; };
    static ::System::Boolean get_FinishedPreLevelRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPRELEVELREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPRELEVELREQUIREMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_FinishedPreGuideMission = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_FinishedPreGuideMission { static constexpr ::std::uintptr_t rva = 0xDB897C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedPreGuideMission"; using Fn = Fn_get_FinishedPreGuideMission; };
    static ::System::Boolean get_FinishedPreGuideMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPREGUIDEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPREGUIDEMISSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_FinishedPreArrangeMission = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_FinishedPreArrangeMission { static constexpr ::std::uintptr_t rva = 0xDB89870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedPreArrangeMission"; using Fn = Fn_get_FinishedPreArrangeMission; };
    static ::System::Boolean get_FinishedPreArrangeMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPREARRANGEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDPREARRANGEMISSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_FinishedFirstCakeCatch = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_FinishedFirstCakeCatch { static constexpr ::std::uintptr_t rva = 0xDB89920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedFirstCakeCatch"; using Fn = Fn_get_FinishedFirstCakeCatch; };
    static ::System::Boolean get_FinishedFirstCakeCatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDFIRSTCAKECATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_FINISHEDFIRSTCAKECATCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_VisitFunctionUnlocked = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_VisitFunctionUnlocked { static constexpr ::std::uintptr_t rva = 0xDB899D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitFunctionUnlocked"; using Fn = Fn_get_VisitFunctionUnlocked; };
    static ::System::Boolean get_VisitFunctionUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_VISITFUNCTIONUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_VISITFUNCTIONUNLOCKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SocialPlayUnlocked = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SocialPlayUnlocked { static constexpr ::std::uintptr_t rva = 0xDB89A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SocialPlayUnlocked"; using Fn = Fn_get_SocialPlayUnlocked; };
    static ::System::Boolean get_SocialPlayUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_SOCIALPLAYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_SOCIALPLAYUNLOCKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_POSE1_UNLOCK_THRESHOLD = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_POSE1_UNLOCK_THRESHOLD { static constexpr ::std::uintptr_t rva = 0xDB89C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_POSE1_UNLOCK_THRESHOLD"; using Fn = Fn_get_POSE1_UNLOCK_THRESHOLD; };
    static ::System::UInt32 get_POSE1_UNLOCK_THRESHOLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_POSE1_UNLOCK_THRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_POSE1_UNLOCK_THRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_POSE2_UNLOCK_THRESHOLD = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_POSE2_UNLOCK_THRESHOLD { static constexpr ::std::uintptr_t rva = 0xDB89D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_POSE2_UNLOCK_THRESHOLD"; using Fn = Fn_get_POSE2_UNLOCK_THRESHOLD; };
    static ::System::UInt32 get_POSE2_UNLOCK_THRESHOLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_POSE2_UNLOCK_THRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_POSE2_UNLOCK_THRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_STORY_UNLOCK_THRESHOLD = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_STORY_UNLOCK_THRESHOLD { static constexpr ::std::uintptr_t rva = 0xDB89E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_STORY_UNLOCK_THRESHOLD"; using Fn = Fn_get_STORY_UNLOCK_THRESHOLD; };
    static ::System::UInt32 get_STORY_UNLOCK_THRESHOLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_STORY_UNLOCK_THRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_STORY_UNLOCK_THRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MAX_CAT_OBTAINABLE_COUNT = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MAX_CAT_OBTAINABLE_COUNT { static constexpr ::std::uintptr_t rva = 0xDB89F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MAX_CAT_OBTAINABLE_COUNT"; using Fn = Fn_get_MAX_CAT_OBTAINABLE_COUNT; };
    static ::System::UInt32 get_MAX_CAT_OBTAINABLE_COUNT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_MAX_CAT_OBTAINABLE_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_MAX_CAT_OBTAINABLE_COUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SocialPlayUnlockID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_SocialPlayUnlockID { static constexpr ::std::uintptr_t rva = 0xDB89B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SocialPlayUnlockID"; using Fn = Fn_get_SocialPlayUnlockID; };
    static ::System::UInt32 get_SocialPlayUnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_SOCIALPLAYUNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_SOCIALPLAYUNLOCKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CatDialogueBubbleOffsets = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_CatDialogueBubbleOffsets { static constexpr ::std::uintptr_t rva = 0xDB8A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatDialogueBubbleOffsets"; using Fn = Fn_get_CatDialogueBubbleOffsets; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_CatDialogueBubbleOffsets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GET_CATDIALOGUEBUBBLEOFFSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GET_CATDIALOGUEBUBBLEOFFSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetExhibitController = ::RPG::Client::TrainCakeCatchExhibitController* (*)(const ::MethodInfo*);
    struct Hook_GetExhibitController { static constexpr ::std::uintptr_t rva = 0xDB8A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExhibitController"; using Fn = Fn_GetExhibitController; };
    static ::RPG::Client::TrainCakeCatchExhibitController* GetExhibitController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GETEXHIBITCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainCakeCatchExhibitController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GETEXHIBITCONTROLLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetShelfDataList = ::Il2CppList<::RPG::Client::OnlineCakeCatchShelfData*>* (*)(const ::MethodInfo*);
    struct Hook_GetShelfDataList { static constexpr ::std::uintptr_t rva = 0xDB8A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShelfDataList"; using Fn = Fn_GetShelfDataList; };
    static ::Il2CppList<::RPG::Client::OnlineCakeCatchShelfData*>* GetShelfDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GETSHELFDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OnlineCakeCatchShelfData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GETSHELFDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartCakePerformance = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_StartCakePerformance { static constexpr ::std::uintptr_t rva = 0xDB8A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCakePerformance"; using Fn = Fn_StartCakePerformance; };
    static ::System::Void StartCakePerformance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_STARTCAKEPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_STARTCAKEPERFORMANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSpecialShelfUnlockStatusSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsSpecialShelfUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xDB8A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialShelfUnlockStatusSeen"; using Fn = Fn_IsSpecialShelfUnlockStatusSeen; };
    static ::System::Boolean IsSpecialShelfUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_ISSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_ISSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetSpecialShelfUnlockStatusSeen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetSpecialShelfUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xDB8A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecialShelfUnlockStatusSeen"; using Fn = Fn_SetSpecialShelfUnlockStatusSeen; };
    static ::System::Void SetSpecialShelfUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_SETSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_SETSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsCakeGodSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCakeGodSeen { static constexpr ::std::uintptr_t rva = 0xDB8A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCakeGodSeen"; using Fn = Fn_IsCakeGodSeen; };
    static ::System::Boolean IsCakeGodSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_ISCAKEGODSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_ISCAKEGODSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsCatGodInteractable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCatGodInteractable { static constexpr ::std::uintptr_t rva = 0xDB8AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCatGodInteractable"; using Fn = Fn_IsCatGodInteractable; };
    static ::System::Boolean IsCatGodInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_ISCATGODINTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_ISCATGODINTERACTABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsLocalCatGodVisible = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLocalCatGodVisible { static constexpr ::std::uintptr_t rva = 0xDB8AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalCatGodVisible"; using Fn = Fn_IsLocalCatGodVisible; };
    static ::System::Boolean IsLocalCatGodVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_ISLOCALCATGODVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_ISLOCALCATGODVISIBLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsLocalBoxOpenable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLocalBoxOpenable { static constexpr ::std::uintptr_t rva = 0xDB8AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalBoxOpenable"; using Fn = Fn_IsLocalBoxOpenable; };
    static ::System::Boolean IsLocalBoxOpenable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_ISLOCALBOXOPENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_ISLOCALBOXOPENABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetCakeGodSeen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetCakeGodSeen { static constexpr ::std::uintptr_t rva = 0xDB8AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCakeGodSeen"; using Fn = Fn_SetCakeGodSeen; };
    static ::System::Void SetCakeGodSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_SETCAKEGODSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_SETCAKEGODSEEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GetGroundTypeToBubbleOffsetID = ::System::UInt32 (*)(::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*);
    struct Hook_m_GetGroundTypeToBubbleOffsetID { static constexpr ::std::uintptr_t rva = 0xDB8AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroundTypeToBubbleOffsetID"; using Fn = Fn_m_GetGroundTypeToBubbleOffsetID; };
    static ::System::UInt32 m_GetGroundTypeToBubbleOffsetID(::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GETGROUNDTYPETOBUBBLEOFFSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GETGROUNDTYPETOBUBBLEOFFSETID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGroundBubbleOffsetIndex = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroundBubbleOffsetIndex { static constexpr ::std::uintptr_t rva = 0xDB8AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroundBubbleOffsetIndex"; using Fn = Fn_GetGroundBubbleOffsetIndex; };
    static ::System::UInt32 GetGroundBubbleOffsetIndex(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GETGROUNDBUBBLEOFFSETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GETGROUNDBUBBLEOFFSETINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetShelfBubbleOffsetIndex = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShelfBubbleOffsetIndex { static constexpr ::std::uintptr_t rva = 0xDB8B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShelfBubbleOffsetIndex"; using Fn = Fn_GetShelfBubbleOffsetIndex; };
    static ::System::UInt32 GetShelfBubbleOffsetIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GETSHELFBUBBLEOFFSETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GETSHELFBUBBLEOFFSETINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBubbleOffsetIndex = ::System::UInt32 (*)(::ALEAKDBNMKC*, const ::MethodInfo*);
    struct Hook_GetBubbleOffsetIndex { static constexpr ::std::uintptr_t rva = 0xDB8B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBubbleOffsetIndex"; using Fn = Fn_GetBubbleOffsetIndex; };
    static ::System::UInt32 GetBubbleOffsetIndex(::ALEAKDBNMKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GETBUBBLEOFFSETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::ALEAKDBNMKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GETBUBBLEOFFSETINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultBubbleOffset = ::RPG::Client::CakeBubbleOffset (*)(const ::MethodInfo*);
    struct Hook_GetDefaultBubbleOffset { static constexpr ::std::uintptr_t rva = 0xDB8B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultBubbleOffset"; using Fn = Fn_GetDefaultBubbleOffset; };
    static ::RPG::Client::CakeBubbleOffset GetDefaultBubbleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_GETDEFAULTBUBBLEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeBubbleOffset (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_GETDEFAULTBUBBLEOFFSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchStatic) == 0x10, "CakeCatchStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
