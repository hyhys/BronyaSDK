#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF483080)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF483090)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF483260)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTTEXT_OFFSET UNITYSDK_OFFSET(0xF4836B0)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTDETAILTEXT_OFFSET UNITYSDK_OFFSET(0xF483700)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF483750)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLMIRACLEDATA_OFFSET UNITYSDK_OFFSET(0xF483B60)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLFORMULADATA_OFFSET UNITYSDK_OFFSET(0xF484120)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLTITANBLESSDATA_OFFSET UNITYSDK_OFFSET(0xF484510)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLPERSONASTYLEDATA_OFFSET UNITYSDK_OFFSET(0xF484900)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDISPLAYMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xF484CF0)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDETAILMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xF484D80)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF484FF0)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SETCURWEEKCHALLENGESEEN_OFFSET UNITYSDK_OFFSET(0xF4850E0)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xF4835F0)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREFINALMONSTERDATADICT_OFFSET UNITYSDK_OFFSET(0xF4851B0)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETFINALMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xF485860)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREDETAILMONSTERDATALISTDICTS_OFFSET UNITYSDK_OFFSET(0xF485370)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREDISPLAYMONSTERDATALISTDICTBYMONSTERGROUP_OFFSET UNITYSDK_OFFSET(0xF485B80)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDISPLAYMONSTERDATALISTBYMONSTERGROUP_OFFSET UNITYSDK_OFFSET(0xF4859E0)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_ADDDISPLAYMONSTERDATALISTBYROGUEMONSTERID_OFFSET UNITYSDK_OFFSET(0xF485DB0)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xF486120)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xF486130)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF486140)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKADDEDEXTRATOURNEXP_OFFSET UNITYSDK_OFFSET(0xF486220)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKADDEDEXTRATOURNEXP_OFFSET UNITYSDK_OFFSET(0xF486230)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKCHALLENGEENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF486240)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKCHALLENGEENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF486250)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF486260)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF486270)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_ISCURWEEKREWARDFINISHED_OFFSET UNITYSDK_OFFSET(0xF486280)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_ISCURWEEKREWARDFINISHED_OFFSET UNITYSDK_OFFSET(0xF486290)
#define RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF483590)

namespace RPG::Client {
namespace offsets {
struct RogueTournWeekChallengeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71026u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurWeekRewardItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Contents = 0x18u;
    static constexpr ::std::size_t kField_m_ContentDetails = 0x20u;
    static constexpr ::std::size_t kField_m_DetailMonsterDataLists = 0x28u;
    static constexpr ::std::size_t kField_m_CachedDetailMonsterDataListsRetValue = 0x30u;
    static constexpr ::std::size_t kField_m_DisplayMonsterDataList = 0x38u;
    static constexpr ::std::size_t kField_m_CurWeekChallengeEndTimeStamp_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsCurWeekRewardFinished_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CurWeekAddedExtraTournExp_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurWeekChallengeID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF483080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF483090u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF483260u;
    static constexpr ::std::uintptr_t kRva_GetContentText = 0xF4836B0u;
    static constexpr ::std::uintptr_t kRva_GetContentDetailText = 0xF483700u;
    static constexpr ::std::uintptr_t kRva_GetContentAllBuffData = 0xF483750u;
    static constexpr ::std::uintptr_t kRva_GetContentAllMiracleData = 0xF483B60u;
    static constexpr ::std::uintptr_t kRva_GetContentAllFormulaData = 0xF484120u;
    static constexpr ::std::uintptr_t kRva_GetContentAllTitanBlessData = 0xF484510u;
    static constexpr ::std::uintptr_t kRva_GetContentAllPersonaStyleData = 0xF484900u;
    static constexpr ::std::uintptr_t kRva_GetDisplayMonsterData = 0xF484CF0u;
    static constexpr ::std::uintptr_t kRva_GetDetailMonsterDataList = 0xF484D80u;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF484FF0u;
    static constexpr ::std::uintptr_t kRva_SetCurWeekChallengeSeen = 0xF4850E0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareMonsterData = 0xF4835F0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareFinalMonsterDataDict = 0xF4851B0u;
    static constexpr ::std::uintptr_t kRva_m_GetFinalMonsterData = 0xF485860u;
    static constexpr ::std::uintptr_t kRva_m_PrepareDetailMonsterDataListDicts = 0xF485370u;
    static constexpr ::std::uintptr_t kRva_m_PrepareDisplayMonsterDataListDictByMonsterGroup = 0xF485B80u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayMonsterDataListByMonsterGroup = 0xF4859E0u;
    static constexpr ::std::uintptr_t kRva_m_AddDisplayMonsterDataListByRogueMonsterID = 0xF485DB0u;
    static constexpr ::std::uintptr_t kRva_get_CurWeekChallengeID = 0xF486120u;
    static constexpr ::std::uintptr_t kRva_set_CurWeekChallengeID = 0xF486130u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF486140u;
    static constexpr ::std::uintptr_t kRva_get_CurWeekAddedExtraTournExp = 0xF486220u;
    static constexpr ::std::uintptr_t kRva_set_CurWeekAddedExtraTournExp = 0xF486230u;
    static constexpr ::std::uintptr_t kRva_get_CurWeekChallengeEndTimeStamp = 0xF486240u;
    static constexpr ::std::uintptr_t kRva_set_CurWeekChallengeEndTimeStamp = 0xF486250u;
    static constexpr ::std::uintptr_t kRva_get_CurWeekRewardItems = 0xF486260u;
    static constexpr ::std::uintptr_t kRva_set_CurWeekRewardItems = 0xF486270u;
    static constexpr ::std::uintptr_t kRva_get_IsCurWeekRewardFinished = 0xF486280u;
    static constexpr ::std::uintptr_t kRva_set_IsCurWeekRewardFinished = 0xF486290u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF483590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournWeekChallengeData_TypeDefinitionIndex = 71026u;
#pragma pack(push, 1)
class RogueTournWeekChallengeData : public ::Il2CppObject {
public:
    using ObjectLevelSegmentedList_1 = ::RPG::Client::RogueTournWeekChallengeData__ObjectLevelSegmentedList_1;
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_CurWeekRewardItems_k_u_BackingField; // 0x10
    ::Il2CppList<::HAGHNEIEPGP*>* m_Contents; // 0x18
    ::Il2CppList<::HAGHNEIEPGP*>* m_ContentDetails; // 0x20
    ::Il2CppList<::Il2CppObject*>* m_DetailMonsterDataLists; // 0x28
    ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* m_CachedDetailMonsterDataListsRetValue; // 0x30
    ::Il2CppObject* m_DisplayMonsterDataList; // 0x38
    ::System::UInt32 m_CurWeekChallengeEndTimeStamp_k_u_BackingField; // 0x40
    ::System::Boolean m_IsCurWeekRewardFinished_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::UInt32 m_CurWeekAddedExtraTournExp_k_u_BackingField; // 0x48
    ::System::UInt32 m_CurWeekChallengeID_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF483080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF483090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CJOCDGGCPCN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF483260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CJOCDGGCPCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJOCDGGCPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContentText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentText { static constexpr ::std::uintptr_t rva = 0xF4836B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentText"; using Fn = Fn_GetContentText; };
    ::System::String* GetContentText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentDetailText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentDetailText { static constexpr ::std::uintptr_t rva = 0xF483700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentDetailText"; using Fn = Fn_GetContentDetailText; };
    ::System::String* GetContentDetailText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTDETAILTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTDETAILTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentAllBuffData = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentAllBuffData { static constexpr ::std::uintptr_t rva = 0xF483750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentAllBuffData"; using Fn = Fn_GetContentAllBuffData; };
    ::Il2CppList<::RPG::Client::RogueBuffData*>* GetContentAllBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLBUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentAllMiracleData = ::Il2CppList<::RPG::Client::IRogueMiracle*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentAllMiracleData { static constexpr ::std::uintptr_t rva = 0xF483B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentAllMiracleData"; using Fn = Fn_GetContentAllMiracleData; };
    ::Il2CppList<::RPG::Client::IRogueMiracle*>* GetContentAllMiracleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLMIRACLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueMiracle*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLMIRACLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentAllFormulaData = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentAllFormulaData { static constexpr ::std::uintptr_t rva = 0xF484120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentAllFormulaData"; using Fn = Fn_GetContentAllFormulaData; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* GetContentAllFormulaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLFORMULADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLFORMULADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentAllTitanBlessData = ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentAllTitanBlessData { static constexpr ::std::uintptr_t rva = 0xF484510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentAllTitanBlessData"; using Fn = Fn_GetContentAllTitanBlessData; };
    ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* GetContentAllTitanBlessData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLTITANBLESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLTITANBLESSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentAllPersonaStyleData = ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentAllPersonaStyleData { static constexpr ::std::uintptr_t rva = 0xF484900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentAllPersonaStyleData"; using Fn = Fn_GetContentAllPersonaStyleData; };
    ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* GetContentAllPersonaStyleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLPERSONASTYLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETCONTENTALLPERSONASTYLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayMonsterData = ::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayMonsterData { static constexpr ::std::uintptr_t rva = 0xF484CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayMonsterData"; using Fn = Fn_GetDisplayMonsterData; };
    ::RPG::Client::MonsterData* GetDisplayMonsterData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDISPLAYMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDISPLAYMONSTERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDetailMonsterDataList = ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDetailMonsterDataList { static constexpr ::std::uintptr_t rva = 0xF484D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetailMonsterDataList"; using Fn = Fn_GetDetailMonsterDataList; };
    ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* GetDetailMonsterDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDETAILMONSTERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDETAILMONSTERDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF484FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurWeekChallengeSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCurWeekChallengeSeen { static constexpr ::std::uintptr_t rva = 0xF4850E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurWeekChallengeSeen"; using Fn = Fn_SetCurWeekChallengeSeen; };
    ::System::Void SetCurWeekChallengeSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SETCURWEEKCHALLENGESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SETCURWEEKCHALLENGESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareMonsterData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareMonsterData { static constexpr ::std::uintptr_t rva = 0xF4835F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareMonsterData"; using Fn = Fn_m_PrepareMonsterData; };
    ::System::Void m_PrepareMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREMONSTERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareFinalMonsterDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_PrepareFinalMonsterDataDict { static constexpr ::std::uintptr_t rva = 0xF4851B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareFinalMonsterDataDict"; using Fn = Fn_m_PrepareFinalMonsterDataDict; };
    ::System::Void m_PrepareFinalMonsterDataDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREFINALMONSTERDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREFINALMONSTERDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFinalMonsterData = ::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFinalMonsterData { static constexpr ::std::uintptr_t rva = 0xF485860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFinalMonsterData"; using Fn = Fn_m_GetFinalMonsterData; };
    ::RPG::Client::MonsterData* m_GetFinalMonsterData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETFINALMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETFINALMONSTERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareDetailMonsterDataListDicts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareDetailMonsterDataListDicts { static constexpr ::std::uintptr_t rva = 0xF485370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareDetailMonsterDataListDicts"; using Fn = Fn_m_PrepareDetailMonsterDataListDicts; };
    ::System::Void m_PrepareDetailMonsterDataListDicts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREDETAILMONSTERDATALISTDICTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREDETAILMONSTERDATALISTDICTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareDisplayMonsterDataListDictByMonsterGroup = ::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_PrepareDisplayMonsterDataListDictByMonsterGroup { static constexpr ::std::uintptr_t rva = 0xF485B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareDisplayMonsterDataListDictByMonsterGroup"; using Fn = Fn_m_PrepareDisplayMonsterDataListDictByMonsterGroup; };
    ::System::Void m_PrepareDisplayMonsterDataListDictByMonsterGroup(::System::Int32 a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREDISPLAYMONSTERDATALISTDICTBYMONSTERGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_PREPAREDISPLAYMONSTERDATALISTDICTBYMONSTERGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetDisplayMonsterDataListByMonsterGroup = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetDisplayMonsterDataListByMonsterGroup { static constexpr ::std::uintptr_t rva = 0xF4859E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplayMonsterDataListByMonsterGroup"; using Fn = Fn_m_GetDisplayMonsterDataListByMonsterGroup; };
    ::Il2CppList<::RPG::Client::MonsterData*>* m_GetDisplayMonsterDataListByMonsterGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDISPLAYMONSTERDATALISTBYMONSTERGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GETDISPLAYMONSTERDATALISTBYMONSTERGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddDisplayMonsterDataListByRogueMonsterID = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::MonsterData*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddDisplayMonsterDataListByRogueMonsterID { static constexpr ::std::uintptr_t rva = 0xF485DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddDisplayMonsterDataListByRogueMonsterID"; using Fn = Fn_m_AddDisplayMonsterDataListByRogueMonsterID; };
    ::System::Void m_AddDisplayMonsterDataListByRogueMonsterID(::System::UInt32 a1, ::Il2CppList<::RPG::Client::MonsterData*>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_ADDDISPLAYMONSTERDATALISTBYROGUEMONSTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::MonsterData*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_ADDDISPLAYMONSTERDATALISTBYROGUEMONSTERID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CurWeekChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWeekChallengeID { static constexpr ::std::uintptr_t rva = 0xF486120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurWeekChallengeID"; using Fn = Fn_get_CurWeekChallengeID; };
    ::System::UInt32 get_CurWeekChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKCHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKCHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurWeekChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurWeekChallengeID { static constexpr ::std::uintptr_t rva = 0xF486130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurWeekChallengeID"; using Fn = Fn_set_CurWeekChallengeID; };
    ::System::Void set_CurWeekChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKCHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKCHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF486140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurWeekAddedExtraTournExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWeekAddedExtraTournExp { static constexpr ::std::uintptr_t rva = 0xF486220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurWeekAddedExtraTournExp"; using Fn = Fn_get_CurWeekAddedExtraTournExp; };
    ::System::UInt32 get_CurWeekAddedExtraTournExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKADDEDEXTRATOURNEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKADDEDEXTRATOURNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurWeekAddedExtraTournExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurWeekAddedExtraTournExp { static constexpr ::std::uintptr_t rva = 0xF486230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurWeekAddedExtraTournExp"; using Fn = Fn_set_CurWeekAddedExtraTournExp; };
    ::System::Void set_CurWeekAddedExtraTournExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKADDEDEXTRATOURNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKADDEDEXTRATOURNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurWeekChallengeEndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWeekChallengeEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xF486240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurWeekChallengeEndTimeStamp"; using Fn = Fn_get_CurWeekChallengeEndTimeStamp; };
    ::System::UInt32 get_CurWeekChallengeEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKCHALLENGEENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKCHALLENGEENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurWeekChallengeEndTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurWeekChallengeEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xF486250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurWeekChallengeEndTimeStamp"; using Fn = Fn_set_CurWeekChallengeEndTimeStamp; };
    ::System::Void set_CurWeekChallengeEndTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKCHALLENGEENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKCHALLENGEENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurWeekRewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWeekRewardItems { static constexpr ::std::uintptr_t rva = 0xF486260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurWeekRewardItems"; using Fn = Fn_get_CurWeekRewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_CurWeekRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKREWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_CURWEEKREWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurWeekRewardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_CurWeekRewardItems { static constexpr ::std::uintptr_t rva = 0xF486270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurWeekRewardItems"; using Fn = Fn_set_CurWeekRewardItems; };
    ::System::Void set_CurWeekRewardItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKREWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_CURWEEKREWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurWeekRewardFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurWeekRewardFinished { static constexpr ::std::uintptr_t rva = 0xF486280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurWeekRewardFinished"; using Fn = Fn_get_IsCurWeekRewardFinished; };
    ::System::Boolean get_IsCurWeekRewardFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_ISCURWEEKREWARDFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_ISCURWEEKREWARDFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCurWeekRewardFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCurWeekRewardFinished { static constexpr ::std::uintptr_t rva = 0xF486290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurWeekRewardFinished"; using Fn = Fn_set_IsCurWeekRewardFinished; };
    ::System::Void set_IsCurWeekRewardFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_ISCURWEEKREWARDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_SET_ISCURWEEKREWARDFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournWeeklyChallengeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF483590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournWeeklyChallengeRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournWeeklyChallengeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNWEEKCHALLENGEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournWeekChallengeData) == 0x50, "RogueTournWeekChallengeData size mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_CurWeekRewardItems_k_u_BackingField) == 0x10, "RogueTournWeekChallengeData.m_CurWeekRewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_Contents) == 0x18, "RogueTournWeekChallengeData.m_Contents offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_ContentDetails) == 0x20, "RogueTournWeekChallengeData.m_ContentDetails offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_DetailMonsterDataLists) == 0x28, "RogueTournWeekChallengeData.m_DetailMonsterDataLists offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_CachedDetailMonsterDataListsRetValue) == 0x30, "RogueTournWeekChallengeData.m_CachedDetailMonsterDataListsRetValue offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_DisplayMonsterDataList) == 0x38, "RogueTournWeekChallengeData.m_DisplayMonsterDataList offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_CurWeekChallengeEndTimeStamp_k_u_BackingField) == 0x40, "RogueTournWeekChallengeData.m_CurWeekChallengeEndTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_IsCurWeekRewardFinished_k_u_BackingField) == 0x44, "RogueTournWeekChallengeData.m_IsCurWeekRewardFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_CurWeekAddedExtraTournExp_k_u_BackingField) == 0x48, "RogueTournWeekChallengeData.m_CurWeekAddedExtraTournExp_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournWeekChallengeData, m_CurWeekChallengeID_k_u_BackingField) == 0x4C, "RogueTournWeekChallengeData.m_CurWeekChallengeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
