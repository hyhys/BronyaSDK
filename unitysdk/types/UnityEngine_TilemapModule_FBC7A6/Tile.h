#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"
#include "unitysdk/types/UnityEngine_TilemapModule_FBC7A6/TileBase.h"
#include "unitysdk/types/UnityEngine_TilemapModule_FBC7A6/TileFlags.h"
#include "unitysdk/types/UnityEngine_TilemapModule_FBC7A6/Tile__ColliderType.h"

#define UNITYENGINE_TILEMAPS_TILE_CTOR_OFFSET UNITYSDK_OFFSET(0x21650700)
#define UNITYENGINE_TILEMAPS_TILE_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0x21650550)
#define UNITYENGINE_TILEMAPS_TILE_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x21650560)
#define UNITYENGINE_TILEMAPS_TILE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x21650570)
#define UNITYENGINE_TILEMAPS_TILE_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x21650580)
#define UNITYENGINE_TILEMAPS_TILE_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x21650590)
#define UNITYENGINE_TILEMAPS_TILE_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x216505C0)
#define UNITYENGINE_TILEMAPS_TILE_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x216505E0)
#define UNITYENGINE_TILEMAPS_TILE_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x216505F0)
#define UNITYENGINE_TILEMAPS_TILE_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x21650600)
#define UNITYENGINE_TILEMAPS_TILE_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x21650610)
#define UNITYENGINE_TILEMAPS_TILE_GET_COLLIDERTYPE_OFFSET UNITYSDK_OFFSET(0x21650620)
#define UNITYENGINE_TILEMAPS_TILE_SET_COLLIDERTYPE_OFFSET UNITYSDK_OFFSET(0x21650630)
#define UNITYENGINE_TILEMAPS_TILE_GETTILEDATA_OFFSET UNITYSDK_OFFSET(0x21650640)

namespace UnityEngine::Tilemaps {
namespace offsets {
struct Tile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5876u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Sprite = 0x18u;
    static constexpr ::std::size_t kField_m_Color = 0x20u;
    static constexpr ::std::size_t kField_m_Transform = 0x30u;
    static constexpr ::std::size_t kField_m_InstancedGameObject = 0x70u;
    static constexpr ::std::size_t kField_m_Flags = 0x78u;
    static constexpr ::std::size_t kField_m_ColliderType = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21650700u;
    static constexpr ::std::uintptr_t kRva_get_sprite = 0x21650550u;
    static constexpr ::std::uintptr_t kRva_set_sprite = 0x21650560u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x21650570u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x21650580u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x21650590u;
    static constexpr ::std::uintptr_t kRva_set_transform = 0x216505C0u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x216505E0u;
    static constexpr ::std::uintptr_t kRva_set_gameObject = 0x216505F0u;
    static constexpr ::std::uintptr_t kRva_get_flags = 0x21650600u;
    static constexpr ::std::uintptr_t kRva_set_flags = 0x21650610u;
    static constexpr ::std::uintptr_t kRva_get_colliderType = 0x21650620u;
    static constexpr ::std::uintptr_t kRva_set_colliderType = 0x21650630u;
    static constexpr ::std::uintptr_t kRva_GetTileData = 0x21650640u;
    static constexpr int kSlot_GetTileData = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Tile_TypeDefinitionIndex = 5876u;
#pragma pack(push, 1)
class Tile : public ::UnityEngine::Tilemaps::TileBase {
public:
    using ColliderType = ::UnityEngine::Tilemaps::Tile__ColliderType;
    ::UnityEngine::Sprite* m_Sprite; // 0x18
    ::UnityEngine::Color m_Color; // 0x20
    ::UnityEngine::Matrix4x4 m_Transform; // 0x30
    ::UnityEngine::GameObject* m_InstancedGameObject; // 0x70
    ::UnityEngine::Tilemaps::TileFlags m_Flags; // 0x78
    ::UnityEngine::Tilemaps::Tile__ColliderType m_ColliderType; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21650700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sprite { static constexpr ::std::uintptr_t rva = 0x21650550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sprite"; using Fn = Fn_get_sprite; };
    ::UnityEngine::Sprite* get_sprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_GET_SPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_GET_SPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_sprite { static constexpr ::std::uintptr_t rva = 0x21650560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sprite"; using Fn = Fn_set_sprite; };
    ::System::Void set_sprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_SET_SPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_SET_SPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x21650570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x21650580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x21650590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Matrix4x4 get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_GET_TRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transform = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_transform { static constexpr ::std::uintptr_t rva = 0x216505C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transform"; using Fn = Fn_set_transform; };
    ::System::Void set_transform(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x216505E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_gameObject { static constexpr ::std::uintptr_t rva = 0x216505F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gameObject"; using Fn = Fn_set_gameObject; };
    ::System::Void set_gameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_SET_GAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_SET_GAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flags = ::UnityEngine::Tilemaps::TileFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_flags { static constexpr ::std::uintptr_t rva = 0x21650600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flags"; using Fn = Fn_get_flags; };
    ::UnityEngine::Tilemaps::TileFlags get_flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Tilemaps::TileFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flags = ::System::Void (*)(void*, ::UnityEngine::Tilemaps::TileFlags, const ::MethodInfo*);
    struct Hook_set_flags { static constexpr ::std::uintptr_t rva = 0x21650610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flags"; using Fn = Fn_set_flags; };
    ::System::Void set_flags(::UnityEngine::Tilemaps::TileFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_SET_FLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Tilemaps::TileFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_SET_FLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colliderType = ::UnityEngine::Tilemaps::Tile__ColliderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_colliderType { static constexpr ::std::uintptr_t rva = 0x21650620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colliderType"; using Fn = Fn_get_colliderType; };
    ::UnityEngine::Tilemaps::Tile__ColliderType get_colliderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_GET_COLLIDERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Tilemaps::Tile__ColliderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_GET_COLLIDERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colliderType = ::System::Void (*)(void*, ::UnityEngine::Tilemaps::Tile__ColliderType, const ::MethodInfo*);
    struct Hook_set_colliderType { static constexpr ::std::uintptr_t rva = 0x21650630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colliderType"; using Fn = Fn_set_colliderType; };
    ::System::Void set_colliderType(::UnityEngine::Tilemaps::Tile__ColliderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_SET_COLLIDERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Tilemaps::Tile__ColliderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_SET_COLLIDERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTileData = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileData*, const ::MethodInfo*);
    struct Hook_GetTileData { static constexpr ::std::uintptr_t rva = 0x21650640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTileData"; using Fn = Fn_GetTileData; };
    ::System::Void GetTileData(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, ::UnityEngine::Tilemaps::TileData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILE_GETTILEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILE_GETTILEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GetTileData(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, ::UnityEngine::Tilemaps::TileData* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Tile) == 0x80, "Tile size mismatch");
static_assert(offsetof(Tile, m_Sprite) == 0x18, "Tile.m_Sprite offset mismatch");
static_assert(offsetof(Tile, m_Color) == 0x20, "Tile.m_Color offset mismatch");
static_assert(offsetof(Tile, m_Transform) == 0x30, "Tile.m_Transform offset mismatch");
static_assert(offsetof(Tile, m_InstancedGameObject) == 0x70, "Tile.m_InstancedGameObject offset mismatch");
static_assert(offsetof(Tile, m_Flags) == 0x78, "Tile.m_Flags offset mismatch");
static_assert(offsetof(Tile, m_ColliderType) == 0x7C, "Tile.m_ColliderType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Tilemaps
