#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA339E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_DRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xEA33210)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_VIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA31B20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_CANVASGROUPVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA33370)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ZONEVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA31D30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_BTNOPENVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA31BD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ANCHOROPENVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA33490)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_BTNCLOSEVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA31C80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ZONEDRAG_OFFSET UNITYSDK_OFFSET(0xEA31DE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_INCONTROLBTNDESELECT_OFFSET UNITYSDK_OFFSET(0xEA332C0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditGamepadControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84570u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA339E0u;
    static constexpr ::std::uintptr_t kRva_get_DraggableManager = 0xEA33210u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCursor = 0xEA31B20u;
    static constexpr ::std::uintptr_t kRva_get_CanvasGroupVirtualCursor = 0xEA33370u;
    static constexpr ::std::uintptr_t kRva_get_ZoneVirtualCursor = 0xEA31D30u;
    static constexpr ::std::uintptr_t kRva_get_BtnOpenVirtualCursor = 0xEA31BD0u;
    static constexpr ::std::uintptr_t kRva_get_AnchorOpenVirtualCursor = 0xEA33490u;
    static constexpr ::std::uintptr_t kRva_get_BtnCloseVirtualCursor = 0xEA31C80u;
    static constexpr ::std::uintptr_t kRva_get_ZoneDrag = 0xEA31DE0u;
    static constexpr ::std::uintptr_t kRva_get_InControlBtnDeselect = 0xEA332C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditGamepadControlBinder_TypeDefinitionIndex = 84570u;
#pragma pack(push, 1)
class MechCraftCraftEditGamepadControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA339E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DraggableManager = ::RPG::Client::UIDraggableManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DraggableManager { static constexpr ::std::uintptr_t rva = 0xEA33210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DraggableManager"; using Fn = Fn_get_DraggableManager; };
    ::RPG::Client::UIDraggableManager* get_DraggableManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_DRAGGABLEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDraggableManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_DRAGGABLEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VirtualCursor = ::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA31B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VirtualCursor"; using Fn = Fn_get_VirtualCursor; };
    ::RPG::Client::VirtualCursor* get_VirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_VIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_VIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanvasGroupVirtualCursor = ::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanvasGroupVirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA33370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanvasGroupVirtualCursor"; using Fn = Fn_get_CanvasGroupVirtualCursor; };
    ::UnityEngine::CanvasGroup* get_CanvasGroupVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_CANVASGROUPVIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_CANVASGROUPVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ZoneVirtualCursor = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneVirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA31D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneVirtualCursor"; using Fn = Fn_get_ZoneVirtualCursor; };
    ::RPG::UINavigation::UINavigationZone* get_ZoneVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ZONEVIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ZONEVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnOpenVirtualCursor = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnOpenVirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA31BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnOpenVirtualCursor"; using Fn = Fn_get_BtnOpenVirtualCursor; };
    ::RPG::Client::AnimatorButton* get_BtnOpenVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_BTNOPENVIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_BTNOPENVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorOpenVirtualCursor = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorOpenVirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA33490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorOpenVirtualCursor"; using Fn = Fn_get_AnchorOpenVirtualCursor; };
    ::UnityEngine::RectTransform* get_AnchorOpenVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ANCHOROPENVIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ANCHOROPENVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnCloseVirtualCursor = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnCloseVirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA31C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnCloseVirtualCursor"; using Fn = Fn_get_BtnCloseVirtualCursor; };
    ::RPG::Client::AnimatorButton* get_BtnCloseVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_BTNCLOSEVIRTUALCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_BTNCLOSEVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ZoneDrag = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneDrag { static constexpr ::std::uintptr_t rva = 0xEA31DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneDrag"; using Fn = Fn_get_ZoneDrag; };
    ::RPG::UINavigation::UINavigationZone* get_ZoneDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ZONEDRAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_ZONEDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InControlBtnDeselect = ::RPG::Client::MonoInControlButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InControlBtnDeselect { static constexpr ::std::uintptr_t rva = 0xEA332C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InControlBtnDeselect"; using Fn = Fn_get_InControlBtnDeselect; };
    ::RPG::Client::MonoInControlButton* get_InControlBtnDeselect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_INCONTROLBTNDESELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoInControlButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROLBINDER_GET_INCONTROLBTNDESELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditGamepadControlBinder) == 0x20, "MechCraftCraftEditGamepadControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
