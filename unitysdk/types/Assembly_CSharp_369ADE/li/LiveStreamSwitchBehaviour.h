#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBCC00)
#define RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_GET_LIVESTREAMSWITCHCLIP_OFFSET UNITYSDK_OFFSET(0xFDBCB40)
#define RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_SET_LIVESTREAMSWITCHCLIP_OFFSET UNITYSDK_OFFSET(0xFDBCB50)
#define RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDBCB60)

namespace RPGTools::Timeline {
namespace offsets {
struct LiveStreamSwitchBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50070u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LiveStreamSwitchClip_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDBCC00u;
    static constexpr ::std::uintptr_t kRva_get_LiveStreamSwitchClip = 0xFDBCB40u;
    static constexpr ::std::uintptr_t kRva_set_LiveStreamSwitchClip = 0xFDBCB50u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDBCB60u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LiveStreamSwitchBehaviour_TypeDefinitionIndex = 50070u;
#pragma pack(push, 1)
class LiveStreamSwitchBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::LiveStreamSwitchClip* m_LiveStreamSwitchClip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDBCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LiveStreamSwitchClip = ::RPGTools::Timeline::LiveStreamSwitchClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveStreamSwitchClip { static constexpr ::std::uintptr_t rva = 0xFDBCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveStreamSwitchClip"; using Fn = Fn_get_LiveStreamSwitchClip; };
    ::RPGTools::Timeline::LiveStreamSwitchClip* get_LiveStreamSwitchClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_GET_LIVESTREAMSWITCHCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::LiveStreamSwitchClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_GET_LIVESTREAMSWITCHCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LiveStreamSwitchClip = ::System::Void (*)(void*, ::RPGTools::Timeline::LiveStreamSwitchClip*, const ::MethodInfo*);
    struct Hook_set_LiveStreamSwitchClip { static constexpr ::std::uintptr_t rva = 0xFDBCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LiveStreamSwitchClip"; using Fn = Fn_set_LiveStreamSwitchClip; };
    ::System::Void set_LiveStreamSwitchClip(::RPGTools::Timeline::LiveStreamSwitchClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_SET_LIVESTREAMSWITCHCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::LiveStreamSwitchClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_SET_LIVESTREAMSWITCHCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDBCB60u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIVESTREAMSWITCHBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LiveStreamSwitchBehaviour) == 0x18, "LiveStreamSwitchBehaviour size mismatch");
static_assert(offsetof(LiveStreamSwitchBehaviour, m_LiveStreamSwitchClip_k_u_BackingField) == 0x10, "LiveStreamSwitchBehaviour.m_LiveStreamSwitchClip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
