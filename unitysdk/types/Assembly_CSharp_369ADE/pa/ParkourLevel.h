#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PARKOURLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEE92110)
#define RPG_CLIENT_PARKOURLEVEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xEE8CA10)
#define RPG_CLIENT_PARKOURLEVEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEE8CAF0)
#define RPG_CLIENT_PARKOURLEVEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEE919D0)
#define RPG_CLIENT_PARKOURLEVEL_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xEE91A40)
#define RPG_CLIENT_PARKOURLEVEL_GET_TARGETRANK_OFFSET UNITYSDK_OFFSET(0xEE91AB0)
#define RPG_CLIENT_PARKOURLEVEL_GET_HASSTORY_OFFSET UNITYSDK_OFFSET(0xEE91B00)
#define RPG_CLIENT_PARKOURLEVEL_GET_MAPIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEE91B60)
#define RPG_CLIENT_PARKOURLEVEL_GET_MINIMAPANGLE_OFFSET UNITYSDK_OFFSET(0xEE91BB0)
#define RPG_CLIENT_PARKOURLEVEL_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xEE91C00)
#define RPG_CLIENT_PARKOURLEVEL_GET_TRIGGERCARTASKUNLOCK_OFFSET UNITYSDK_OFFSET(0xEE91C40)
#define RPG_CLIENT_PARKOURLEVEL_GET_LAPCOUNT_OFFSET UNITYSDK_OFFSET(0xEE8CFC0)
#define RPG_CLIENT_PARKOURLEVEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xEE91C90)
#define RPG_CLIENT_PARKOURLEVEL_GET_RECORD_OFFSET UNITYSDK_OFFSET(0xEE8D120)
#define RPG_CLIENT_PARKOURLEVEL_GET_LIMITBALLID_OFFSET UNITYSDK_OFFSET(0xEE8C1C0)
#define RPG_CLIENT_PARKOURLEVEL_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xEE91F30)
#define RPG_CLIENT_PARKOURLEVEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEE920A0)
#define RPG_CLIENT_PARKOURLEVEL_CHECKNEEDAUTOSHOWUIENTRANCEWHENSUCCESS_OFFSET UNITYSDK_OFFSET(0xEE90070)
#define RPG_CLIENT_PARKOURLEVEL_GETRANDOMBGMID_OFFSET UNITYSDK_OFFSET(0xEE8FF30)
#define RPG_CLIENT_PARKOURLEVEL_MARKHASSEEN_OFFSET UNITYSDK_OFFSET(0xEE92120)
#define RPG_CLIENT_PARKOURLEVEL_FILLSUBMISSIONIDTO_OFFSET UNITYSDK_OFFSET(0xEE922F0)
#define RPG_CLIENT_PARKOURLEVEL_CHECKHASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEE91DB0)

namespace RPG::Client {
namespace offsets {
struct ParkourLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64437u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE92110u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEE8CA10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEE8CAF0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEE919D0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xEE91A40u;
    static constexpr ::std::uintptr_t kRva_get_TargetRank = 0xEE91AB0u;
    static constexpr ::std::uintptr_t kRva_get_HasStory = 0xEE91B00u;
    static constexpr ::std::uintptr_t kRva_get_MapImagePath = 0xEE91B60u;
    static constexpr ::std::uintptr_t kRva_get_MinimapAngle = 0xEE91BB0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xEE91C00u;
    static constexpr ::std::uintptr_t kRva_get_TriggerCarTaskUnlock = 0xEE91C40u;
    static constexpr ::std::uintptr_t kRva_get_LapCount = 0xEE8CFC0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xEE91C90u;
    static constexpr ::std::uintptr_t kRva_get_Record = 0xEE8D120u;
    static constexpr ::std::uintptr_t kRva_get_LimitBallID = 0xEE8C1C0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xEE91F30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE920A0u;
    static constexpr ::std::uintptr_t kRva_CheckNeedAutoShowUIEntranceWhenSuccess = 0xEE90070u;
    static constexpr ::std::uintptr_t kRva_GetRandomBGMID = 0xEE8FF30u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeen = 0xEE92120u;
    static constexpr ::std::uintptr_t kRva_FillSubmissionIDTo = 0xEE922F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasUnlocked = 0xEE91DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourLevel_TypeDefinitionIndex = 64437u;
#pragma pack(push, 1)
class ParkourLevel : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::ParkourLevel__IServerAgent;
    ::RPG::GameCore::ParkourLevelConfigRow* m_Meta; // 0x10
    ::RPG::Client::ParkourLevel__IServerAgent* m_ServerAgent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ParkourLevelConfigRow*, ::RPG::Client::ParkourLevel__IServerAgent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE92110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ParkourLevelConfigRow* a1, ::RPG::Client::ParkourLevel__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ParkourLevelConfigRow*, ::RPG::Client::ParkourLevel__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEE8CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEE8CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEE919D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xEE91A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::RPG::Client::TextID get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRank { static constexpr ::std::uintptr_t rva = 0xEE91AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRank"; using Fn = Fn_get_TargetRank; };
    ::System::UInt32 get_TargetRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_TARGETRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_TARGETRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStory { static constexpr ::std::uintptr_t rva = 0xEE91B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStory"; using Fn = Fn_get_HasStory; };
    ::System::Boolean get_HasStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_HASSTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_HASSTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapImagePath { static constexpr ::std::uintptr_t rva = 0xEE91B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapImagePath"; using Fn = Fn_get_MapImagePath; };
    ::System::String* get_MapImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_MAPIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_MAPIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinimapAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinimapAngle { static constexpr ::std::uintptr_t rva = 0xEE91BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinimapAngle"; using Fn = Fn_get_MinimapAngle; };
    ::System::Single get_MinimapAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_MINIMAPANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_MINIMAPANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xEE91C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerCarTaskUnlock = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerCarTaskUnlock { static constexpr ::std::uintptr_t rva = 0xEE91C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerCarTaskUnlock"; using Fn = Fn_get_TriggerCarTaskUnlock; };
    ::System::String* get_TriggerCarTaskUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_TRIGGERCARTASKUNLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_TRIGGERCARTASKUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LapCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LapCount { static constexpr ::std::uintptr_t rva = 0xEE8CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LapCount"; using Fn = Fn_get_LapCount; };
    ::System::UInt32 get_LapCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_LAPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_LAPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ParkourLevelState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xEE91C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ParkourLevelState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevelState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Record = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Record { static constexpr ::std::uintptr_t rva = 0xEE8D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Record"; using Fn = Fn_get_Record; };
    ::System::UInt32 get_Record(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_RECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_RECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitBallID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitBallID { static constexpr ::std::uintptr_t rva = 0xEE8C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitBallID"; using Fn = Fn_get_LimitBallID; };
    ::System::UInt32 get_LimitBallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_LIMITBALLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_LIMITBALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xEE91F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourLevel* (*)(::RPG::GameCore::ParkourLevelConfigRow*, ::RPG::Client::ParkourLevel__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE920A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourLevel* Create(::RPG::GameCore::ParkourLevelConfigRow* a1, ::RPG::Client::ParkourLevel__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevel* (*)(::RPG::GameCore::ParkourLevelConfigRow*, ::RPG::Client::ParkourLevel__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckNeedAutoShowUIEntranceWhenSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckNeedAutoShowUIEntranceWhenSuccess { static constexpr ::std::uintptr_t rva = 0xEE90070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNeedAutoShowUIEntranceWhenSuccess"; using Fn = Fn_CheckNeedAutoShowUIEntranceWhenSuccess; };
    ::System::Boolean CheckNeedAutoShowUIEntranceWhenSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_CHECKNEEDAUTOSHOWUIENTRANCEWHENSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_CHECKNEEDAUTOSHOWUIENTRANCEWHENSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRandomBGMID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRandomBGMID { static constexpr ::std::uintptr_t rva = 0xEE8FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomBGMID"; using Fn = Fn_GetRandomBGMID; };
    ::System::UInt32 GetRandomBGMID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_GETRANDOMBGMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_GETRANDOMBGMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeen { static constexpr ::std::uintptr_t rva = 0xEE92120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeen"; using Fn = Fn_MarkHasSeen; };
    ::System::Void MarkHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_MARKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_MARKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FillSubmissionIDTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillSubmissionIDTo { static constexpr ::std::uintptr_t rva = 0xEE922F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillSubmissionIDTo"; using Fn = Fn_FillSubmissionIDTo; };
    ::System::Void FillSubmissionIDTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_FILLSUBMISSIONIDTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_FILLSUBMISSIONIDTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckHasUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasUnlocked { static constexpr ::std::uintptr_t rva = 0xEE91DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasUnlocked"; using Fn = Fn_m_CheckHasUnlocked; };
    ::System::Boolean m_CheckHasUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVEL_CHECKHASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVEL_CHECKHASUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourLevel) == 0x20, "ParkourLevel size mismatch");
static_assert(offsetof(ParkourLevel, m_Meta) == 0x10, "ParkourLevel.m_Meta offset mismatch");
static_assert(offsetof(ParkourLevel, m_ServerAgent) == 0x18, "ParkourLevel.m_ServerAgent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
