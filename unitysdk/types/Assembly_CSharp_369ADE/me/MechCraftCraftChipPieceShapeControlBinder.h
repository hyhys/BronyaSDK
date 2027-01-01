#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA219B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_CHIPIMAGE_OFFSET UNITYSDK_OFFSET(0xEA20820)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_NODEDRAGGABLE_OFFSET UNITYSDK_OFFSET(0xEA21410)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_PREFABCLICKTILE_OFFSET UNITYSDK_OFFSET(0xEA21670)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_LISTCLICKTILES_OFFSET UNITYSDK_OFFSET(0xEA214D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipPieceShapeControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84558u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA219B0u;
    static constexpr ::std::uintptr_t kRva_get_ChipImage = 0xEA20820u;
    static constexpr ::std::uintptr_t kRva_get_NodeDraggable = 0xEA21410u;
    static constexpr ::std::uintptr_t kRva_get_PrefabClickTile = 0xEA21670u;
    static constexpr ::std::uintptr_t kRva_get_ListClickTiles = 0xEA214D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipPieceShapeControlBinder_TypeDefinitionIndex = 84558u;
#pragma pack(push, 1)
class MechCraftCraftChipPieceShapeControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA219B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipImage = ::RPG::Client::MechCraft::View::MechCraftChipImageControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipImage { static constexpr ::std::uintptr_t rva = 0xEA20820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipImage"; using Fn = Fn_get_ChipImage; };
    ::RPG::Client::MechCraft::View::MechCraftChipImageControl* get_ChipImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_CHIPIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftChipImageControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_CHIPIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeDraggable = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeDraggable { static constexpr ::std::uintptr_t rva = 0xEA21410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeDraggable"; using Fn = Fn_get_NodeDraggable; };
    ::UnityEngine::RectTransform* get_NodeDraggable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_NODEDRAGGABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_NODEDRAGGABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabClickTile = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabClickTile { static constexpr ::std::uintptr_t rva = 0xEA21670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabClickTile"; using Fn = Fn_get_PrefabClickTile; };
    ::RPG::Client::PrefabLoadMeta* get_PrefabClickTile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_PREFABCLICKTILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_PREFABCLICKTILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListClickTiles = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListClickTiles { static constexpr ::std::uintptr_t rva = 0xEA214D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListClickTiles"; using Fn = Fn_get_ListClickTiles; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_ListClickTiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_LISTCLICKTILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROLBINDER_GET_LISTCLICKTILES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipPieceShapeControlBinder) == 0x20, "MechCraftCraftChipPieceShapeControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
