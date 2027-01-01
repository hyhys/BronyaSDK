#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA15220)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_NODEAREA_OFFSET UNITYSDK_OFFSET(0xEA14F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_GRIDLAYOUT_OFFSET UNITYSDK_OFFSET(0xEA0DEF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_PREFABTILE_OFFSET UNITYSDK_OFFSET(0xEA132B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_LISTTILES_OFFSET UNITYSDK_OFFSET(0xEA0E210)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_NODEDROPPABLE_OFFSET UNITYSDK_OFFSET(0xEA0DD30)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardGroundControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84537u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA15220u;
    static constexpr ::std::uintptr_t kRva_get_NodeArea = 0xEA14F50u;
    static constexpr ::std::uintptr_t kRva_get_GridLayout = 0xEA0DEF0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabTile = 0xEA132B0u;
    static constexpr ::std::uintptr_t kRva_get_ListTiles = 0xEA0E210u;
    static constexpr ::std::uintptr_t kRva_get_NodeDroppable = 0xEA0DD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardGroundControlBinder_TypeDefinitionIndex = 84537u;
#pragma pack(push, 1)
class MechCraftCraftBoardGroundControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA15220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeArea = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeArea { static constexpr ::std::uintptr_t rva = 0xEA14F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeArea"; using Fn = Fn_get_NodeArea; };
    ::UnityEngine::RectTransform* get_NodeArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_NODEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_NODEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridLayout = ::UnityEngine::UI::GridLayoutGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridLayout { static constexpr ::std::uintptr_t rva = 0xEA0DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridLayout"; using Fn = Fn_get_GridLayout; };
    ::UnityEngine::UI::GridLayoutGroup* get_GridLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_GRIDLAYOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::GridLayoutGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_GRIDLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabTile = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabTile { static constexpr ::std::uintptr_t rva = 0xEA132B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabTile"; using Fn = Fn_get_PrefabTile; };
    ::RPG::Client::PrefabLoadMeta* get_PrefabTile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_PREFABTILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_PREFABTILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListTiles = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListTiles { static constexpr ::std::uintptr_t rva = 0xEA0E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListTiles"; using Fn = Fn_get_ListTiles; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_ListTiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_LISTTILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_LISTTILES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeDroppable = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeDroppable { static constexpr ::std::uintptr_t rva = 0xEA0DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeDroppable"; using Fn = Fn_get_NodeDroppable; };
    ::UnityEngine::RectTransform* get_NodeDroppable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_NODEDROPPABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROLBINDER_GET_NODEDROPPABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardGroundControlBinder) == 0x20, "MechCraftCraftBoardGroundControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
