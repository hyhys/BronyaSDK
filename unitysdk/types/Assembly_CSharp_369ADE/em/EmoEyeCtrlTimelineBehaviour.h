#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD913D0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD91340)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeCtrlTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49996u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_EyeCtrlOffsetData = 0x18u;
    static constexpr ::std::size_t kField_ShakeData = 0x20u;
    static constexpr ::std::size_t kField_NormalizedTime = 0x28u;
    static constexpr ::std::size_t kField_EyeCtrl = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD913D0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD91340u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrlTimelineBehaviour_TypeDefinitionIndex = 49996u;
#pragma pack(push, 1)
class EmoEyeCtrlTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Single Duration; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPGTools::Timeline::EmoEyeCtrlOffsetData* EyeCtrlOffsetData; // 0x18
    ::RPGTools::Timeline::EmoEyeCtrlShakeData* ShakeData; // 0x20
    ::System::Single NormalizedTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::EmoEyeCtrl* EyeCtrl; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD913D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD91340u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrlTimelineBehaviour) == 0x38, "EmoEyeCtrlTimelineBehaviour size mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviour, Duration) == 0x10, "EmoEyeCtrlTimelineBehaviour.Duration offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviour, EyeCtrlOffsetData) == 0x18, "EmoEyeCtrlTimelineBehaviour.EyeCtrlOffsetData offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviour, ShakeData) == 0x20, "EmoEyeCtrlTimelineBehaviour.ShakeData offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviour, NormalizedTime) == 0x28, "EmoEyeCtrlTimelineBehaviour.NormalizedTime offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviour, EyeCtrl) == 0x30, "EmoEyeCtrlTimelineBehaviour.EyeCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
