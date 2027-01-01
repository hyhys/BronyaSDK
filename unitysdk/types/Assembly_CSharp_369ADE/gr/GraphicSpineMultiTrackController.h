#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSpineComponentController.h"

#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3D5420)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xE3D48B0)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE3D4E30)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_PLAYACTION_OFFSET UNITYSDK_OFFSET(0xE3D4F70)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_LOADACTIONLUT_OFFSET UNITYSDK_OFFSET(0xE3D49C0)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_UNLOADACTIONLUT_OFFSET UNITYSDK_OFFSET(0xE3D4EE0)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SETTRACKSWITCHMIX_OFFSET UNITYSDK_OFFSET(0xE3D4B30)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0xE3D5320)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0xE3D5330)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_ANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE3D52C0)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0xE3D5340)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_SKELETONDATAASSET_OFFSET UNITYSDK_OFFSET(0xE3D53A0)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_ACTIONLUT_OFFSET UNITYSDK_OFFSET(0xE3D5400)
#define RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SET_ACTIONLUT_OFFSET UNITYSDK_OFFSET(0xE3D5410)

namespace RPG::Client {
namespace offsets {
struct GraphicSpineMultiTrackController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72180u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultSkinName = 0x20u;
    static constexpr ::std::size_t kField_ActionInfos = 0x28u;
    static constexpr ::std::size_t kField_m_NameToIndexList = 0x30u;
    static constexpr ::std::size_t kField_m_Graphic_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ActionLUT_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3D5420u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3D48B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE3D4E30u;
    static constexpr ::std::uintptr_t kRva_PlayAction = 0xE3D4F70u;
    static constexpr ::std::uintptr_t kRva_m_LoadActionLUT = 0xE3D49C0u;
    static constexpr ::std::uintptr_t kRva_m_UnloadActionLUT = 0xE3D4EE0u;
    static constexpr ::std::uintptr_t kRva_m_SetTrackSwitchMix = 0xE3D4B30u;
    static constexpr ::std::uintptr_t kRva_get_Graphic = 0xE3D5320u;
    static constexpr ::std::uintptr_t kRva_set_Graphic = 0xE3D5330u;
    static constexpr ::std::uintptr_t kRva_get_AnimationState = 0xE3D52C0u;
    static constexpr int kSlot_get_AnimationState = 16;
    static constexpr ::std::uintptr_t kRva_get_Skeleton = 0xE3D5340u;
    static constexpr int kSlot_get_Skeleton = 17;
    static constexpr ::std::uintptr_t kRva_get_SkeletonDataAsset = 0xE3D53A0u;
    static constexpr int kSlot_get_SkeletonDataAsset = 18;
    static constexpr ::std::uintptr_t kRva_get_ActionLUT = 0xE3D5400u;
    static constexpr ::std::uintptr_t kRva_set_ActionLUT = 0xE3D5410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicSpineMultiTrackController_TypeDefinitionIndex = 72180u;
#pragma pack(push, 1)
class GraphicSpineMultiTrackController : public ::RPG::Client::BaseSpineComponentController {
public:
    ::System::String* DefaultSkinName; // 0x20
    ::Il2CppArray<::RPG::Client::SpineActionInfo*>* ActionInfos; // 0x28
    ::Il2CppList<::RPG::Client::SpineAnimeKeywordToTrackIndex*>* m_NameToIndexList; // 0x30
    ::Spine::Unity::SkeletonGraphic* m_Graphic_k_u_BackingField; // 0x38
    ::Il2CppDictionary<::System::String*, ::RPG::Client::SpineActionInfo*>* m_ActionLUT_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3D5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3D48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE3D4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAction = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayAction { static constexpr ::std::uintptr_t rva = 0xE3D4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAction"; using Fn = Fn_PlayAction; };
    ::System::Void PlayAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_PLAYACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_PLAYACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadActionLUT = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadActionLUT { static constexpr ::std::uintptr_t rva = 0xE3D49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadActionLUT"; using Fn = Fn_m_LoadActionLUT; };
    ::System::Void m_LoadActionLUT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_LOADACTIONLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_LOADACTIONLUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadActionLUT = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadActionLUT { static constexpr ::std::uintptr_t rva = 0xE3D4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadActionLUT"; using Fn = Fn_m_UnloadActionLUT; };
    ::System::Void m_UnloadActionLUT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_UNLOADACTIONLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_UNLOADACTIONLUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTrackSwitchMix = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetTrackSwitchMix { static constexpr ::std::uintptr_t rva = 0xE3D4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTrackSwitchMix"; using Fn = Fn_m_SetTrackSwitchMix; };
    ::System::Void m_SetTrackSwitchMix(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SETTRACKSWITCHMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SETTRACKSWITCHMIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Graphic = ::Spine::Unity::SkeletonGraphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Graphic { static constexpr ::std::uintptr_t rva = 0xE3D5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Graphic"; using Fn = Fn_get_Graphic; };
    ::Spine::Unity::SkeletonGraphic* get_Graphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_GRAPHIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonGraphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_GRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Graphic = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*);
    struct Hook_set_Graphic { static constexpr ::std::uintptr_t rva = 0xE3D5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Graphic"; using Fn = Fn_set_Graphic; };
    ::System::Void set_Graphic(::Spine::Unity::SkeletonGraphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SET_GRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SET_GRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimationState = ::Spine::AnimationState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationState { static constexpr ::std::uintptr_t rva = 0xE3D52C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AnimationState"; using Fn = Fn_get_AnimationState; };
    ::Spine::AnimationState* get_AnimationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_ANIMATIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AnimationState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_ANIMATIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::AnimationState* CallVirtual_get_AnimationState() {
        return ::unitysdk::invoke_virtual<::Spine::AnimationState*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Skeleton = ::Spine::Skeleton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skeleton { static constexpr ::std::uintptr_t rva = 0xE3D5340u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Skeleton"; using Fn = Fn_get_Skeleton; };
    ::Spine::Skeleton* get_Skeleton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_SKELETON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skeleton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_SKELETON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Skeleton* CallVirtual_get_Skeleton() {
        return ::unitysdk::invoke_virtual<::Spine::Skeleton*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_SkeletonDataAsset = ::Spine::Unity::SkeletonDataAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonDataAsset { static constexpr ::std::uintptr_t rva = 0xE3D53A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_SkeletonDataAsset"; using Fn = Fn_get_SkeletonDataAsset; };
    ::Spine::Unity::SkeletonDataAsset* get_SkeletonDataAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_SKELETONDATAASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonDataAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_SKELETONDATAASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::SkeletonDataAsset* CallVirtual_get_SkeletonDataAsset() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::SkeletonDataAsset*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_ActionLUT = ::Il2CppDictionary<::System::String*, ::RPG::Client::SpineActionInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionLUT { static constexpr ::std::uintptr_t rva = 0xE3D5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionLUT"; using Fn = Fn_get_ActionLUT; };
    ::Il2CppDictionary<::System::String*, ::RPG::Client::SpineActionInfo*>* get_ActionLUT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_ACTIONLUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::SpineActionInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_GET_ACTIONLUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionLUT = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::Client::SpineActionInfo*>*, const ::MethodInfo*);
    struct Hook_set_ActionLUT { static constexpr ::std::uintptr_t rva = 0xE3D5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionLUT"; using Fn = Fn_set_ActionLUT; };
    ::System::Void set_ActionLUT(::Il2CppDictionary<::System::String*, ::RPG::Client::SpineActionInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SET_ACTIONLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::Client::SpineActionInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSPINEMULTITRACKCONTROLLER_SET_ACTIONLUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicSpineMultiTrackController) == 0x48, "GraphicSpineMultiTrackController size mismatch");
static_assert(offsetof(GraphicSpineMultiTrackController, DefaultSkinName) == 0x20, "GraphicSpineMultiTrackController.DefaultSkinName offset mismatch");
static_assert(offsetof(GraphicSpineMultiTrackController, ActionInfos) == 0x28, "GraphicSpineMultiTrackController.ActionInfos offset mismatch");
static_assert(offsetof(GraphicSpineMultiTrackController, m_NameToIndexList) == 0x30, "GraphicSpineMultiTrackController.m_NameToIndexList offset mismatch");
static_assert(offsetof(GraphicSpineMultiTrackController, m_Graphic_k_u_BackingField) == 0x38, "GraphicSpineMultiTrackController.m_Graphic_k_u_BackingField offset mismatch");
static_assert(offsetof(GraphicSpineMultiTrackController, m_ActionLUT_k_u_BackingField) == 0x40, "GraphicSpineMultiTrackController.m_ActionLUT_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
