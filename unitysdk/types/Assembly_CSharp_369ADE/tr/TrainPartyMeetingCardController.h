#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF74FFD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF74F640)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_SETFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF74F960)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_PLAYCARD_OFFSET UNITYSDK_OFFSET(0xF74F9B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_TICKMOVING_OFFSET UNITYSDK_OFFSET(0xF74F730)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_ONMOVEFINISH_OFFSET UNITYSDK_OFFSET(0xF74FF60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_GET_ISMOVING_OFFSET UNITYSDK_OFFSET(0xF74F6D0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingCardController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77670u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveCurve = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_m_FinishCallback = 0x28u;
    static constexpr ::std::size_t kField_m_CurMoveInfoList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF74FFD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF74F640u;
    static constexpr ::std::uintptr_t kRva_SetFinishCallback = 0xF74F960u;
    static constexpr ::std::uintptr_t kRva_PlayCard = 0xF74F9B0u;
    static constexpr ::std::uintptr_t kRva_m_TickMoving = 0xF74F730u;
    static constexpr ::std::uintptr_t kRva_m_OnMoveFinish = 0xF74FF60u;
    static constexpr ::std::uintptr_t kRva_get_u_IsMoving = 0xF74F6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingCardController_TypeDefinitionIndex = 77670u;
#pragma pack(push, 1)
class TrainPartyMeetingCardController : public ::UnityEngine::MonoBehaviour {
public:
    using CardMoveInfo = ::RPG::Client::TrainParty::TrainPartyMeetingCardController__CardMoveInfo;
    ::UnityEngine::AnimationCurve* MoveCurve; // 0x18
    ::System::Single Duration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Action* m_FinishCallback; // 0x28
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingCardController__CardMoveInfo*>* m_CurMoveInfoList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF74FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF74F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFinishCallback { static constexpr ::std::uintptr_t rva = 0xF74F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishCallback"; using Fn = Fn_SetFinishCallback; };
    ::System::Void SetFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_SETFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_SETFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayCard = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayCard { static constexpr ::std::uintptr_t rva = 0xF74F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCard"; using Fn = Fn_PlayCard; };
    ::System::Void PlayCard(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_PLAYCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_PLAYCARD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TickMoving = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickMoving { static constexpr ::std::uintptr_t rva = 0xF74F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMoving"; using Fn = Fn_m_TickMoving; };
    ::System::Void m_TickMoving(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_TICKMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_TICKMOVING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMoveFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMoveFinish { static constexpr ::std::uintptr_t rva = 0xF74FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMoveFinish"; using Fn = Fn_m_OnMoveFinish; };
    ::System::Void m_OnMoveFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_ONMOVEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_ONMOVEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsMoving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsMoving { static constexpr ::std::uintptr_t rva = 0xF74F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsMoving"; using Fn = Fn_get_u_IsMoving; };
    ::System::Boolean get_u_IsMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_GET_ISMOVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGCARDCONTROLLER_GET_ISMOVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingCardController) == 0x38, "TrainPartyMeetingCardController size mismatch");
static_assert(offsetof(TrainPartyMeetingCardController, MoveCurve) == 0x18, "TrainPartyMeetingCardController.MoveCurve offset mismatch");
static_assert(offsetof(TrainPartyMeetingCardController, Duration) == 0x20, "TrainPartyMeetingCardController.Duration offset mismatch");
static_assert(offsetof(TrainPartyMeetingCardController, m_FinishCallback) == 0x28, "TrainPartyMeetingCardController.m_FinishCallback offset mismatch");
static_assert(offsetof(TrainPartyMeetingCardController, m_CurMoveInfoList) == 0x30, "TrainPartyMeetingCardController.m_CurMoveInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
