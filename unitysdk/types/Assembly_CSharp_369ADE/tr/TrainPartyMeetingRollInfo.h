#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF753B60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ONROLLFINISH_OFFSET UNITYSDK_OFFSET(0xF752610)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ADDNEWCARDUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF752580)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_SETOLDRATIO_OFFSET UNITYSDK_OFFSET(0xF752820)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GETTRIGGERSKILLANIMINFOLIST_OFFSET UNITYSDK_OFFSET(0xF756F20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ISCARDDISCARDED_OFFSET UNITYSDK_OFFSET(0xF756F60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ISNEWCARD_OFFSET UNITYSDK_OFFSET(0xF757020)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GETFINALCARDLIST_OFFSET UNITYSDK_OFFSET(0xF7570E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GET_OLDRATIO_OFFSET UNITYSDK_OFFSET(0xF757150)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_SET_OLDRATIO_OFFSET UNITYSDK_OFFSET(0xF757160)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingRollInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77733u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewCardUniqueIDList = 0x10u;
    static constexpr ::std::size_t kField_m_DiscardCardUniqueIDList = 0x18u;
    static constexpr ::std::size_t kField_m_TriggerSkillAnimInfoList = 0x20u;
    static constexpr ::std::size_t kField_m_Owner = 0x28u;
    static constexpr ::std::size_t kField_m_OldRatio_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF753B60u;
    static constexpr ::std::uintptr_t kRva_OnRollFinish = 0xF752610u;
    static constexpr ::std::uintptr_t kRva_AddNewCardUniqueID = 0xF752580u;
    static constexpr ::std::uintptr_t kRva_SetOldRatio = 0xF752820u;
    static constexpr ::std::uintptr_t kRva_GetTriggerSkillAnimInfoList = 0xF756F20u;
    static constexpr ::std::uintptr_t kRva_IsCardDiscarded = 0xF756F60u;
    static constexpr ::std::uintptr_t kRva_IsNewCard = 0xF757020u;
    static constexpr ::std::uintptr_t kRva_GetFinalCardList = 0xF7570E0u;
    static constexpr ::std::uintptr_t kRva_get_OldRatio = 0xF757150u;
    static constexpr ::std::uintptr_t kRva_set_OldRatio = 0xF757160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingRollInfo_TypeDefinitionIndex = 77733u;
#pragma pack(push, 1)
class TrainPartyMeetingRollInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_NewCardUniqueIDList; // 0x10
    ::Il2CppList<::System::UInt32>* m_DiscardCardUniqueIDList; // 0x18
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* m_TriggerSkillAnimInfoList; // 0x20
    ::RPG::Client::TrainParty::TrainPartyMeetingData* m_Owner; // 0x28
    ::System::UInt32 m_OldRatio_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF753B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* a1, ::RPG::Client::TrainParty::TrainPartyMeetingData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRollFinish = ::System::Void (*)(void*, ::DJKACFOFFAH*, const ::MethodInfo*);
    struct Hook_OnRollFinish { static constexpr ::std::uintptr_t rva = 0xF752610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRollFinish"; using Fn = Fn_OnRollFinish; };
    ::System::Void OnRollFinish(::DJKACFOFFAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ONROLLFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJKACFOFFAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ONROLLFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNewCardUniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddNewCardUniqueID { static constexpr ::std::uintptr_t rva = 0xF752580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNewCardUniqueID"; using Fn = Fn_AddNewCardUniqueID; };
    ::System::Void AddNewCardUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ADDNEWCARDUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ADDNEWCARDUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOldRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetOldRatio { static constexpr ::std::uintptr_t rva = 0xF752820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOldRatio"; using Fn = Fn_SetOldRatio; };
    ::System::Void SetOldRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_SETOLDRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_SETOLDRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTriggerSkillAnimInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTriggerSkillAnimInfoList { static constexpr ::std::uintptr_t rva = 0xF756F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerSkillAnimInfoList"; using Fn = Fn_GetTriggerSkillAnimInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* GetTriggerSkillAnimInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GETTRIGGERSKILLANIMINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GETTRIGGERSKILLANIMINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCardDiscarded = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCardDiscarded { static constexpr ::std::uintptr_t rva = 0xF756F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCardDiscarded"; using Fn = Fn_IsCardDiscarded; };
    ::System::Boolean IsCardDiscarded(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ISCARDDISCARDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ISCARDDISCARDED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNewCard = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNewCard { static constexpr ::std::uintptr_t rva = 0xF757020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewCard"; using Fn = Fn_IsNewCard; };
    ::System::Boolean IsNewCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ISNEWCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_ISNEWCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinalCardList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinalCardList { static constexpr ::std::uintptr_t rva = 0xF7570E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalCardList"; using Fn = Fn_GetFinalCardList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* GetFinalCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GETFINALCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GETFINALCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OldRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldRatio { static constexpr ::std::uintptr_t rva = 0xF757150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldRatio"; using Fn = Fn_get_OldRatio; };
    ::System::UInt32 get_OldRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GET_OLDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_GET_OLDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OldRatio { static constexpr ::std::uintptr_t rva = 0xF757160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldRatio"; using Fn = Fn_set_OldRatio; };
    ::System::Void set_OldRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_SET_OLDRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGROLLINFO_SET_OLDRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingRollInfo) == 0x38, "TrainPartyMeetingRollInfo size mismatch");
static_assert(offsetof(TrainPartyMeetingRollInfo, m_NewCardUniqueIDList) == 0x10, "TrainPartyMeetingRollInfo.m_NewCardUniqueIDList offset mismatch");
static_assert(offsetof(TrainPartyMeetingRollInfo, m_DiscardCardUniqueIDList) == 0x18, "TrainPartyMeetingRollInfo.m_DiscardCardUniqueIDList offset mismatch");
static_assert(offsetof(TrainPartyMeetingRollInfo, m_TriggerSkillAnimInfoList) == 0x20, "TrainPartyMeetingRollInfo.m_TriggerSkillAnimInfoList offset mismatch");
static_assert(offsetof(TrainPartyMeetingRollInfo, m_Owner) == 0x28, "TrainPartyMeetingRollInfo.m_Owner offset mismatch");
static_assert(offsetof(TrainPartyMeetingRollInfo, m_OldRatio_k_u_BackingField) == 0x30, "TrainPartyMeetingRollInfo.m_OldRatio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
