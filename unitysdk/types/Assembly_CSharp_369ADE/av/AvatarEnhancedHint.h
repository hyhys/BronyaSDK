#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATARENHANCEDHINT_CTOR_OFFSET UNITYSDK_OFFSET(0xD921190)
#define RPG_CLIENT_AVATARENHANCEDHINT_CREATE_OFFSET UNITYSDK_OFFSET(0xD920FF0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETSEASONHINTS_OFFSET UNITYSDK_OFFSET(0xD920C10)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETHINTSINBOX_OFFSET UNITYSDK_OFFSET(0xD9211A0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD9214A0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_BEFOREENHANCEDID_OFFSET UNITYSDK_OFFSET(0xD9215D0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_AFTERENHANCEDID_OFFSET UNITYSDK_OFFSET(0xD921700)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD921830)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD921980)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xD921A60)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_WAITINGAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD921B90)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_AVATARGACHARESULTIMGPATH_OFFSET UNITYSDK_OFFSET(0xD921CC0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_PROFESSIONSMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xD921DF0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_TRIALSTAGEID_OFFSET UNITYSDK_OFFSET(0xD921F40)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_TRIALREWARDID_OFFSET UNITYSDK_OFFSET(0xD921F90)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_ISPREVIEW_OFFSET UNITYSDK_OFFSET(0xD922060)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_ISUP_OFFSET UNITYSDK_OFFSET(0xD922150)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_HASRANKCHANGE_OFFSET UNITYSDK_OFFSET(0xD922230)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETCHANGESKILLTREELIST_OFFSET UNITYSDK_OFFSET(0xD9224D0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETCHANGERANKLIST_OFFSET UNITYSDK_OFFSET(0xD922290)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETDESCS_OFFSET UNITYSDK_OFFSET(0xD922A00)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETSKILLTREECHANGES_OFFSET UNITYSDK_OFFSET(0xD922BC0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETSUBSKILLS_OFFSET UNITYSDK_OFFSET(0xD9243A0)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETDISPLAYSKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0xD924770)
#define RPG_CLIENT_AVATARENHANCEDHINT_GETRANKCHANGES_OFFSET UNITYSDK_OFFSET(0xD9247C0)
#define RPG_CLIENT_AVATARENHANCEDHINT_ENTERTRIALSTAGE_OFFSET UNITYSDK_OFFSET(0xD924D40)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_ISTRIALREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD924E20)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_ISTRIALREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xD920F10)
#define RPG_CLIENT_AVATARENHANCEDHINT_TAKESTAGEREWARD_OFFSET UNITYSDK_OFFSET(0xD924F70)
#define RPG_CLIENT_AVATARENHANCEDHINT_GET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0xD925050)

namespace RPG::Client {
namespace offsets {
struct AvatarEnhancedHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65080u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BeforeRow = 0x10u;
    static constexpr ::std::size_t kField_m_HintRow = 0x18u;
    static constexpr ::std::size_t kField_m_AfterRow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD921190u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD920FF0u;
    static constexpr ::std::uintptr_t kRva_GetSeasonHints = 0xD920C10u;
    static constexpr ::std::uintptr_t kRva_GetHintsInBox = 0xD9211A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xD9214A0u;
    static constexpr ::std::uintptr_t kRva_get_BeforeEnhancedID = 0xD9215D0u;
    static constexpr ::std::uintptr_t kRva_get_AfterEnhancedID = 0xD921700u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD921830u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD921980u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xD921A60u;
    static constexpr ::std::uintptr_t kRva_get_WaitingAvatarHeadIconPath = 0xD921B90u;
    static constexpr ::std::uintptr_t kRva_get_AvatarGachaResultImgPath = 0xD921CC0u;
    static constexpr ::std::uintptr_t kRva_get_ProfessionSmallIconPath = 0xD921DF0u;
    static constexpr ::std::uintptr_t kRva_get_TrialStageID = 0xD921F40u;
    static constexpr ::std::uintptr_t kRva_get_TrialRewardID = 0xD921F90u;
    static constexpr ::std::uintptr_t kRva_get_IsPreview = 0xD922060u;
    static constexpr ::std::uintptr_t kRva_get_IsUp = 0xD922150u;
    static constexpr ::std::uintptr_t kRva_get_HasRankChange = 0xD922230u;
    static constexpr ::std::uintptr_t kRva_m_GetChangeSkillTreeList = 0xD9224D0u;
    static constexpr ::std::uintptr_t kRva_m_GetChangeRankList = 0xD922290u;
    static constexpr ::std::uintptr_t kRva_GetDescs = 0xD922A00u;
    static constexpr ::std::uintptr_t kRva_GetSkillTreeChanges = 0xD922BC0u;
    static constexpr ::std::uintptr_t kRva_m_GetSubSkills = 0xD9243A0u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplaySkillCategory = 0xD924770u;
    static constexpr ::std::uintptr_t kRva_GetRankChanges = 0xD9247C0u;
    static constexpr ::std::uintptr_t kRva_EnterTrialStage = 0xD924D40u;
    static constexpr ::std::uintptr_t kRva_get_IsTrialRewardTaken = 0xD924E20u;
    static constexpr ::std::uintptr_t kRva_get_IsTrialRewardCanTake = 0xD920F10u;
    static constexpr ::std::uintptr_t kRva_TakeStageReward = 0xD924F70u;
    static constexpr ::std::uintptr_t kRva_get_RewardItem = 0xD925050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEnhancedHint_TypeDefinitionIndex = 65080u;
#pragma pack(push, 1)
class AvatarEnhancedHint : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::AvatarEnhancedHint__u_u_c_u_DisplayClass38_0;
    ::RPG::GameCore::IAvatarCommonRowWrap* m_BeforeRow; // 0x10
    ::RPG::GameCore::AvatarEnhancedHintRow* m_HintRow; // 0x18
    ::RPG::GameCore::IAvatarCommonRowWrap* m_AfterRow; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarEnhancedHintRow*, ::RPG::GameCore::IAvatarCommonRowWrap*, ::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD921190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarEnhancedHintRow* a1, ::RPG::GameCore::IAvatarCommonRowWrap* a2, ::RPG::GameCore::IAvatarCommonRowWrap* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarEnhancedHintRow*, ::RPG::GameCore::IAvatarCommonRowWrap*, ::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AvatarEnhancedHint* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD920FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AvatarEnhancedHint* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarEnhancedHint* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSeasonHints = ::Il2CppList<::RPG::Client::AvatarEnhancedHint*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSeasonHints { static constexpr ::std::uintptr_t rva = 0xD920C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonHints"; using Fn = Fn_GetSeasonHints; };
    static ::Il2CppList<::RPG::Client::AvatarEnhancedHint*>* GetSeasonHints(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETSEASONHINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarEnhancedHint*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETSEASONHINTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHintsInBox = ::Il2CppList<::RPG::Client::AvatarEnhancedHint*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHintsInBox { static constexpr ::std::uintptr_t rva = 0xD9211A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHintsInBox"; using Fn = Fn_GetHintsInBox; };
    static ::Il2CppList<::RPG::Client::AvatarEnhancedHint*>* GetHintsInBox(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETHINTSINBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarEnhancedHint*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETHINTSINBOX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xD9214A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeforeEnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeEnhancedID { static constexpr ::std::uintptr_t rva = 0xD9215D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeEnhancedID"; using Fn = Fn_get_BeforeEnhancedID; };
    ::System::UInt32 get_BeforeEnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_BEFOREENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_BEFOREENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AfterEnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AfterEnhancedID { static constexpr ::std::uintptr_t rva = 0xD921700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AfterEnhancedID"; using Fn = Fn_get_AfterEnhancedID; };
    ::System::UInt32 get_AfterEnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_AFTERENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_AFTERENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD921830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD921980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xD921A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitingAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD921B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingAvatarHeadIconPath"; using Fn = Fn_get_WaitingAvatarHeadIconPath; };
    ::System::String* get_WaitingAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_WAITINGAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_WAITINGAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarGachaResultImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarGachaResultImgPath { static constexpr ::std::uintptr_t rva = 0xD921CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarGachaResultImgPath"; using Fn = Fn_get_AvatarGachaResultImgPath; };
    ::System::String* get_AvatarGachaResultImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_AVATARGACHARESULTIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_AVATARGACHARESULTIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProfessionSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfessionSmallIconPath { static constexpr ::std::uintptr_t rva = 0xD921DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfessionSmallIconPath"; using Fn = Fn_get_ProfessionSmallIconPath; };
    ::System::String* get_ProfessionSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_PROFESSIONSMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_PROFESSIONSMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrialStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialStageID { static constexpr ::std::uintptr_t rva = 0xD921F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialStageID"; using Fn = Fn_get_TrialStageID; };
    ::System::UInt32 get_TrialStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_TRIALSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_TRIALSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrialRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialRewardID { static constexpr ::std::uintptr_t rva = 0xD921F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialRewardID"; using Fn = Fn_get_TrialRewardID; };
    ::System::UInt32 get_TrialRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_TRIALREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_TRIALREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreview = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreview { static constexpr ::std::uintptr_t rva = 0xD922060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreview"; using Fn = Fn_get_IsPreview; };
    ::System::Boolean get_IsPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_ISPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_ISPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUp { static constexpr ::std::uintptr_t rva = 0xD922150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUp"; using Fn = Fn_get_IsUp; };
    ::System::Boolean get_IsUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_ISUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_ISUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRankChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRankChange { static constexpr ::std::uintptr_t rva = 0xD922230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRankChange"; using Fn = Fn_get_HasRankChange; };
    ::System::Boolean get_HasRankChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_HASRANKCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_HASRANKCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChangeSkillTreeList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetChangeSkillTreeList { static constexpr ::std::uintptr_t rva = 0xD9224D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChangeSkillTreeList"; using Fn = Fn_m_GetChangeSkillTreeList; };
    ::Il2CppList<::System::UInt32>* m_GetChangeSkillTreeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETCHANGESKILLTREELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETCHANGESKILLTREELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChangeRankList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetChangeRankList { static constexpr ::std::uintptr_t rva = 0xD922290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChangeRankList"; using Fn = Fn_m_GetChangeRankList; };
    ::Il2CppList<::System::UInt32>* m_GetChangeRankList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETCHANGERANKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETCHANGERANKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDescs = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescs { static constexpr ::std::uintptr_t rva = 0xD922A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescs"; using Fn = Fn_GetDescs; };
    ::Il2CppList<::RPG::Client::TextID>* GetDescs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETDESCS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETDESCS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillTreeChanges = ::Il2CppList<::RPG::Client::SkillTreeChange*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetSkillTreeChanges { static constexpr ::std::uintptr_t rva = 0xD922BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTreeChanges"; using Fn = Fn_GetSkillTreeChanges; };
    ::Il2CppList<::RPG::Client::SkillTreeChange*>* GetSkillTreeChanges(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETSKILLTREECHANGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SkillTreeChange*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETSKILLTREECHANGES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSubSkills = ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* (*)(void*, ::RPG::GameCore::IAvatarCommonRowWrap*, ::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*);
    struct Hook_m_GetSubSkills { static constexpr ::std::uintptr_t rva = 0xD9243A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubSkills"; using Fn = Fn_m_GetSubSkills; };
    ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* m_GetSubSkills(::RPG::GameCore::IAvatarCommonRowWrap* a1, ::RPG::GameCore::AvatarSkillRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETSUBSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* (*)(void*, ::RPG::GameCore::IAvatarCommonRowWrap*, ::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETSUBSKILLS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetDisplaySkillCategory = ::RPG::GameCore::SkillCategory (*)(::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*);
    struct Hook_m_GetDisplaySkillCategory { static constexpr ::std::uintptr_t rva = 0xD924770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplaySkillCategory"; using Fn = Fn_m_GetDisplaySkillCategory; };
    static ::RPG::GameCore::SkillCategory m_GetDisplaySkillCategory(::RPG::GameCore::AvatarSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETDISPLAYSKILLCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCategory (*)(::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETDISPLAYSKILLCATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRankChanges = ::Il2CppList<::RPG::Client::RankChange*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankChanges { static constexpr ::std::uintptr_t rva = 0xD9247C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankChanges"; using Fn = Fn_GetRankChanges; };
    ::Il2CppList<::RPG::Client::RankChange*>* GetRankChanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GETRANKCHANGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RankChange*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GETRANKCHANGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterTrialStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterTrialStage { static constexpr ::std::uintptr_t rva = 0xD924D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterTrialStage"; using Fn = Fn_EnterTrialStage; };
    ::System::Void EnterTrialStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_ENTERTRIALSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_ENTERTRIALSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrialRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrialRewardTaken { static constexpr ::std::uintptr_t rva = 0xD924E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrialRewardTaken"; using Fn = Fn_get_IsTrialRewardTaken; };
    ::System::Boolean get_IsTrialRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_ISTRIALREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_ISTRIALREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrialRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrialRewardCanTake { static constexpr ::std::uintptr_t rva = 0xD920F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrialRewardCanTake"; using Fn = Fn_get_IsTrialRewardCanTake; };
    ::System::Boolean get_IsTrialRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_ISTRIALREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_ISTRIALREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeStageReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeStageReward { static constexpr ::std::uintptr_t rva = 0xD924F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeStageReward"; using Fn = Fn_TakeStageReward; };
    ::System::Void TakeStageReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_TAKESTAGEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_TAKESTAGEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItem = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItem { static constexpr ::std::uintptr_t rva = 0xD925050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItem"; using Fn = Fn_get_RewardItem; };
    ::RPG::Client::ItemDisplayData* get_RewardItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARENHANCEDHINT_GET_REWARDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARENHANCEDHINT_GET_REWARDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEnhancedHint) == 0x28, "AvatarEnhancedHint size mismatch");
static_assert(offsetof(AvatarEnhancedHint, m_BeforeRow) == 0x10, "AvatarEnhancedHint.m_BeforeRow offset mismatch");
static_assert(offsetof(AvatarEnhancedHint, m_HintRow) == 0x18, "AvatarEnhancedHint.m_HintRow offset mismatch");
static_assert(offsetof(AvatarEnhancedHint, m_AfterRow) == 0x20, "AvatarEnhancedHint.m_AfterRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
