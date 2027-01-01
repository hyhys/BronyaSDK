#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouchTrigger__ETTParameter.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouchTrigger__ETTType.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__EvtType.h"

#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_EASYTOUCHRECEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E8E9B0)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouchTrigger__EasyTouchReceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41880u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::size_t kField_triggerType = 0x14u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_restricted = 0x20u;
    static constexpr ::std::size_t kField_gameObject = 0x28u;
    static constexpr ::std::size_t kField_otherReceiver = 0x30u;
    static constexpr ::std::size_t kField_gameObjectReceiver = 0x38u;
    static constexpr ::std::size_t kField_eventName = 0x40u;
    static constexpr ::std::size_t kField_methodName = 0x48u;
    static constexpr ::std::size_t kField_parameter = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E8E9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyTouchTrigger__EasyTouchReceiver_TypeDefinitionIndex = 41880u;
#pragma pack(push, 1)
class EasyTouchTrigger__EasyTouchReceiver : public ::Il2CppObject {
public:
    ::System::Boolean enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::HedgehogTeam::EasyTouch::EasyTouchTrigger__ETTType triggerType; // 0x14
    ::System::String* name; // 0x18
    ::System::Boolean restricted; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::GameObject* gameObject; // 0x28
    ::System::Boolean otherReceiver; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::GameObject* gameObjectReceiver; // 0x38
    ::HedgehogTeam::EasyTouch::EasyTouch__EvtType eventName; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* methodName; // 0x48
    ::HedgehogTeam::EasyTouch::EasyTouchTrigger__ETTParameter parameter; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E8E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_EASYTOUCHRECEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_EASYTOUCHRECEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyTouchTrigger__EasyTouchReceiver) == 0x58, "EasyTouchTrigger__EasyTouchReceiver size mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, enable) == 0x10, "EasyTouchTrigger__EasyTouchReceiver.enable offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, triggerType) == 0x14, "EasyTouchTrigger__EasyTouchReceiver.triggerType offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, name) == 0x18, "EasyTouchTrigger__EasyTouchReceiver.name offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, restricted) == 0x20, "EasyTouchTrigger__EasyTouchReceiver.restricted offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, gameObject) == 0x28, "EasyTouchTrigger__EasyTouchReceiver.gameObject offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, otherReceiver) == 0x30, "EasyTouchTrigger__EasyTouchReceiver.otherReceiver offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, gameObjectReceiver) == 0x38, "EasyTouchTrigger__EasyTouchReceiver.gameObjectReceiver offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, eventName) == 0x40, "EasyTouchTrigger__EasyTouchReceiver.eventName offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, methodName) == 0x48, "EasyTouchTrigger__EasyTouchReceiver.methodName offset mismatch");
static_assert(offsetof(EasyTouchTrigger__EasyTouchReceiver, parameter) == 0x50, "EasyTouchTrigger__EasyTouchReceiver.parameter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
