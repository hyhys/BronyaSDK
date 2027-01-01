#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3DC380)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE3DC3F0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xE3DC7B0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWGOTOREDDOT_OFFSET UNITYSDK_OFFSET(0xE3DC480)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xE3DD0B0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWSEASONBTNNEW_OFFSET UNITYSDK_OFFSET(0xE3DC8B0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWSCOREREDDOTNEW_OFFSET UNITYSDK_OFFSET(0xE3DCDB0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTRAITQUESTREDDOTNEW_OFFSET UNITYSDK_OFFSET(0xE3DCF40)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISFUNCTIONBTNFIRSTNEW_OFFSET UNITYSDK_OFFSET(0xE3DD370)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_SETNEWSEASONBTNSEEN_OFFSET UNITYSDK_OFFSET(0xE3DD440)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_SETFUNCTIONBTNFIRSTSEEN_OFFSET UNITYSDK_OFFSET(0xE3DD610)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_GETSEASONDESC_OFFSET UNITYSDK_OFFSET(0xE3DD6D0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWWEEKSCOREREDDOT_OFFSET UNITYSDK_OFFSET(0xE3DD1B0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE3DD770)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTAKEREWARDEXPLICITREDDOT_OFFSET UNITYSDK_OFFSET(0xE3DC5D0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTAKEREWARDIMPLICITREDDOT_OFFSET UNITYSDK_OFFSET(0xE3DD150)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKEEXPLICIT_OFFSET UNITYSDK_OFFSET(0xE3DD7F0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKEIMPLICIT_OFFSET UNITYSDK_OFFSET(0xE3DD840)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xE3DDB20)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEDIVISIONREWARD_OFFSET UNITYSDK_OFFSET(0xE3DE280)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEEXPREWARD_OFFSET UNITYSDK_OFFSET(0xE3DD8B0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEHANDBOOKREWARD_OFFSET UNITYSDK_OFFSET(0xE3DDF90)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKETRAITREWARD_OFFSET UNITYSDK_OFFSET(0xE3DD9B0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEGUIDEBOOKREWARD_OFFSET UNITYSDK_OFFSET(0xE3DDDC0)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEWEEKLYREWARD_OFFSET UNITYSDK_OFFSET(0xE3DE160)
#define RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ONTAKEEXPREWARD_OFFSET UNITYSDK_OFFSET(0xE3DE3F0)

namespace RPG::Client {
namespace offsets {
struct GridFightActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64206u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3DC380u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE3DC3F0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xE3DC7B0u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_IsShowGoToRedDot = 0xE3DC480u;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xE3DD0B0u;
    static constexpr ::std::uintptr_t kRva_IsShowNewSeasonBtnNew = 0xE3DC8B0u;
    static constexpr ::std::uintptr_t kRva_IsShowScoreRedDotNew = 0xE3DCDB0u;
    static constexpr ::std::uintptr_t kRva_IsShowTraitQuestRedDotNew = 0xE3DCF40u;
    static constexpr ::std::uintptr_t kRva_IsFunctionBtnFirstNew = 0xE3DD370u;
    static constexpr ::std::uintptr_t kRva_SetNewSeasonBtnSeen = 0xE3DD440u;
    static constexpr ::std::uintptr_t kRva_SetFunctionBtnFirstSeen = 0xE3DD610u;
    static constexpr ::std::uintptr_t kRva_GetSeasonDesc = 0xE3DD6D0u;
    static constexpr ::std::uintptr_t kRva_m_IsShowNewWeekScoreRedDot = 0xE3DD1B0u;
    static constexpr ::std::uintptr_t kRva_HasRewardToTake = 0xE3DD770u;
    static constexpr ::std::uintptr_t kRva_m_IsShowTakeRewardExplicitRedDot = 0xE3DC5D0u;
    static constexpr ::std::uintptr_t kRva_m_IsShowTakeRewardImplicitRedDot = 0xE3DD150u;
    static constexpr ::std::uintptr_t kRva_m_HasRewardToTakeExplicit = 0xE3DD7F0u;
    static constexpr ::std::uintptr_t kRva_m_HasRewardToTakeImplicit = 0xE3DD840u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeQuestReward = 0xE3DDB20u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeDivisionReward = 0xE3DE280u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeExpReward = 0xE3DD8B0u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeHandbookReward = 0xE3DDF90u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeTraitReward = 0xE3DD9B0u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeGuideBookReward = 0xE3DDDC0u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeWeeklyReward = 0xE3DE160u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeExpReward = 0xE3DE3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightActivityData_TypeDefinitionIndex = 64206u;
#pragma pack(push, 1)
class GridFightActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3DC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE3DC3F0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xE3DC7B0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_IsShowGoToRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGoToRedDot { static constexpr ::std::uintptr_t rva = 0xE3DC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowGoToRedDot"; using Fn = Fn_IsShowGoToRedDot; };
    ::System::Boolean IsShowGoToRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWGOTOREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWGOTOREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xE3DD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNewSeasonBtnNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewSeasonBtnNew { static constexpr ::std::uintptr_t rva = 0xE3DC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNewSeasonBtnNew"; using Fn = Fn_IsShowNewSeasonBtnNew; };
    ::System::Boolean IsShowNewSeasonBtnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWSEASONBTNNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWSEASONBTNNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowScoreRedDotNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowScoreRedDotNew { static constexpr ::std::uintptr_t rva = 0xE3DCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowScoreRedDotNew"; using Fn = Fn_IsShowScoreRedDotNew; };
    ::System::Boolean IsShowScoreRedDotNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWSCOREREDDOTNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWSCOREREDDOTNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTraitQuestRedDotNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTraitQuestRedDotNew { static constexpr ::std::uintptr_t rva = 0xE3DCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTraitQuestRedDotNew"; using Fn = Fn_IsShowTraitQuestRedDotNew; };
    ::System::Boolean IsShowTraitQuestRedDotNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTRAITQUESTREDDOTNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTRAITQUESTREDDOTNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFunctionBtnFirstNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFunctionBtnFirstNew { static constexpr ::std::uintptr_t rva = 0xE3DD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFunctionBtnFirstNew"; using Fn = Fn_IsFunctionBtnFirstNew; };
    ::System::Boolean IsFunctionBtnFirstNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISFUNCTIONBTNFIRSTNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISFUNCTIONBTNFIRSTNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNewSeasonBtnSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNewSeasonBtnSeen { static constexpr ::std::uintptr_t rva = 0xE3DD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewSeasonBtnSeen"; using Fn = Fn_SetNewSeasonBtnSeen; };
    ::System::Void SetNewSeasonBtnSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_SETNEWSEASONBTNSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_SETNEWSEASONBTNSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFunctionBtnFirstSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFunctionBtnFirstSeen { static constexpr ::std::uintptr_t rva = 0xE3DD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFunctionBtnFirstSeen"; using Fn = Fn_SetFunctionBtnFirstSeen; };
    ::System::Void SetFunctionBtnFirstSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_SETFUNCTIONBTNFIRSTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_SETFUNCTIONBTNFIRSTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSeasonDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetSeasonDesc { static constexpr ::std::uintptr_t rva = 0xE3DD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonDesc"; using Fn = Fn_GetSeasonDesc; };
    ::RPG::Client::TextID GetSeasonDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_GETSEASONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_GETSEASONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowNewWeekScoreRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowNewWeekScoreRedDot { static constexpr ::std::uintptr_t rva = 0xE3DD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowNewWeekScoreRedDot"; using Fn = Fn_m_IsShowNewWeekScoreRedDot; };
    ::System::Boolean m_IsShowNewWeekScoreRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWWEEKSCOREREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWNEWWEEKSCOREREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRewardToTake = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasRewardToTake { static constexpr ::std::uintptr_t rva = 0xE3DD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardToTake"; using Fn = Fn_HasRewardToTake; };
    static ::System::Boolean HasRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsShowTakeRewardExplicitRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowTakeRewardExplicitRedDot { static constexpr ::std::uintptr_t rva = 0xE3DC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowTakeRewardExplicitRedDot"; using Fn = Fn_m_IsShowTakeRewardExplicitRedDot; };
    ::System::Boolean m_IsShowTakeRewardExplicitRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTAKEREWARDEXPLICITREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTAKEREWARDEXPLICITREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowTakeRewardImplicitRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowTakeRewardImplicitRedDot { static constexpr ::std::uintptr_t rva = 0xE3DD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowTakeRewardImplicitRedDot"; using Fn = Fn_m_IsShowTakeRewardImplicitRedDot; };
    ::System::Boolean m_IsShowTakeRewardImplicitRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTAKEREWARDIMPLICITREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ISSHOWTAKEREWARDIMPLICITREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasRewardToTakeExplicit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_HasRewardToTakeExplicit { static constexpr ::std::uintptr_t rva = 0xE3DD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasRewardToTakeExplicit"; using Fn = Fn_m_HasRewardToTakeExplicit; };
    static ::System::Boolean m_HasRewardToTakeExplicit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKEEXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKEEXPLICIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_HasRewardToTakeImplicit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_HasRewardToTakeImplicit { static constexpr ::std::uintptr_t rva = 0xE3DD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasRewardToTakeImplicit"; using Fn = Fn_m_HasRewardToTakeImplicit; };
    static ::System::Boolean m_HasRewardToTakeImplicit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKEIMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_HASREWARDTOTAKEIMPLICIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeQuestReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeQuestReward { static constexpr ::std::uintptr_t rva = 0xE3DDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeQuestReward"; using Fn = Fn_m_CanTakeQuestReward; };
    static ::System::Boolean m_CanTakeQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEQUESTREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeDivisionReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeDivisionReward { static constexpr ::std::uintptr_t rva = 0xE3DE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeDivisionReward"; using Fn = Fn_m_CanTakeDivisionReward; };
    static ::System::Boolean m_CanTakeDivisionReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEDIVISIONREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEDIVISIONREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeExpReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeExpReward { static constexpr ::std::uintptr_t rva = 0xE3DD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeExpReward"; using Fn = Fn_m_CanTakeExpReward; };
    static ::System::Boolean m_CanTakeExpReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEEXPREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEEXPREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeHandbookReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeHandbookReward { static constexpr ::std::uintptr_t rva = 0xE3DDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeHandbookReward"; using Fn = Fn_m_CanTakeHandbookReward; };
    static ::System::Boolean m_CanTakeHandbookReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEHANDBOOKREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEHANDBOOKREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeTraitReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeTraitReward { static constexpr ::std::uintptr_t rva = 0xE3DD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeTraitReward"; using Fn = Fn_m_CanTakeTraitReward; };
    static ::System::Boolean m_CanTakeTraitReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKETRAITREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKETRAITREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeGuideBookReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeGuideBookReward { static constexpr ::std::uintptr_t rva = 0xE3DDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeGuideBookReward"; using Fn = Fn_m_CanTakeGuideBookReward; };
    static ::System::Boolean m_CanTakeGuideBookReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEGUIDEBOOKREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEGUIDEBOOKREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeWeeklyReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeWeeklyReward { static constexpr ::std::uintptr_t rva = 0xE3DE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeWeeklyReward"; using Fn = Fn_m_CanTakeWeeklyReward; };
    static ::System::Boolean m_CanTakeWeeklyReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEWEEKLYREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_CANTAKEWEEKLYREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_OnTakeExpReward = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeExpReward { static constexpr ::std::uintptr_t rva = 0xE3DE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeExpReward"; using Fn = Fn_m_OnTakeExpReward; };
    ::System::Void m_OnTakeExpReward(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ONTAKEEXPREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTACTIVITYDATA_ONTAKEEXPREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightActivityData) == 0xA0, "GridFightActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
