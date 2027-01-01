#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD700B0)
#define RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_DHKKJOCBPDK_OFFSET UNITYSDK_OFFSET(0xFD6FE80)
#define RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD6FEE0)
#define RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD6FEF0)
#define RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_GIOKIMNFJDP_OFFSET UNITYSDK_OFFSET(0xFD70050)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraSplitScreenTemplateClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49791u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftActorUniqueNames = 0x18u;
    static constexpr ::std::size_t kField_LeftTimelineEffectUniqueNames = 0x20u;
    static constexpr ::std::size_t kField_RightActorUniqueNames = 0x28u;
    static constexpr ::std::size_t kField_RightTimelineEffectUniqueNames = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD700B0u;
    static constexpr ::std::uintptr_t kRva_DHKKJOCBPDK = 0xFD6FE80u;
    static constexpr int kSlot_DHKKJOCBPDK = 10;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD6FEE0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD6FEF0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_GIOKIMNFJDP = 0xFD70050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraSplitScreenTemplateClip_TypeDefinitionIndex = 49791u;
#pragma pack(push, 1)
class CRPCameraSplitScreenTemplateClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::Il2CppList<::System::String*>* LeftActorUniqueNames; // 0x18
    ::Il2CppList<::System::String*>* LeftTimelineEffectUniqueNames; // 0x20
    ::Il2CppList<::System::String*>* RightActorUniqueNames; // 0x28
    ::Il2CppList<::System::String*>* RightTimelineEffectUniqueNames; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD700B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHKKJOCBPDK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DHKKJOCBPDK { static constexpr ::std::uintptr_t rva = 0xFD6FE80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DHKKJOCBPDK"; using Fn = Fn_DHKKJOCBPDK; };
    ::System::String* DHKKJOCBPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_DHKKJOCBPDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_DHKKJOCBPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DHKKJOCBPDK() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD6FEE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD6FEF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GIOKIMNFJDP = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GIOKIMNFJDP { static constexpr ::std::uintptr_t rva = 0xFD70050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOKIMNFJDP"; using Fn = Fn_GIOKIMNFJDP; };
    ::Il2CppList<::System::String*>* GIOKIMNFJDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_GIOKIMNFJDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENTEMPLATECLIP_GIOKIMNFJDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraSplitScreenTemplateClip) == 0x38, "CRPCameraSplitScreenTemplateClip size mismatch");
static_assert(offsetof(CRPCameraSplitScreenTemplateClip, LeftActorUniqueNames) == 0x18, "CRPCameraSplitScreenTemplateClip.LeftActorUniqueNames offset mismatch");
static_assert(offsetof(CRPCameraSplitScreenTemplateClip, LeftTimelineEffectUniqueNames) == 0x20, "CRPCameraSplitScreenTemplateClip.LeftTimelineEffectUniqueNames offset mismatch");
static_assert(offsetof(CRPCameraSplitScreenTemplateClip, RightActorUniqueNames) == 0x28, "CRPCameraSplitScreenTemplateClip.RightActorUniqueNames offset mismatch");
static_assert(offsetof(CRPCameraSplitScreenTemplateClip, RightTimelineEffectUniqueNames) == 0x30, "CRPCameraSplitScreenTemplateClip.RightTimelineEffectUniqueNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
