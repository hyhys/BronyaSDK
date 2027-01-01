#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3CB00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_EVENTTRIGGERLISTENER_OFFSET UNITYSDK_OFFSET(0xEA3B700)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xEA3B1E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xEA3B0A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_CANVASGROUP_OFFSET UNITYSDK_OFFSET(0xEA3CA40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_TUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xEA3C850)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_HINTIMPROPER_OFFSET UNITYSDK_OFFSET(0xEA3C7A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_STATECTRLLOCKED_OFFSET UNITYSDK_OFFSET(0xEA3C6F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_VFXPLACED_OFFSET UNITYSDK_OFFSET(0xEA3C0F0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftPlacedChipPieceControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84561u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA3CB00u;
    static constexpr ::std::uintptr_t kRva_get_EventTriggerListener = 0xEA3B700u;
    static constexpr ::std::uintptr_t kRva_get_BtnRoot = 0xEA3B1E0u;
    static constexpr ::std::uintptr_t kRva_get_Shape = 0xEA3B0A0u;
    static constexpr ::std::uintptr_t kRva_get_CanvasGroup = 0xEA3CA40u;
    static constexpr ::std::uintptr_t kRva_get_TutorialNode = 0xEA3C850u;
    static constexpr ::std::uintptr_t kRva_get_HintImproper = 0xEA3C7A0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlLocked = 0xEA3C6F0u;
    static constexpr ::std::uintptr_t kRva_get_VfxPlaced = 0xEA3C0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftPlacedChipPieceControlBinder_TypeDefinitionIndex = 84561u;
#pragma pack(push, 1)
class MechCraftCraftPlacedChipPieceControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA3CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventTriggerListener = ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceEventTriggerListener* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTriggerListener { static constexpr ::std::uintptr_t rva = 0xEA3B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTriggerListener"; using Fn = Fn_get_EventTriggerListener; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceEventTriggerListener* get_EventTriggerListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_EVENTTRIGGERLISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipPieceEventTriggerListener* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_EVENTTRIGGERLISTENER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnRoot = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRoot { static constexpr ::std::uintptr_t rva = 0xEA3B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRoot"; using Fn = Fn_get_BtnRoot; };
    ::RPG::Client::AnimatorButton* get_BtnRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_BTNROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_BTNROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Shape = ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shape { static constexpr ::std::uintptr_t rva = 0xEA3B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shape"; using Fn = Fn_get_Shape; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl* get_Shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_SHAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanvasGroup = ::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanvasGroup { static constexpr ::std::uintptr_t rva = 0xEA3CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanvasGroup"; using Fn = Fn_get_CanvasGroup; };
    ::UnityEngine::CanvasGroup* get_CanvasGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_CANVASGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_CANVASGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialNode = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialNode { static constexpr ::std::uintptr_t rva = 0xEA3C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialNode"; using Fn = Fn_get_TutorialNode; };
    ::UnityEngine::RectTransform* get_TutorialNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_TUTORIALNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_TUTORIALNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintImproper = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintImproper { static constexpr ::std::uintptr_t rva = 0xEA3C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintImproper"; using Fn = Fn_get_HintImproper; };
    ::UnityEngine::RectTransform* get_HintImproper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_HINTIMPROPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_HINTIMPROPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlLocked = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlLocked { static constexpr ::std::uintptr_t rva = 0xEA3C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlLocked"; using Fn = Fn_get_StateCtrlLocked; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_STATECTRLLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_STATECTRLLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VfxPlaced = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VfxPlaced { static constexpr ::std::uintptr_t rva = 0xEA3C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VfxPlaced"; using Fn = Fn_get_VfxPlaced; };
    ::UnityEngine::RectTransform* get_VfxPlaced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_VFXPLACED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_VFXPLACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftPlacedChipPieceControlBinder) == 0x20, "MechCraftCraftPlacedChipPieceControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
