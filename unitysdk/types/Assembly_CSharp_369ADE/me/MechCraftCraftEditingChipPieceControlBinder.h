#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA39610)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xEA37D10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xEA37120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_CANVASGROUP_OFFSET UNITYSDK_OFFSET(0xEA387D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_NODEBTNSANCHOR_OFFSET UNITYSDK_OFFSET(0xEA371D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_HINTIMPROPERROTATION_OFFSET UNITYSDK_OFFSET(0xEA38990)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditingChipPieceControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA39610u;
    static constexpr ::std::uintptr_t kRva_get_BtnRoot = 0xEA37D10u;
    static constexpr ::std::uintptr_t kRva_get_Shape = 0xEA37120u;
    static constexpr ::std::uintptr_t kRva_get_CanvasGroup = 0xEA387D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeBtnsAnchor = 0xEA371D0u;
    static constexpr ::std::uintptr_t kRva_get_HintImproperRotation = 0xEA38990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditingChipPieceControlBinder_TypeDefinitionIndex = 84581u;
#pragma pack(push, 1)
class MechCraftCraftEditingChipPieceControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA39610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnRoot = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRoot { static constexpr ::std::uintptr_t rva = 0xEA37D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRoot"; using Fn = Fn_get_BtnRoot; };
    ::RPG::Client::AnimatorButton* get_BtnRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_BTNROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_BTNROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Shape = ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shape { static constexpr ::std::uintptr_t rva = 0xEA37120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shape"; using Fn = Fn_get_Shape; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl* get_Shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_SHAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanvasGroup = ::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanvasGroup { static constexpr ::std::uintptr_t rva = 0xEA387D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanvasGroup"; using Fn = Fn_get_CanvasGroup; };
    ::UnityEngine::CanvasGroup* get_CanvasGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_CANVASGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_CANVASGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeBtnsAnchor = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeBtnsAnchor { static constexpr ::std::uintptr_t rva = 0xEA371D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeBtnsAnchor"; using Fn = Fn_get_NodeBtnsAnchor; };
    ::UnityEngine::RectTransform* get_NodeBtnsAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_NODEBTNSANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_NODEBTNSANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintImproperRotation = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintImproperRotation { static constexpr ::std::uintptr_t rva = 0xEA38990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintImproperRotation"; using Fn = Fn_get_HintImproperRotation; };
    ::UnityEngine::RectTransform* get_HintImproperRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_HINTIMPROPERROTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROLBINDER_GET_HINTIMPROPERROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditingChipPieceControlBinder) == 0x20, "MechCraftCraftEditingChipPieceControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
