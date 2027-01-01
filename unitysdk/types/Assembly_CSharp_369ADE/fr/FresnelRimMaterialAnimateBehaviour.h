#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDAD600)
#define RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDAD1C0)
#define RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDAD240)
#define RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_DFMOAHHOJKG_OFFSET UNITYSDK_OFFSET(0xFDAD590)

namespace RPGTools::Timeline {
namespace offsets {
struct FresnelRimMaterialAnimateBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49955u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FresnelColor = 0x10u;
    static constexpr ::std::size_t kField_FresnelBSI = 0x20u;
    static constexpr ::std::size_t kField_FresnelColorStrength = 0x30u;
    static constexpr ::std::size_t kField_TargetRenderers = 0x38u;
    static constexpr ::std::size_t kField_m_MaterialList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDAD600u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDAD1C0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDAD240u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_DFMOAHHOJKG = 0xFDAD590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FresnelRimMaterialAnimateBehaviour_TypeDefinitionIndex = 49955u;
#pragma pack(push, 1)
class FresnelRimMaterialAnimateBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::Color FresnelColor; // 0x10
    ::UnityEngine::Vector4 FresnelBSI; // 0x20
    ::System::Single FresnelColorStrength; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppList<::System::String*>* TargetRenderers; // 0x38
    ::Il2CppList<::UnityEngine::Material*>* m_MaterialList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDAD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDAD1C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDAD240u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_DFMOAHHOJKG = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DFMOAHHOJKG { static constexpr ::std::uintptr_t rva = 0xFDAD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMOAHHOJKG"; using Fn = Fn_DFMOAHHOJKG; };
    ::System::Boolean DFMOAHHOJKG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_DFMOAHHOJKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FRESNELRIMMATERIALANIMATEBEHAVIOUR_DFMOAHHOJKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FresnelRimMaterialAnimateBehaviour) == 0x48, "FresnelRimMaterialAnimateBehaviour size mismatch");
static_assert(offsetof(FresnelRimMaterialAnimateBehaviour, FresnelColor) == 0x10, "FresnelRimMaterialAnimateBehaviour.FresnelColor offset mismatch");
static_assert(offsetof(FresnelRimMaterialAnimateBehaviour, FresnelBSI) == 0x20, "FresnelRimMaterialAnimateBehaviour.FresnelBSI offset mismatch");
static_assert(offsetof(FresnelRimMaterialAnimateBehaviour, FresnelColorStrength) == 0x30, "FresnelRimMaterialAnimateBehaviour.FresnelColorStrength offset mismatch");
static_assert(offsetof(FresnelRimMaterialAnimateBehaviour, TargetRenderers) == 0x38, "FresnelRimMaterialAnimateBehaviour.TargetRenderers offset mismatch");
static_assert(offsetof(FresnelRimMaterialAnimateBehaviour, m_MaterialList) == 0x40, "FresnelRimMaterialAnimateBehaviour.m_MaterialList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
