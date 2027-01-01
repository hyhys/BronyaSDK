#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEE88CE0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_SETBALLID_OFFSET UNITYSDK_OFFSET(0xEE87EF0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_SHOWTALKEVENT_OFFSET UNITYSDK_OFFSET(0xEE88050)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEE882E0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEE88810)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE88A40)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_CHANGETOPLAYSTATE_OFFSET UNITYSDK_OFFSET(0xEE88B60)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xEE88400)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_EKGCGIDIFJJ_OFFSET UNITYSDK_OFFSET(0xEE880D0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourTalkEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77561u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkPanel = 0x18u;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x20u;
    static constexpr ::std::size_t kField_MFIFOONNJPE = 0x28u;
    static constexpr ::std::size_t kField_CHPKHDBGCHM = 0x2Cu;
    static constexpr ::std::size_t kField_GNPMFEEIKDK = 0x30u;
    static constexpr ::std::size_t kField_DADBKKLAMEC = 0x34u;
    static constexpr ::std::size_t kField_AGKIOIHAIFC = 0x38u;
    static constexpr ::std::size_t kField_KMFKJEHLCEN = 0x40u;
    static constexpr ::std::size_t kField_CICKGLBJBGK = 0x48u;
    static constexpr ::std::size_t kField_KFFNCHJCLDD = 0x50u;
    static constexpr ::std::size_t kField_OFEPHLEKKCD = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE88CE0u;
    static constexpr ::std::uintptr_t kRva_SetBallID = 0xEE87EF0u;
    static constexpr ::std::uintptr_t kRva_ShowTalkEvent = 0xEE88050u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEE882E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEE88810u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE88A40u;
    static constexpr ::std::uintptr_t kRva_ChangeToPlayState = 0xEE88B60u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xEE88400u;
    static constexpr ::std::uintptr_t kRva_EKGCGIDIFJJ = 0xEE880D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourTalkEvent_TypeDefinitionIndex = 77561u;
#pragma pack(push, 1)
class MonoParkourTalkEvent : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* TalkPanel; // 0x18
    ::EKOGCACGADH* DLALHGJDNNO; // 0x20
    ::System::Single MFIFOONNJPE; // 0x28
    ::System::Single CHPKHDBGCHM; // 0x2C
    ::System::UInt32 GNPMFEEIKDK; // 0x30
    ::System::Boolean DADBKKLAMEC; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Transform* AGKIOIHAIFC; // 0x38
    ::UnityEngine::Transform* KMFKJEHLCEN; // 0x40
    ::UnityEngine::UI::Image* CICKGLBJBGK; // 0x48
    ::UnityEngine::UI::Text* KFFNCHJCLDD; // 0x50
    ::System::Boolean OFEPHLEKKCD; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE88CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBallID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBallID { static constexpr ::std::uintptr_t rva = 0xEE87EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBallID"; using Fn = Fn_SetBallID; };
    ::System::Void SetBallID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_SETBALLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_SETBALLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowTalkEvent = ::System::Void (*)(void*, ::RPG::Client::ParkourGameTalkEventInfo*, const ::MethodInfo*);
    struct Hook_ShowTalkEvent { static constexpr ::std::uintptr_t rva = 0xEE88050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTalkEvent"; using Fn = Fn_ShowTalkEvent; };
    ::System::Void ShowTalkEvent(::RPG::Client::ParkourGameTalkEventInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_SHOWTALKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGameTalkEventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_SHOWTALKEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEE882E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEE88810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE88A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeToPlayState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangeToPlayState { static constexpr ::std::uintptr_t rva = 0xEE88B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeToPlayState"; using Fn = Fn_ChangeToPlayState; };
    ::System::Void ChangeToPlayState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_CHANGETOPLAYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_CHANGETOPLAYSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xEE88400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKGCGIDIFJJ = ::System::Void (*)(void*, ::RPG::Client::ParkourGameTalkEventInfo*, const ::MethodInfo*);
    struct Hook_EKGCGIDIFJJ { static constexpr ::std::uintptr_t rva = 0xEE880D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKGCGIDIFJJ"; using Fn = Fn_EKGCGIDIFJJ; };
    ::System::Void EKGCGIDIFJJ(::RPG::Client::ParkourGameTalkEventInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_EKGCGIDIFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGameTalkEventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURTALKEVENT_EKGCGIDIFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourTalkEvent) == 0x60, "MonoParkourTalkEvent size mismatch");
static_assert(offsetof(MonoParkourTalkEvent, TalkPanel) == 0x18, "MonoParkourTalkEvent.TalkPanel offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, DLALHGJDNNO) == 0x20, "MonoParkourTalkEvent.DLALHGJDNNO offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, MFIFOONNJPE) == 0x28, "MonoParkourTalkEvent.MFIFOONNJPE offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, CHPKHDBGCHM) == 0x2C, "MonoParkourTalkEvent.CHPKHDBGCHM offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, GNPMFEEIKDK) == 0x30, "MonoParkourTalkEvent.GNPMFEEIKDK offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, DADBKKLAMEC) == 0x34, "MonoParkourTalkEvent.DADBKKLAMEC offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, AGKIOIHAIFC) == 0x38, "MonoParkourTalkEvent.AGKIOIHAIFC offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, KMFKJEHLCEN) == 0x40, "MonoParkourTalkEvent.KMFKJEHLCEN offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, CICKGLBJBGK) == 0x48, "MonoParkourTalkEvent.CICKGLBJBGK offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, KFFNCHJCLDD) == 0x50, "MonoParkourTalkEvent.KFFNCHJCLDD offset mismatch");
static_assert(offsetof(MonoParkourTalkEvent, OFEPHLEKKCD) == 0x58, "MonoParkourTalkEvent.OFEPHLEKKCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
