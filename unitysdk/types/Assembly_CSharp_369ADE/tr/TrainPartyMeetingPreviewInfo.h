#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyMeetingPreviewInfo__PreviewSkillEf.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF754590)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSKILLEFFECTS_OFFSET UNITYSDK_OFFSET(0xF753400)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_RESET_OFFSET UNITYSDK_OFFSET(0xF754DB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESH_OFFSET UNITYSDK_OFFSET(0xF7545E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWBASESCORE_OFFSET UNITYSDK_OFFSET(0xF7551B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWCATEGORYNAME_OFFSET UNITYSDK_OFFSET(0xF755480)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWMEETINGSKILLINFO_OFFSET UNITYSDK_OFFSET(0xF755910)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWPASSENGERDATA_OFFSET UNITYSDK_OFFSET(0xF755960)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISCARDSCORED_OFFSET UNITYSDK_OFFSET(0xF755A00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISMEETINGSKILLACTIVATED_OFFSET UNITYSDK_OFFSET(0xF755C30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONMEETINGSKILLACTIVATED_OFFSET UNITYSDK_OFFSET(0xF755CA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISMEETINGSKILLEFFECTCANACTIVATED_OFFSET UNITYSDK_OFFSET(0xF755D50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONSKILLPREPROCESS_OFFSET UNITYSDK_OFFSET(0xF756310)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONSKILLPROCESS_OFFSET UNITYSDK_OFFSET(0xF7564B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSKILLPREVIEW_OFFSET UNITYSDK_OFFSET(0xF755140)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSCOREPREVIEW_OFFSET UNITYSDK_OFFSET(0xF754EE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_MATCHCATEGORYINFO_OFFSET UNITYSDK_OFFSET(0xF755430)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xF756620)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_FORCEREFRESHSKILLANIM_OFFSET UNITYSDK_OFFSET(0xF7566D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_SET_FORCEREFRESHSKILLANIM_OFFSET UNITYSDK_OFFSET(0xF7566E0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingPreviewInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77726u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllSkillEffectInfos = 0x10u;
    static constexpr ::std::size_t kField_m_ActivatedSkillIDSet = 0x18u;
    static constexpr ::std::size_t kField_m_Owner = 0x20u;
    static constexpr ::std::size_t kField_m_Context = 0x28u;
    static constexpr ::std::size_t kField_m_CurSkillActivatedFlag = 0x30u;
    static constexpr ::std::size_t kField_m_LastSkillActivatedFlag = 0x34u;
    static constexpr ::std::size_t kField_m_ForceRefreshSkillAnim_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF754590u;
    static constexpr ::std::uintptr_t kRva_RefreshSkillEffects = 0xF753400u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF754DB0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF7545E0u;
    static constexpr ::std::uintptr_t kRva_GetPreviewBaseScore = 0xF7551B0u;
    static constexpr ::std::uintptr_t kRva_GetPreviewCategoryName = 0xF755480u;
    static constexpr ::std::uintptr_t kRva_GetPreviewMeetingSkillInfo = 0xF755910u;
    static constexpr ::std::uintptr_t kRva_GetPreviewPassengerData = 0xF755960u;
    static constexpr ::std::uintptr_t kRva_IsCardScored = 0xF755A00u;
    static constexpr ::std::uintptr_t kRva_IsMeetingSkillActivated = 0xF755C30u;
    static constexpr ::std::uintptr_t kRva_m_OnMeetingSkillActivated = 0xF755CA0u;
    static constexpr ::std::uintptr_t kRva_m_IsMeetingSkillEffectCanActivated = 0xF755D50u;
    static constexpr ::std::uintptr_t kRva_m_OnSkillPreProcess = 0xF756310u;
    static constexpr ::std::uintptr_t kRva_m_OnSkillProcess = 0xF7564B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSkillPreview = 0xF755140u;
    static constexpr ::std::uintptr_t kRva_m_RefreshScorePreview = 0xF754EE0u;
    static constexpr ::std::uintptr_t kRva_get_MatchCategoryInfo = 0xF755430u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xF756620u;
    static constexpr ::std::uintptr_t kRva_get_ForceRefreshSkillAnim = 0xF7566D0u;
    static constexpr ::std::uintptr_t kRva_set_ForceRefreshSkillAnim = 0xF7566E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingPreviewInfo_TypeDefinitionIndex = 77726u;
#pragma pack(push, 1)
class TrainPartyMeetingPreviewInfo : public ::Il2CppObject {
public:
    using PreviewSkillEffectInfo = ::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo;
    using MeetingPreviewContext = ::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo__MeetingPreviewContext;
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo>* m_AllSkillEffectInfos; // 0x10
    ::Il2CppObject* m_ActivatedSkillIDSet; // 0x18
    ::RPG::Client::TrainParty::TrainPartyMeetingData* m_Owner; // 0x20
    ::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo__MeetingPreviewContext* m_Context; // 0x28
    ::System::Int32 m_CurSkillActivatedFlag; // 0x30
    ::System::Int32 m_LastSkillActivatedFlag; // 0x34
    ::System::Boolean m_ForceRefreshSkillAnim_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF754590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainParty::TrainPartyMeetingData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshSkillEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshSkillEffects { static constexpr ::std::uintptr_t rva = 0xF753400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSkillEffects"; using Fn = Fn_RefreshSkillEffects; };
    ::System::Void RefreshSkillEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSKILLEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSKILLEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF754DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF7545E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreviewBaseScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviewBaseScore { static constexpr ::std::uintptr_t rva = 0xF7551B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewBaseScore"; using Fn = Fn_GetPreviewBaseScore; };
    ::System::UInt32 GetPreviewBaseScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWBASESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWBASESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviewCategoryName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviewCategoryName { static constexpr ::std::uintptr_t rva = 0xF755480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewCategoryName"; using Fn = Fn_GetPreviewCategoryName; };
    ::System::String* GetPreviewCategoryName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWCATEGORYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWCATEGORYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviewMeetingSkillInfo = ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviewMeetingSkillInfo { static constexpr ::std::uintptr_t rva = 0xF755910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewMeetingSkillInfo"; using Fn = Fn_GetPreviewMeetingSkillInfo; };
    ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* GetPreviewMeetingSkillInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWMEETINGSKILLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWMEETINGSKILLINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviewPassengerData = ::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviewPassengerData { static constexpr ::std::uintptr_t rva = 0xF755960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewPassengerData"; using Fn = Fn_GetPreviewPassengerData; };
    ::RPG::Client::TrainParty::TrainPartyPassengerData* GetPreviewPassengerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWPASSENGERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GETPREVIEWPASSENGERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCardScored = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, const ::MethodInfo*);
    struct Hook_IsCardScored { static constexpr ::std::uintptr_t rva = 0xF755A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCardScored"; using Fn = Fn_IsCardScored; };
    ::System::Boolean IsCardScored(::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISCARDSCORED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISCARDSCORED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMeetingSkillActivated = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*, const ::MethodInfo*);
    struct Hook_IsMeetingSkillActivated { static constexpr ::std::uintptr_t rva = 0xF755C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMeetingSkillActivated"; using Fn = Fn_IsMeetingSkillActivated; };
    ::System::Boolean IsMeetingSkillActivated(::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISMEETINGSKILLACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISMEETINGSKILLACTIVATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMeetingSkillActivated = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo, const ::MethodInfo*);
    struct Hook_m_OnMeetingSkillActivated { static constexpr ::std::uintptr_t rva = 0xF755CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMeetingSkillActivated"; using Fn = Fn_m_OnMeetingSkillActivated; };
    ::System::Void m_OnMeetingSkillActivated(::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONMEETINGSKILLACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONMEETINGSKILLACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsMeetingSkillEffectCanActivated = ::System::Boolean (*)(void*, ::RPG::GameCore::TrainPartySkillEffectRow*, const ::MethodInfo*);
    struct Hook_m_IsMeetingSkillEffectCanActivated { static constexpr ::std::uintptr_t rva = 0xF755D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMeetingSkillEffectCanActivated"; using Fn = Fn_m_IsMeetingSkillEffectCanActivated; };
    ::System::Boolean m_IsMeetingSkillEffectCanActivated(::RPG::GameCore::TrainPartySkillEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISMEETINGSKILLEFFECTCANACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TrainPartySkillEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ISMEETINGSKILLEFFECTCANACTIVATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSkillPreProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSkillPreProcess { static constexpr ::std::uintptr_t rva = 0xF756310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSkillPreProcess"; using Fn = Fn_m_OnSkillPreProcess; };
    ::System::Void m_OnSkillPreProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONSKILLPREPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONSKILLPREPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSkillProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSkillProcess { static constexpr ::std::uintptr_t rva = 0xF7564B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSkillProcess"; using Fn = Fn_m_OnSkillProcess; };
    ::System::Void m_OnSkillProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONSKILLPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_ONSKILLPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSkillPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSkillPreview { static constexpr ::std::uintptr_t rva = 0xF755140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSkillPreview"; using Fn = Fn_m_RefreshSkillPreview; };
    ::System::Void m_RefreshSkillPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSKILLPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSKILLPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshScorePreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshScorePreview { static constexpr ::std::uintptr_t rva = 0xF754EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshScorePreview"; using Fn = Fn_m_RefreshScorePreview; };
    ::System::Void m_RefreshScorePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSCOREPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_REFRESHSCOREPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchCategoryInfo = ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchCategoryInfo { static constexpr ::std::uintptr_t rva = 0xF755430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchCategoryInfo"; using Fn = Fn_get_MatchCategoryInfo; };
    ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* get_MatchCategoryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_MATCHCATEGORYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_MATCHCATEGORYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xF756620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::UInt32 get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceRefreshSkillAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceRefreshSkillAnim { static constexpr ::std::uintptr_t rva = 0xF7566D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceRefreshSkillAnim"; using Fn = Fn_get_ForceRefreshSkillAnim; };
    ::System::Boolean get_ForceRefreshSkillAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_FORCEREFRESHSKILLANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_GET_FORCEREFRESHSKILLANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceRefreshSkillAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForceRefreshSkillAnim { static constexpr ::std::uintptr_t rva = 0xF7566E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceRefreshSkillAnim"; using Fn = Fn_set_ForceRefreshSkillAnim; };
    ::System::Void set_ForceRefreshSkillAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_SET_FORCEREFRESHSKILLANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_SET_FORCEREFRESHSKILLANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingPreviewInfo) == 0x40, "TrainPartyMeetingPreviewInfo size mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo, m_AllSkillEffectInfos) == 0x10, "TrainPartyMeetingPreviewInfo.m_AllSkillEffectInfos offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo, m_ActivatedSkillIDSet) == 0x18, "TrainPartyMeetingPreviewInfo.m_ActivatedSkillIDSet offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo, m_Owner) == 0x20, "TrainPartyMeetingPreviewInfo.m_Owner offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo, m_Context) == 0x28, "TrainPartyMeetingPreviewInfo.m_Context offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo, m_CurSkillActivatedFlag) == 0x30, "TrainPartyMeetingPreviewInfo.m_CurSkillActivatedFlag offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo, m_LastSkillActivatedFlag) == 0x34, "TrainPartyMeetingPreviewInfo.m_LastSkillActivatedFlag offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo, m_ForceRefreshSkillAnim_k_u_BackingField) == 0x38, "TrainPartyMeetingPreviewInfo.m_ForceRefreshSkillAnim_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
