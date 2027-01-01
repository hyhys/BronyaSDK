#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD871010)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD871170)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD871120)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISBADGEALREADYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD871180)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISALREADYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD871310)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSPIRITCOLLECTIONINFO_OFFSET UNITYSDK_OFFSET(0xD871350)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETTRAINERCHALLENGEINFO_OFFSET UNITYSDK_OFFSET(0xD8714D0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD871650)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISNEW_OFFSET UNITYSDK_OFFSET(0xD8718F0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CLEARNEWSTATUS_OFFSET UNITYSDK_OFFSET(0xD871A70)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISBADGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xD871BF0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD871810)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETDISPLAYMONSTERDATAS_OFFSET UNITYSDK_OFFSET(0xD871DD0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xD872120)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_SHOULDPLAYBADGEUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xD872290)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_RECORDBADGEUNLOCKEFFECTPLAYED_OFFSET UNITYSDK_OFFSET(0xD872420)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_GYMINFOROW_OFFSET UNITYSDK_OFFSET(0xD870FA0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD872580)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD8726F0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_RULE_OFFSET UNITYSDK_OFFSET(0xD872860)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD8729D0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_BGPATH_OFFSET UNITYSDK_OFFSET(0xD872B20)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xD8702B0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xD872C70)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD871CA0)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_FIRSTUNLOCKKEY_OFFSET UNITYSDK_OFFSET(0xD871A30)
#define RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_BADGEUNLOCKKEY_OFFSET UNITYSDK_OFFSET(0xD8723D0)

namespace RPG::Client {
namespace offsets {
struct AetherDivideGymDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64810u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_GymID = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlcoked = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsNew = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD871010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD871170u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD871120u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsBadgeAlreadyUnlocked = 0xD871180u;
    static constexpr ::std::uintptr_t kRva_IsAlreadyUnlocked = 0xD871310u;
    static constexpr ::std::uintptr_t kRva_GetSpiritCollectionInfo = 0xD871350u;
    static constexpr ::std::uintptr_t kRva_GetTrainerChallengeInfo = 0xD8714D0u;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xD871650u;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xD8718F0u;
    static constexpr ::std::uintptr_t kRva_ClearNewStatus = 0xD871A70u;
    static constexpr ::std::uintptr_t kRva_IsBadgeUnlock = 0xD871BF0u;
    static constexpr ::std::uintptr_t kRva_GetScheduleData = 0xD871810u;
    static constexpr ::std::uintptr_t kRva_GetDisplayMonsterDatas = 0xD871DD0u;
    static constexpr ::std::uintptr_t kRva_GetStarCount = 0xD872120u;
    static constexpr ::std::uintptr_t kRva_ShouldPlayBadgeUnlockEffect = 0xD872290u;
    static constexpr ::std::uintptr_t kRva_RecordBadgeUnlockEffectPlayed = 0xD872420u;
    static constexpr ::std::uintptr_t kRva_get_GymInfoRow = 0xD870FA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD872580u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD8726F0u;
    static constexpr ::std::uintptr_t kRva_get_Rule = 0xD872860u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD8729D0u;
    static constexpr ::std::uintptr_t kRva_get_BgPath = 0xD872B20u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xD8702B0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xD872C70u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xD871CA0u;
    static constexpr ::std::uintptr_t kRva_get_u_FirstUnlockKey = 0xD871A30u;
    static constexpr ::std::uintptr_t kRva_get_u_BadgeUnlockKey = 0xD8723D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideGymDataItem_TypeDefinitionIndex = 64810u;
#pragma pack(push, 1)
class AetherDivideGymDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::AetherDivideGymInfoRow* m_Row; // 0x10
    ::System::UInt32 GymID; // 0x18
    ::System::Boolean m_IsUnlcoked; // 0x1C
    ::System::Boolean m_IsNew; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AetherDivideGymInfoRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD871010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AetherDivideGymInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AetherDivideGymInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD871170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD871120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsBadgeAlreadyUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBadgeAlreadyUnlocked { static constexpr ::std::uintptr_t rva = 0xD871180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBadgeAlreadyUnlocked"; using Fn = Fn_IsBadgeAlreadyUnlocked; };
    ::System::Boolean IsBadgeAlreadyUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISBADGEALREADYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISBADGEALREADYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAlreadyUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAlreadyUnlocked { static constexpr ::std::uintptr_t rva = 0xD871310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlreadyUnlocked"; using Fn = Fn_IsAlreadyUnlocked; };
    ::System::Boolean IsAlreadyUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISALREADYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISALREADYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpiritCollectionInfo = ::RPG::Client::ChestAndRaidInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpiritCollectionInfo { static constexpr ::std::uintptr_t rva = 0xD871350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpiritCollectionInfo"; using Fn = Fn_GetSpiritCollectionInfo; };
    ::RPG::Client::ChestAndRaidInfo* GetSpiritCollectionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSPIRITCOLLECTIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChestAndRaidInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSPIRITCOLLECTIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrainerChallengeInfo = ::RPG::Client::ChestAndRaidInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrainerChallengeInfo { static constexpr ::std::uintptr_t rva = 0xD8714D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrainerChallengeInfo"; using Fn = Fn_GetTrainerChallengeInfo; };
    ::RPG::Client::ChestAndRaidInfo* GetTrainerChallengeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETTRAINERCHALLENGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChestAndRaidInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETTRAINERCHALLENGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD871650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    ::System::Boolean IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xD8718F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewStatus { static constexpr ::std::uintptr_t rva = 0xD871A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewStatus"; using Fn = Fn_ClearNewStatus; };
    ::System::Void ClearNewStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CLEARNEWSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_CLEARNEWSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBadgeUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBadgeUnlock { static constexpr ::std::uintptr_t rva = 0xD871BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBadgeUnlock"; using Fn = Fn_IsBadgeUnlock; };
    ::System::Boolean IsBadgeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISBADGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_ISBADGEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScheduleData { static constexpr ::std::uintptr_t rva = 0xD871810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleData"; using Fn = Fn_GetScheduleData; };
    ::RPG::Client::ScheduleData* GetScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayMonsterDatas = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayMonsterDatas { static constexpr ::std::uintptr_t rva = 0xD871DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayMonsterDatas"; using Fn = Fn_GetDisplayMonsterDatas; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetDisplayMonsterDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETDISPLAYMONSTERDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETDISPLAYMONSTERDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarCount { static constexpr ::std::uintptr_t rva = 0xD872120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarCount"; using Fn = Fn_GetStarCount; };
    ::System::UInt32 GetStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GETSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldPlayBadgeUnlockEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldPlayBadgeUnlockEffect { static constexpr ::std::uintptr_t rva = 0xD872290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldPlayBadgeUnlockEffect"; using Fn = Fn_ShouldPlayBadgeUnlockEffect; };
    ::System::Boolean ShouldPlayBadgeUnlockEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_SHOULDPLAYBADGEUNLOCKEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_SHOULDPLAYBADGEUNLOCKEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordBadgeUnlockEffectPlayed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordBadgeUnlockEffectPlayed { static constexpr ::std::uintptr_t rva = 0xD872420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordBadgeUnlockEffectPlayed"; using Fn = Fn_RecordBadgeUnlockEffectPlayed; };
    ::System::Void RecordBadgeUnlockEffectPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_RECORDBADGEUNLOCKEFFECTPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_RECORDBADGEUNLOCKEFFECTPLAYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GymInfoRow = ::RPG::GameCore::AetherDivideGymInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GymInfoRow { static constexpr ::std::uintptr_t rva = 0xD870FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GymInfoRow"; using Fn = Fn_get_GymInfoRow; };
    ::RPG::GameCore::AetherDivideGymInfoRow* get_GymInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_GYMINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideGymInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_GYMINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD872580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD8726F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rule = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rule { static constexpr ::std::uintptr_t rva = 0xD872860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rule"; using Fn = Fn_get_Rule; };
    ::RPG::Client::TextID get_Rule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_RULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_RULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD8729D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgPath { static constexpr ::std::uintptr_t rva = 0xD872B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgPath"; using Fn = Fn_get_BgPath; };
    ::System::String* get_BgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_BGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_BGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xD8702B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xD872C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD871CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_FirstUnlockKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FirstUnlockKey { static constexpr ::std::uintptr_t rva = 0xD871A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FirstUnlockKey"; using Fn = Fn_get_u_FirstUnlockKey; };
    ::System::UInt32 get_u_FirstUnlockKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_FIRSTUNLOCKKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_FIRSTUNLOCKKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BadgeUnlockKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BadgeUnlockKey { static constexpr ::std::uintptr_t rva = 0xD8723D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BadgeUnlockKey"; using Fn = Fn_get_u_BadgeUnlockKey; };
    ::System::UInt32 get_u_BadgeUnlockKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_BADGEUNLOCKKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDEGYMDATAITEM_GET_BADGEUNLOCKKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideGymDataItem) == 0x20, "AetherDivideGymDataItem size mismatch");
static_assert(offsetof(AetherDivideGymDataItem, m_Row) == 0x10, "AetherDivideGymDataItem.m_Row offset mismatch");
static_assert(offsetof(AetherDivideGymDataItem, GymID) == 0x18, "AetherDivideGymDataItem.GymID offset mismatch");
static_assert(offsetof(AetherDivideGymDataItem, m_IsUnlcoked) == 0x1C, "AetherDivideGymDataItem.m_IsUnlcoked offset mismatch");
static_assert(offsetof(AetherDivideGymDataItem, m_IsNew) == 0x1D, "AetherDivideGymDataItem.m_IsNew offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
