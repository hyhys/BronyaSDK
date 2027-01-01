#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF74FB30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_TICK_OFFSET UNITYSDK_OFFSET(0xF74FDF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF74FF20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_FINISHCURRENTMOVE_OFFSET UNITYSDK_OFFSET(0xF74FFE0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingCardController__CardMoveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77671u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_m_CumulativeTime = 0x18u;
    static constexpr ::std::size_t kField_m_SourcePos = 0x1Cu;
    static constexpr ::std::size_t kField_m_Duration = 0x24u;
    static constexpr ::std::size_t kField_m_FinalPos = 0x28u;
    static constexpr ::std::size_t kField_m_IsFinish = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF74FB30u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF74FDF0u;
    static constexpr ::std::uintptr_t kRva_IsFinish = 0xF74FF20u;
    static constexpr ::std::uintptr_t kRva_m_FinishCurrentMove = 0xF74FFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingCardController__CardMoveInfo_TypeDefinitionIndex = 77671u;
#pragma pack(push, 1)
class TrainPartyMeetingCardController__CardMoveInfo : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* Target; // 0x10
    ::System::Single m_CumulativeTime; // 0x18
    ::UnityEngine::Vector2 m_SourcePos; // 0x1C
    ::System::Single m_Duration; // 0x24
    ::UnityEngine::Vector2 m_FinalPos; // 0x28
    ::System::Boolean m_IsFinish; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF74FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF74FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinish { static constexpr ::std::uintptr_t rva = 0xF74FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinish"; using Fn = Fn_IsFinish; };
    ::System::Boolean IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishCurrentMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishCurrentMove { static constexpr ::std::uintptr_t rva = 0xF74FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishCurrentMove"; using Fn = Fn_m_FinishCurrentMove; };
    ::System::Void m_FinishCurrentMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_FINISHCURRENTMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CARDMOVEINFO_FINISHCURRENTMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingCardController__CardMoveInfo) == 0x38, "TrainPartyMeetingCardController__CardMoveInfo size mismatch");
static_assert(offsetof(TrainPartyMeetingCardController__CardMoveInfo, Target) == 0x10, "TrainPartyMeetingCardController__CardMoveInfo.Target offset mismatch");
static_assert(offsetof(TrainPartyMeetingCardController__CardMoveInfo, m_CumulativeTime) == 0x18, "TrainPartyMeetingCardController__CardMoveInfo.m_CumulativeTime offset mismatch");
static_assert(offsetof(TrainPartyMeetingCardController__CardMoveInfo, m_SourcePos) == 0x1C, "TrainPartyMeetingCardController__CardMoveInfo.m_SourcePos offset mismatch");
static_assert(offsetof(TrainPartyMeetingCardController__CardMoveInfo, m_Duration) == 0x24, "TrainPartyMeetingCardController__CardMoveInfo.m_Duration offset mismatch");
static_assert(offsetof(TrainPartyMeetingCardController__CardMoveInfo, m_FinalPos) == 0x28, "TrainPartyMeetingCardController__CardMoveInfo.m_FinalPos offset mismatch");
static_assert(offsetof(TrainPartyMeetingCardController__CardMoveInfo, m_IsFinish) == 0x30, "TrainPartyMeetingCardController__CardMoveInfo.m_IsFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
