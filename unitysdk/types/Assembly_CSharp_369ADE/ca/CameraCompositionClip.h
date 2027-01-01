#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8B330)
#define RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_ISBLENDANCHOREMPTY_OFFSET UNITYSDK_OFFSET(0xFD8B120)
#define RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_STREAMINGSOURCEINDEX_OFFSET UNITYSDK_OFFSET(0xFD8B190)
#define RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_SET_STREAMINGSOURCEINDEX_OFFSET UNITYSDK_OFFSET(0xFD8B1A0)
#define RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_ENABLEEDIT_OFFSET UNITYSDK_OFFSET(0xFD8B1B0)
#define RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD8B1C0)
#define RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD8B1D0)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct CameraCompositionClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50695u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_EnableBlend = 0x28u;
    static constexpr ::std::size_t kField_BlendAnchorName = 0x30u;
    static constexpr ::std::size_t kField_BlendType = 0x38u;
    static constexpr ::std::size_t kField_BlendTime = 0x3Cu;
    static constexpr ::std::size_t kField_m_StreamingSourceIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8B330u;
    static constexpr ::std::uintptr_t kRva_get_IsBlendAnchorEmpty = 0xFD8B120u;
    static constexpr ::std::uintptr_t kRva_get_StreamingSourceIndex = 0xFD8B190u;
    static constexpr ::std::uintptr_t kRva_set_StreamingSourceIndex = 0xFD8B1A0u;
    static constexpr ::std::uintptr_t kRva_get_EnableEdit = 0xFD8B1B0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD8B1C0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD8B1D0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraCompositionClip_TypeDefinitionIndex = 50695u;
#pragma pack(push, 1)
class CameraCompositionClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* AreaName; // 0x18
    ::System::String* AnchorName; // 0x20
    ::System::Boolean EnableBlend; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* BlendAnchorName; // 0x30
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x38
    ::System::Single BlendTime; // 0x3C
    ::System::Int32 m_StreamingSourceIndex_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlendAnchorEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlendAnchorEmpty { static constexpr ::std::uintptr_t rva = 0xFD8B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlendAnchorEmpty"; using Fn = Fn_get_IsBlendAnchorEmpty; };
    ::System::Boolean get_IsBlendAnchorEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_ISBLENDANCHOREMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_ISBLENDANCHOREMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StreamingSourceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StreamingSourceIndex { static constexpr ::std::uintptr_t rva = 0xFD8B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingSourceIndex"; using Fn = Fn_get_StreamingSourceIndex; };
    ::System::Int32 get_StreamingSourceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_STREAMINGSOURCEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_STREAMINGSOURCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StreamingSourceIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StreamingSourceIndex { static constexpr ::std::uintptr_t rva = 0xFD8B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StreamingSourceIndex"; using Fn = Fn_set_StreamingSourceIndex; };
    ::System::Void set_StreamingSourceIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_SET_STREAMINGSOURCEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_SET_STREAMINGSOURCEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableEdit { static constexpr ::std::uintptr_t rva = 0xFD8B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableEdit"; using Fn = Fn_get_EnableEdit; };
    ::System::Boolean get_EnableEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_ENABLEEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_ENABLEEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD8B1C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD8B1D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_CAMERACOMPOSITIONCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraCompositionClip) == 0x48, "CameraCompositionClip size mismatch");
static_assert(offsetof(CameraCompositionClip, AreaName) == 0x18, "CameraCompositionClip.AreaName offset mismatch");
static_assert(offsetof(CameraCompositionClip, AnchorName) == 0x20, "CameraCompositionClip.AnchorName offset mismatch");
static_assert(offsetof(CameraCompositionClip, EnableBlend) == 0x28, "CameraCompositionClip.EnableBlend offset mismatch");
static_assert(offsetof(CameraCompositionClip, BlendAnchorName) == 0x30, "CameraCompositionClip.BlendAnchorName offset mismatch");
static_assert(offsetof(CameraCompositionClip, BlendType) == 0x38, "CameraCompositionClip.BlendType offset mismatch");
static_assert(offsetof(CameraCompositionClip, BlendTime) == 0x3C, "CameraCompositionClip.BlendTime offset mismatch");
static_assert(offsetof(CameraCompositionClip, m_StreamingSourceIndex_k_u_BackingField) == 0x40, "CameraCompositionClip.m_StreamingSourceIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
