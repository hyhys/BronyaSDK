#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD92FB0)
#define RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD92FC0)
#define RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD92190)
#define RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD92210)
#define RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_NMPBLGMCAFD_OFFSET UNITYSDK_OFFSET(0xFD6A790)
#define RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_EANCFJOBEED_OFFSET UNITYSDK_OFFSET(0xFD92AA0)
#define RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_GEENGCEGMAP_OFFSET UNITYSDK_OFFSET(0xFD929A0)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoFaceBlusherMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50005u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x10u;
    static constexpr ::std::size_t kField_OriginData = 0x18u;
    static constexpr ::std::size_t kField_FirstFrame = 0x20u;
    static constexpr ::std::uint32_t kStatic_MapThreshold = 0x41C0u;
    static constexpr ::std::uint32_t kStatic_ShadowColor = 0x41C4u;
    static constexpr ::std::uint32_t kStatic_ShadowIntensity = 0x41C8u;
    static constexpr ::std::uint32_t kStatic_ShyColor = 0x41CCu;
    static constexpr ::std::uint32_t kStatic_CheekColor = 0x41D0u;
    static constexpr ::std::uint32_t kStatic_ShyIntensity = 0x41D4u;
    static constexpr ::std::uint32_t kStatic_CheekIntensity = 0x41D8u;
    static constexpr ::std::uint32_t kStatic_SpecularIntensity = 0x41DCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD92FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD92FC0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD92190u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD92210u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_NMPBLGMCAFD = 0xFD6A790u;
    static constexpr ::std::uintptr_t kRva_EANCFJOBEED = 0xFD92AA0u;
    static constexpr ::std::uintptr_t kRva_GEENGCEGMAP = 0xFD929A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoFaceBlusherMixer_TypeDefinitionIndex = 50005u;
#pragma pack(push, 1)
class EmoFaceBlusherMixer : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::SkinnedMeshRenderer* Renderer; // 0x10
    ::RPGTools::Timeline::BlusherData* OriginData; // 0x18
    ::System::Boolean FirstFrame; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MapThreshold() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmoFaceBlusherMixer_TypeDefinitionIndex, 0x41C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShadowColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmoFaceBlusherMixer_TypeDefinitionIndex, 0x41C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShadowIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmoFaceBlusherMixer_TypeDefinitionIndex, 0x41C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShyColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmoFaceBlusherMixer_TypeDefinitionIndex, 0x41CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CheekColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmoFaceBlusherMixer_TypeDefinitionIndex, 0x41D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShyIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmoFaceBlusherMixer_TypeDefinitionIndex, 0x41D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CheekIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmoFaceBlusherMixer_TypeDefinitionIndex, 0x41D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SpecularIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmoFaceBlusherMixer_TypeDefinitionIndex, 0x41DCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD92FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD92FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD92190u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD92210u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_NMPBLGMCAFD = ::UnityEngine::Color (*)(::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_NMPBLGMCAFD { static constexpr ::std::uintptr_t rva = 0xFD6A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPBLGMCAFD"; using Fn = Fn_NMPBLGMCAFD; };
    static ::UnityEngine::Color NMPBLGMCAFD(::UnityEngine::Color a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_NMPBLGMCAFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_NMPBLGMCAFD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EANCFJOBEED = ::System::Void (*)(void*, ::RPGTools::Timeline::BlusherData*, const ::MethodInfo*);
    struct Hook_EANCFJOBEED { static constexpr ::std::uintptr_t rva = 0xFD92AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANCFJOBEED"; using Fn = Fn_EANCFJOBEED; };
    ::System::Void EANCFJOBEED(::RPGTools::Timeline::BlusherData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_EANCFJOBEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::BlusherData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_EANCFJOBEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEENGCEGMAP = ::System::Int32 (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_GEENGCEGMAP { static constexpr ::std::uintptr_t rva = 0xFD929A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEENGCEGMAP"; using Fn = Fn_GEENGCEGMAP; };
    ::System::Int32 GEENGCEGMAP(::UnityEngine::SkinnedMeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_GEENGCEGMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOFACEBLUSHERMIXER_GEENGCEGMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoFaceBlusherMixer) == 0x28, "EmoFaceBlusherMixer size mismatch");
static_assert(offsetof(EmoFaceBlusherMixer, Renderer) == 0x10, "EmoFaceBlusherMixer.Renderer offset mismatch");
static_assert(offsetof(EmoFaceBlusherMixer, OriginData) == 0x18, "EmoFaceBlusherMixer.OriginData offset mismatch");
static_assert(offsetof(EmoFaceBlusherMixer, FirstFrame) == 0x20, "EmoFaceBlusherMixer.FirstFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
