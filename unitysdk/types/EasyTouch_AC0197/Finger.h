#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/BaseFinger.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__GestureType.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__SwipeDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/TouchPhase.h"

#define HEDGEHOGTEAM_EASYTOUCH_FINGER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E7E610)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct Finger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41972u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oldPosition = 0x78u;
    static constexpr ::std::size_t kField_gesture = 0x80u;
    static constexpr ::std::size_t kField_phase = 0x84u;
    static constexpr ::std::size_t kField_startTimeAction = 0x88u;
    static constexpr ::std::size_t kField_tapCount = 0x8Cu;
    static constexpr ::std::size_t kField_oldSwipeType = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E7E610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Finger_TypeDefinitionIndex = 41972u;
#pragma pack(push, 1)
class Finger : public ::HedgehogTeam::EasyTouch::BaseFinger {
public:
    ::UnityEngine::Vector2 oldPosition; // 0x78
    ::HedgehogTeam::EasyTouch::EasyTouch__GestureType gesture; // 0x80
    ::UnityEngine::TouchPhase phase; // 0x84
    ::System::Single startTimeAction; // 0x88
    ::System::Int32 tapCount; // 0x8C
    ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection oldSwipeType; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E7E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_FINGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_FINGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Finger) == 0x98, "Finger size mismatch");
static_assert(offsetof(Finger, oldPosition) == 0x78, "Finger.oldPosition offset mismatch");
static_assert(offsetof(Finger, gesture) == 0x80, "Finger.gesture offset mismatch");
static_assert(offsetof(Finger, phase) == 0x84, "Finger.phase offset mismatch");
static_assert(offsetof(Finger, startTimeAction) == 0x88, "Finger.startTimeAction offset mismatch");
static_assert(offsetof(Finger, tapCount) == 0x8C, "Finger.tapCount offset mismatch");
static_assert(offsetof(Finger, oldSwipeType) == 0x90, "Finger.oldSwipeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
