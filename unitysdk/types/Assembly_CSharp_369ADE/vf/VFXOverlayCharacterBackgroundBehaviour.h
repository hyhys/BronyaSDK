#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vf/VFXOverlayCharacterBackgroundPositionInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE48990)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE45FE0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE45FF0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFE46000)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFE46B20)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFE46D80)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GKJLBDHLPKG_OFFSET UNITYSDK_OFFSET(0xFE46C40)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFE471B0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_HFLCBABNAOP_OFFSET UNITYSDK_OFFSET(0xFE46310)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_DBKHFCDNMAA_OFFSET UNITYSDK_OFFSET(0xFE473D0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_PDIMIGKEJDI_OFFSET UNITYSDK_OFFSET(0xFE47530)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_EBMHEPPHCNN_OFFSET UNITYSDK_OFFSET(0xFE479F0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_HOLJJEDBHPB_OFFSET UNITYSDK_OFFSET(0xFE47B60)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_JFKFGLPLICB_OFFSET UNITYSDK_OFFSET(0xFE478B0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_IKHGADEMNBE_OFFSET UNITYSDK_OFFSET(0xFE46A10)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_FAJJCAJCKGM_OFFSET UNITYSDK_OFFSET(0xFE47BD0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GFHJODLMCEE_OFFSET UNITYSDK_OFFSET(0xFE468B0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KFAIPDNIMAA_OFFSET UNITYSDK_OFFSET(0xFE482B0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_LNOAEODAJIK_OFFSET UNITYSDK_OFFSET(0xFE46FE0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_FFFNHAGEFIE_OFFSET UNITYSDK_OFFSET(0xFE46E40)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_JEOLDLNBJGB_OFFSET UNITYSDK_OFFSET(0xFE466E0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_CKPEKGHFENH_OFFSET UNITYSDK_OFFSET(0xFE47160)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GEGAHDEDCPH_OFFSET UNITYSDK_OFFSET(0xFE483F0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_MOAKCAJJOOL_OFFSET UNITYSDK_OFFSET(0xFE462D0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KMBMFFMICEH_OFFSET UNITYSDK_OFFSET(0xFE46A90)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayCharacterBackgroundBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50575u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionInfo = 0x10u;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EffectController = 0x28u;
    static constexpr ::std::size_t kField_m_BackgroundBlend = 0x30u;
    static constexpr ::std::size_t kField_m_HasPreviousBackground = 0x34u;
    static constexpr ::std::size_t kField_m_FrontBackgroundColor = 0x38u;
    static constexpr ::std::size_t kField_m_BackBackgroundColor = 0x48u;
    static constexpr ::std::size_t kField_m_FrontTexturePath = 0x58u;
    static constexpr ::std::size_t kField_m_BackTexturePath = 0x60u;
    static constexpr ::std::size_t kField_m_FrontTexture = 0x68u;
    static constexpr ::std::size_t kField_m_BackTexture = 0x70u;
    static constexpr ::std::size_t kField_m_TextureCache = 0x78u;
    static constexpr ::std::size_t kField_m_BackLayer = 0x80u;
    static constexpr ::std::size_t kField_m_FrontLayer = 0x88u;
    static constexpr ::std::size_t kField_m_PersistentTextureOwner = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE48990u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFE45FE0u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFE45FF0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFE46000u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFE46B20u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFE46D80u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_GKJLBDHLPKG = 0xFE46C40u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFE471B0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_HFLCBABNAOP = 0xFE46310u;
    static constexpr ::std::uintptr_t kRva_DBKHFCDNMAA = 0xFE473D0u;
    static constexpr ::std::uintptr_t kRva_PDIMIGKEJDI = 0xFE47530u;
    static constexpr ::std::uintptr_t kRva_EBMHEPPHCNN = 0xFE479F0u;
    static constexpr ::std::uintptr_t kRva_HOLJJEDBHPB = 0xFE47B60u;
    static constexpr ::std::uintptr_t kRva_JFKFGLPLICB = 0xFE478B0u;
    static constexpr ::std::uintptr_t kRva_IKHGADEMNBE = 0xFE46A10u;
    static constexpr ::std::uintptr_t kRva_FAJJCAJCKGM = 0xFE47BD0u;
    static constexpr ::std::uintptr_t kRva_GFHJODLMCEE = 0xFE468B0u;
    static constexpr ::std::uintptr_t kRva_KFAIPDNIMAA = 0xFE482B0u;
    static constexpr ::std::uintptr_t kRva_LNOAEODAJIK = 0xFE46FE0u;
    static constexpr ::std::uintptr_t kRva_FFFNHAGEFIE = 0xFE46E40u;
    static constexpr ::std::uintptr_t kRva_JEOLDLNBJGB = 0xFE466E0u;
    static constexpr ::std::uintptr_t kRva_CKPEKGHFENH = 0xFE47160u;
    static constexpr ::std::uintptr_t kRva_GEGAHDEDCPH = 0xFE483F0u;
    static constexpr ::std::uintptr_t kRva_MOAKCAJJOOL = 0xFE462D0u;
    static constexpr ::std::uintptr_t kRva_KMBMFFMICEH = 0xFE46A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXOverlayCharacterBackgroundBehaviour_TypeDefinitionIndex = 50575u;
#pragma pack(push, 1)
class VFXOverlayCharacterBackgroundBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using KINIDNJCNKL = ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundBehaviour__KINIDNJCNKL;
    ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundPositionInfo PositionInfo; // 0x10
    ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip* m_Clip_k_u_BackingField; // 0x20
    ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundBehaviour__KINIDNJCNKL* m_EffectController; // 0x28
    ::System::Single m_BackgroundBlend; // 0x30
    ::System::Boolean m_HasPreviousBackground; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Color m_FrontBackgroundColor; // 0x38
    ::UnityEngine::Color m_BackBackgroundColor; // 0x48
    ::System::String* m_FrontTexturePath; // 0x58
    ::System::String* m_BackTexturePath; // 0x60
    ::UnityEngine::Texture2D* m_FrontTexture; // 0x68
    ::UnityEngine::Texture2D* m_BackTexture; // 0x70
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Texture2D*>* m_TextureCache; // 0x78
    ::LLFKNCJJAIG* m_BackLayer; // 0x80
    ::LLFKNCJJAIG* m_FrontLayer; // 0x88
    ::RPGTools::MonoTimelineEffect* m_PersistentTextureOwner; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE48990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFE45FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFE45FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFE46000u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFE46B20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFE46D80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GKJLBDHLPKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKJLBDHLPKG { static constexpr ::std::uintptr_t rva = 0xFE46C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKJLBDHLPKG"; using Fn = Fn_GKJLBDHLPKG; };
    ::System::Void GKJLBDHLPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GKJLBDHLPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GKJLBDHLPKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFE471B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_HFLCBABNAOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFLCBABNAOP { static constexpr ::std::uintptr_t rva = 0xFE46310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFLCBABNAOP"; using Fn = Fn_HFLCBABNAOP; };
    ::System::Void HFLCBABNAOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_HFLCBABNAOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_HFLCBABNAOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBKHFCDNMAA = ::System::Single (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_DBKHFCDNMAA { static constexpr ::std::uintptr_t rva = 0xFE473D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBKHFCDNMAA"; using Fn = Fn_DBKHFCDNMAA; };
    ::System::Single DBKHFCDNMAA(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_DBKHFCDNMAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_DBKHFCDNMAA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDIMIGKEJDI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PDIMIGKEJDI { static constexpr ::std::uintptr_t rva = 0xFE47530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDIMIGKEJDI"; using Fn = Fn_PDIMIGKEJDI; };
    ::System::Void PDIMIGKEJDI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_PDIMIGKEJDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_PDIMIGKEJDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBMHEPPHCNN = ::System::Void (*)(void*, ::LLFKNCJJAIG*, ::UnityEngine::Color, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EBMHEPPHCNN { static constexpr ::std::uintptr_t rva = 0xFE479F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMHEPPHCNN"; using Fn = Fn_EBMHEPPHCNN; };
    ::System::Void EBMHEPPHCNN(::LLFKNCJJAIG* a1, ::UnityEngine::Color a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_EBMHEPPHCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLFKNCJJAIG*, ::UnityEngine::Color, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_EBMHEPPHCNN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HOLJJEDBHPB = ::System::Void (*)(void*, ::LLFKNCJJAIG*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_HOLJJEDBHPB { static constexpr ::std::uintptr_t rva = 0xFE47B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLJJEDBHPB"; using Fn = Fn_HOLJJEDBHPB; };
    ::System::Void HOLJJEDBHPB(::LLFKNCJJAIG* a1, ::UnityEngine::Texture2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_HOLJJEDBHPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLFKNCJJAIG*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_HOLJJEDBHPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFKFGLPLICB = ::System::Void (*)(void*, ::LLFKNCJJAIG*, ::System::Single, const ::MethodInfo*);
    struct Hook_JFKFGLPLICB { static constexpr ::std::uintptr_t rva = 0xFE478B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFKFGLPLICB"; using Fn = Fn_JFKFGLPLICB; };
    ::System::Void JFKFGLPLICB(::LLFKNCJJAIG* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_JFKFGLPLICB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLFKNCJJAIG*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_JFKFGLPLICB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKHGADEMNBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKHGADEMNBE { static constexpr ::std::uintptr_t rva = 0xFE46A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHGADEMNBE"; using Fn = Fn_IKHGADEMNBE; };
    ::System::Void IKHGADEMNBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_IKHGADEMNBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_IKHGADEMNBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAJJCAJCKGM = ::System::Void (*)(void*, ::LLFKNCJJAIG*, const ::MethodInfo*);
    struct Hook_FAJJCAJCKGM { static constexpr ::std::uintptr_t rva = 0xFE47BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJJCAJCKGM"; using Fn = Fn_FAJJCAJCKGM; };
    ::System::Void FAJJCAJCKGM(::LLFKNCJJAIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_FAJJCAJCKGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLFKNCJJAIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_FAJJCAJCKGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFHJODLMCEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFHJODLMCEE { static constexpr ::std::uintptr_t rva = 0xFE468B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFHJODLMCEE"; using Fn = Fn_GFHJODLMCEE; };
    ::System::Void GFHJODLMCEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GFHJODLMCEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GFHJODLMCEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFAIPDNIMAA = ::UnityEngine::Texture2D* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KFAIPDNIMAA { static constexpr ::std::uintptr_t rva = 0xFE482B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFAIPDNIMAA"; using Fn = Fn_KFAIPDNIMAA; };
    ::UnityEngine::Texture2D* KFAIPDNIMAA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KFAIPDNIMAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KFAIPDNIMAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNOAEODAJIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNOAEODAJIK { static constexpr ::std::uintptr_t rva = 0xFE46FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNOAEODAJIK"; using Fn = Fn_LNOAEODAJIK; };
    ::System::Void LNOAEODAJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_LNOAEODAJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_LNOAEODAJIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFFNHAGEFIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FFFNHAGEFIE { static constexpr ::std::uintptr_t rva = 0xFE46E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFFNHAGEFIE"; using Fn = Fn_FFFNHAGEFIE; };
    ::System::Boolean FFFNHAGEFIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_FFFNHAGEFIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_FFFNHAGEFIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEOLDLNBJGB = ::System::Void (*)(void*, ::System::Double, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JEOLDLNBJGB { static constexpr ::std::uintptr_t rva = 0xFE466E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEOLDLNBJGB"; using Fn = Fn_JEOLDLNBJGB; };
    ::System::Void JEOLDLNBJGB(::System::Double a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_JEOLDLNBJGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_JEOLDLNBJGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKPEKGHFENH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKPEKGHFENH { static constexpr ::std::uintptr_t rva = 0xFE47160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPEKGHFENH"; using Fn = Fn_CKPEKGHFENH; };
    ::System::Void CKPEKGHFENH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_CKPEKGHFENH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_CKPEKGHFENH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEGAHDEDCPH = ::System::Void (*)(void*, ::System::Double, ::UnityEngine::Color*, ::System::String**, ::UnityEngine::Color*, ::System::String**, ::System::Single*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GEGAHDEDCPH { static constexpr ::std::uintptr_t rva = 0xFE483F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEGAHDEDCPH"; using Fn = Fn_GEGAHDEDCPH; };
    ::System::Void GEGAHDEDCPH(::System::Double a1, ::UnityEngine::Color* a2, ::System::String** a3, ::UnityEngine::Color* a4, ::System::String** a5, ::System::Single* a6, ::System::Boolean* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GEGAHDEDCPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::UnityEngine::Color*, ::System::String**, ::UnityEngine::Color*, ::System::String**, ::System::Single*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_GEGAHDEDCPH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MOAKCAJJOOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOAKCAJJOOL { static constexpr ::std::uintptr_t rva = 0xFE462D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOAKCAJJOOL"; using Fn = Fn_MOAKCAJJOOL; };
    ::System::Boolean MOAKCAJJOOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_MOAKCAJJOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_MOAKCAJJOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMBMFFMICEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMBMFFMICEH { static constexpr ::std::uintptr_t rva = 0xFE46A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMBMFFMICEH"; using Fn = Fn_KMBMFFMICEH; };
    ::System::Void KMBMFFMICEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KMBMFFMICEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KMBMFFMICEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXOverlayCharacterBackgroundBehaviour) == 0x98, "VFXOverlayCharacterBackgroundBehaviour size mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, PositionInfo) == 0x10, "VFXOverlayCharacterBackgroundBehaviour.PositionInfo offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_Clip_k_u_BackingField) == 0x20, "VFXOverlayCharacterBackgroundBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_EffectController) == 0x28, "VFXOverlayCharacterBackgroundBehaviour.m_EffectController offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_BackgroundBlend) == 0x30, "VFXOverlayCharacterBackgroundBehaviour.m_BackgroundBlend offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_HasPreviousBackground) == 0x34, "VFXOverlayCharacterBackgroundBehaviour.m_HasPreviousBackground offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_FrontBackgroundColor) == 0x38, "VFXOverlayCharacterBackgroundBehaviour.m_FrontBackgroundColor offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_BackBackgroundColor) == 0x48, "VFXOverlayCharacterBackgroundBehaviour.m_BackBackgroundColor offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_FrontTexturePath) == 0x58, "VFXOverlayCharacterBackgroundBehaviour.m_FrontTexturePath offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_BackTexturePath) == 0x60, "VFXOverlayCharacterBackgroundBehaviour.m_BackTexturePath offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_FrontTexture) == 0x68, "VFXOverlayCharacterBackgroundBehaviour.m_FrontTexture offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_BackTexture) == 0x70, "VFXOverlayCharacterBackgroundBehaviour.m_BackTexture offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_TextureCache) == 0x78, "VFXOverlayCharacterBackgroundBehaviour.m_TextureCache offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_BackLayer) == 0x80, "VFXOverlayCharacterBackgroundBehaviour.m_BackLayer offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_FrontLayer) == 0x88, "VFXOverlayCharacterBackgroundBehaviour.m_FrontLayer offset mismatch");
static_assert(offsetof(VFXOverlayCharacterBackgroundBehaviour, m_PersistentTextureOwner) == 0x90, "VFXOverlayCharacterBackgroundBehaviour.m_PersistentTextureOwner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
