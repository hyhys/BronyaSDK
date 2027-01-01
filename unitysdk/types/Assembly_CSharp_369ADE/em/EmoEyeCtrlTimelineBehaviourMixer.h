#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOURMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD91E40)
#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOURMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD913E0)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeCtrlTimelineBehaviourMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49997u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EyeCtrl = 0x10u;
    static constexpr ::std::size_t kField_EyeCtrlOffsetDataCache = 0x18u;
    static constexpr ::std::size_t kField_m_EyeCtrlOffsetData = 0x20u;
    static constexpr ::std::size_t kField_m_ResultShakeData = 0x28u;
    static constexpr ::std::size_t kField_m_TmpShakeData = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD91E40u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD913E0u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrlTimelineBehaviourMixer_TypeDefinitionIndex = 49997u;
#pragma pack(push, 1)
class EmoEyeCtrlTimelineBehaviourMixer : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::Client::EmoEyeCtrl* EyeCtrl; // 0x10
    ::RPGTools::Timeline::EmoEyeCtrlOffsetData* EyeCtrlOffsetDataCache; // 0x18
    ::RPGTools::Timeline::EmoEyeCtrlOffsetData* m_EyeCtrlOffsetData; // 0x20
    ::RPGTools::Timeline::EmoEyeCtrlShakeData* m_ResultShakeData; // 0x28
    ::RPGTools::Timeline::EmoEyeCtrlShakeData* m_TmpShakeData; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD91E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOURMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOURMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD913E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOURMIXER_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINEBEHAVIOURMIXER_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrlTimelineBehaviourMixer) == 0x38, "EmoEyeCtrlTimelineBehaviourMixer size mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviourMixer, EyeCtrl) == 0x10, "EmoEyeCtrlTimelineBehaviourMixer.EyeCtrl offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviourMixer, EyeCtrlOffsetDataCache) == 0x18, "EmoEyeCtrlTimelineBehaviourMixer.EyeCtrlOffsetDataCache offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviourMixer, m_EyeCtrlOffsetData) == 0x20, "EmoEyeCtrlTimelineBehaviourMixer.m_EyeCtrlOffsetData offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviourMixer, m_ResultShakeData) == 0x28, "EmoEyeCtrlTimelineBehaviourMixer.m_ResultShakeData offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineBehaviourMixer, m_TmpShakeData) == 0x30, "EmoEyeCtrlTimelineBehaviourMixer.m_TmpShakeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
