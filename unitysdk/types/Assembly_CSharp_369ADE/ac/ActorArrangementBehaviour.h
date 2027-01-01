#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8A430)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD89020)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD89030)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD89040)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_JGNGGEKDALA_OFFSET UNITYSDK_OFFSET(0xFD890F0)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_HHAIKHAPHBG_OFFSET UNITYSDK_OFFSET(0xFD8A020)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_LDGBPPOFJEO_OFFSET UNITYSDK_OFFSET(0xFD89670)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_JKDHAIILDEH_OFFSET UNITYSDK_OFFSET(0xFD899F0)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_AMOIFGCOKDI_OFFSET UNITYSDK_OFFSET(0xFD89DA0)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct ActorArrangementBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50693u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueNames = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8A430u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFD89020u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFD89030u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD89040u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_JGNGGEKDALA = 0xFD890F0u;
    static constexpr ::std::uintptr_t kRva_HHAIKHAPHBG = 0xFD8A020u;
    static constexpr ::std::uintptr_t kRva_LDGBPPOFJEO = 0xFD89670u;
    static constexpr ::std::uintptr_t kRva_JKDHAIILDEH = 0xFD899F0u;
    static constexpr ::std::uintptr_t kRva_AMOIFGCOKDI = 0xFD89DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActorArrangementBehaviour_TypeDefinitionIndex = 50693u;
#pragma pack(push, 1)
class ActorArrangementBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::Discussion::ActorArrangementClip* m_Clip_k_u_BackingField; // 0x10
    ::Il2CppObject* m_UniqueNames; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::Discussion::ActorArrangementClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFD89020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::Discussion::ActorArrangementClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Discussion::ActorArrangementClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::Discussion::ActorArrangementClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFD89030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::Discussion::ActorArrangementClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Discussion::ActorArrangementClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD89040u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_JGNGGEKDALA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGNGGEKDALA { static constexpr ::std::uintptr_t rva = 0xFD890F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGNGGEKDALA"; using Fn = Fn_JGNGGEKDALA; };
    ::System::Void JGNGGEKDALA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_JGNGGEKDALA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_JGNGGEKDALA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHAIKHAPHBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHAIKHAPHBG { static constexpr ::std::uintptr_t rva = 0xFD8A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHAIKHAPHBG"; using Fn = Fn_HHAIKHAPHBG; };
    ::System::Void HHAIKHAPHBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_HHAIKHAPHBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_HHAIKHAPHBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDGBPPOFJEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDGBPPOFJEO { static constexpr ::std::uintptr_t rva = 0xFD89670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDGBPPOFJEO"; using Fn = Fn_LDGBPPOFJEO; };
    ::System::Void LDGBPPOFJEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_LDGBPPOFJEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_LDGBPPOFJEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKDHAIILDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKDHAIILDEH { static constexpr ::std::uintptr_t rva = 0xFD899F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDHAIILDEH"; using Fn = Fn_JKDHAIILDEH; };
    ::System::Void JKDHAIILDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_JKDHAIILDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_JKDHAIILDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMOIFGCOKDI = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AMOIFGCOKDI { static constexpr ::std::uintptr_t rva = 0xFD89DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMOIFGCOKDI"; using Fn = Fn_AMOIFGCOKDI; };
    ::UnityEngine::Vector3 AMOIFGCOKDI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_AMOIFGCOKDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTBEHAVIOUR_AMOIFGCOKDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActorArrangementBehaviour) == 0x20, "ActorArrangementBehaviour size mismatch");
static_assert(offsetof(ActorArrangementBehaviour, m_Clip_k_u_BackingField) == 0x10, "ActorArrangementBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(ActorArrangementBehaviour, m_UniqueNames) == 0x18, "ActorArrangementBehaviour.m_UniqueNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
