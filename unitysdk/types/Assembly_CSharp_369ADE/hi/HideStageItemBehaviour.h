#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB3200)
#define RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDB2D60)
#define RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDB3170)
#define RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_LGNMBLJJPKG_OFFSET UNITYSDK_OFFSET(0xFDB2DF0)

namespace RPGTools::Timeline {
namespace offsets {
struct HideStageItemBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50034u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemList = 0x10u;
    static constexpr ::std::size_t kField_ActiveOnEnter = 0x18u;
    static constexpr ::std::size_t kField_ActiveOnExit = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB3200u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDB2D60u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDB3170u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_LGNMBLJJPKG = 0xFDB2DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideStageItemBehaviour_TypeDefinitionIndex = 50034u;
#pragma pack(push, 1)
class HideStageItemBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using StageItemInfo = ::RPGTools::Timeline::HideStageItemBehaviour__StageItemInfo;
    ::Il2CppArray<::RPGTools::Timeline::HideStageItemBehaviour__StageItemInfo>* ItemList; // 0x10
    ::System::Boolean ActiveOnEnter; // 0x18
    ::System::Boolean ActiveOnExit; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDB2D60u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDB3170u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_LGNMBLJJPKG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LGNMBLJJPKG { static constexpr ::std::uintptr_t rva = 0xFDB2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNMBLJJPKG"; using Fn = Fn_LGNMBLJJPKG; };
    ::System::Void LGNMBLJJPKG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_LGNMBLJJPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESTAGEITEMBEHAVIOUR_LGNMBLJJPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideStageItemBehaviour) == 0x20, "HideStageItemBehaviour size mismatch");
static_assert(offsetof(HideStageItemBehaviour, ItemList) == 0x10, "HideStageItemBehaviour.ItemList offset mismatch");
static_assert(offsetof(HideStageItemBehaviour, ActiveOnEnter) == 0x18, "HideStageItemBehaviour.ActiveOnEnter offset mismatch");
static_assert(offsetof(HideStageItemBehaviour, ActiveOnExit) == 0x19, "HideStageItemBehaviour.ActiveOnExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
