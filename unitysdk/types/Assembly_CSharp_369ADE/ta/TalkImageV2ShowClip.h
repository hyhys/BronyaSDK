#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3DC50)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE3D950)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE3D960)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_KCLOCCFEKHE_OFFSET UNITYSDK_OFFSET(0xFE3DAD0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_AEJGJGDEDOM_OFFSET UNITYSDK_OFFSET(0xFE3DB50)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_NPJFGIILMPG_OFFSET UNITYSDK_OFFSET(0xFE3DBD0)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkImageV2ShowClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50296u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PanelType = 0x18u;
    static constexpr ::std::size_t kField_FadeSpeed = 0x20u;
    static constexpr ::std::size_t kField_FadeTime = 0x24u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x28u;
    static constexpr ::std::size_t kField_ImagePath = 0x30u;
    static constexpr ::std::size_t kField_MaleImagePath = 0x38u;
    static constexpr ::std::size_t kField_FemaleImagePath = 0x40u;
    static constexpr ::std::size_t kField_MaterialPath = 0x48u;
    static constexpr ::std::size_t kField_IsCustomAspect = 0x50u;
    static constexpr ::std::size_t kField_CustomAspect = 0x54u;
    static constexpr ::std::size_t kField_Template = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3DC50u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE3D950u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE3D960u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_KCLOCCFEKHE = 0xFE3DAD0u;
    static constexpr ::std::uintptr_t kRva_AEJGJGDEDOM = 0xFE3DB50u;
    static constexpr ::std::uintptr_t kRva_NPJFGIILMPG = 0xFE3DBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkImageV2ShowClip_TypeDefinitionIndex = 50296u;
#pragma pack(push, 1)
class TalkImageV2ShowClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* PanelType; // 0x18
    ::System::Single FadeSpeed; // 0x20
    ::System::Single FadeTime; // 0x24
    ::System::Boolean IsPlayerInvolved; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* ImagePath; // 0x30
    ::System::String* MaleImagePath; // 0x38
    ::System::String* FemaleImagePath; // 0x40
    ::System::String* MaterialPath; // 0x48
    ::System::Boolean IsCustomAspect; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector2 CustomAspect; // 0x54
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPGTools::Timeline::TalkImageV2ShowBehaviour* Template; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE3D950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE3D960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_KCLOCCFEKHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KCLOCCFEKHE { static constexpr ::std::uintptr_t rva = 0xFE3DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCLOCCFEKHE"; using Fn = Fn_KCLOCCFEKHE; };
    ::System::Boolean KCLOCCFEKHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_KCLOCCFEKHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_KCLOCCFEKHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEJGJGDEDOM = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AEJGJGDEDOM { static constexpr ::std::uintptr_t rva = 0xFE3DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJGJGDEDOM"; using Fn = Fn_AEJGJGDEDOM; };
    ::System::Boolean AEJGJGDEDOM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_AEJGJGDEDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_AEJGJGDEDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPJFGIILMPG = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NPJFGIILMPG { static constexpr ::std::uintptr_t rva = 0xFE3DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJFGIILMPG"; using Fn = Fn_NPJFGIILMPG; };
    ::Il2CppList<::Il2CppObject*>* NPJFGIILMPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_NPJFGIILMPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWCLIP_NPJFGIILMPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkImageV2ShowClip) == 0x68, "TalkImageV2ShowClip size mismatch");
static_assert(offsetof(TalkImageV2ShowClip, PanelType) == 0x18, "TalkImageV2ShowClip.PanelType offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, FadeSpeed) == 0x20, "TalkImageV2ShowClip.FadeSpeed offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, FadeTime) == 0x24, "TalkImageV2ShowClip.FadeTime offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, IsPlayerInvolved) == 0x28, "TalkImageV2ShowClip.IsPlayerInvolved offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, ImagePath) == 0x30, "TalkImageV2ShowClip.ImagePath offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, MaleImagePath) == 0x38, "TalkImageV2ShowClip.MaleImagePath offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, FemaleImagePath) == 0x40, "TalkImageV2ShowClip.FemaleImagePath offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, MaterialPath) == 0x48, "TalkImageV2ShowClip.MaterialPath offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, IsCustomAspect) == 0x50, "TalkImageV2ShowClip.IsCustomAspect offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, CustomAspect) == 0x54, "TalkImageV2ShowClip.CustomAspect offset mismatch");
static_assert(offsetof(TalkImageV2ShowClip, Template) == 0x60, "TalkImageV2ShowClip.Template offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
