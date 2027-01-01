#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF754D10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xF754E90)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_ISPASSENGERSCORED_OFFSET UNITYSDK_OFFSET(0xF755AD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_ISFINALPLAY_OFFSET UNITYSDK_OFFSET(0xF756180)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_SELECTEDCARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF756130)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_LEFTCARDNUM_OFFSET UNITYSDK_OFFSET(0xF756240)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_ISALLCARDUNIQUE_OFFSET UNITYSDK_OFFSET(0xF7561E0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingPreviewInfo__MeetingPreviewContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77728u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreviewSkillInfo = 0x10u;
    static constexpr ::std::size_t kField_MatchCategoryInfo = 0x18u;
    static constexpr ::std::size_t kField_PreviewPassengerData = 0x20u;
    static constexpr ::std::size_t kField_SelectedCards = 0x28u;
    static constexpr ::std::size_t kField_m_Owner = 0x30u;
    static constexpr ::std::size_t kField_IsAllCardNeedScored = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF754D10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF754E90u;
    static constexpr ::std::uintptr_t kRva_IsPassengerScored = 0xF755AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinalPlay = 0xF756180u;
    static constexpr ::std::uintptr_t kRva_get_SelectedCardCount = 0xF756130u;
    static constexpr ::std::uintptr_t kRva_get_LeftCardNum = 0xF756240u;
    static constexpr ::std::uintptr_t kRva_get_IsAllCardUnique = 0xF7561E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingPreviewInfo__MeetingPreviewContext_TypeDefinitionIndex = 77728u;
#pragma pack(push, 1)
class TrainPartyMeetingPreviewInfo__MeetingPreviewContext : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* PreviewSkillInfo; // 0x10
    ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* MatchCategoryInfo; // 0x18
    ::RPG::Client::TrainParty::TrainPartyPassengerData* PreviewPassengerData; // 0x20
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* SelectedCards; // 0x28
    ::RPG::Client::TrainParty::TrainPartyMeetingData* m_Owner; // 0x30
    ::System::Boolean IsAllCardNeedScored; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF754D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainParty::TrainPartyMeetingData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF754E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPassengerScored = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPassengerScored { static constexpr ::std::uintptr_t rva = 0xF755AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPassengerScored"; using Fn = Fn_IsPassengerScored; };
    ::System::Boolean IsPassengerScored(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_ISPASSENGERSCORED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_ISPASSENGERSCORED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinalPlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinalPlay { static constexpr ::std::uintptr_t rva = 0xF756180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinalPlay"; using Fn = Fn_get_IsFinalPlay; };
    ::System::Boolean get_IsFinalPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_ISFINALPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_ISFINALPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedCardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedCardCount { static constexpr ::std::uintptr_t rva = 0xF756130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedCardCount"; using Fn = Fn_get_SelectedCardCount; };
    ::System::Int32 get_SelectedCardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_SELECTEDCARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_SELECTEDCARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftCardNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftCardNum { static constexpr ::std::uintptr_t rva = 0xF756240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftCardNum"; using Fn = Fn_get_LeftCardNum; };
    ::System::Int32 get_LeftCardNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_LEFTCARDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_LEFTCARDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllCardUnique = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllCardUnique { static constexpr ::std::uintptr_t rva = 0xF7561E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllCardUnique"; using Fn = Fn_get_IsAllCardUnique; };
    ::System::Boolean get_IsAllCardUnique(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_ISALLCARDUNIQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_MEETINGPREVIEWCONTEXT_GET_ISALLCARDUNIQUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingPreviewInfo__MeetingPreviewContext) == 0x40, "TrainPartyMeetingPreviewInfo__MeetingPreviewContext size mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__MeetingPreviewContext, PreviewSkillInfo) == 0x10, "TrainPartyMeetingPreviewInfo__MeetingPreviewContext.PreviewSkillInfo offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__MeetingPreviewContext, MatchCategoryInfo) == 0x18, "TrainPartyMeetingPreviewInfo__MeetingPreviewContext.MatchCategoryInfo offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__MeetingPreviewContext, PreviewPassengerData) == 0x20, "TrainPartyMeetingPreviewInfo__MeetingPreviewContext.PreviewPassengerData offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__MeetingPreviewContext, SelectedCards) == 0x28, "TrainPartyMeetingPreviewInfo__MeetingPreviewContext.SelectedCards offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__MeetingPreviewContext, m_Owner) == 0x30, "TrainPartyMeetingPreviewInfo__MeetingPreviewContext.m_Owner offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__MeetingPreviewContext, IsAllCardNeedScored) == 0x38, "TrainPartyMeetingPreviewInfo__MeetingPreviewContext.IsAllCardNeedScored offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
