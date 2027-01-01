#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_TilemapModule_FBC7A6/TileFlags.h"
#include "unitysdk/types/UnityEngine_TilemapModule_FBC7A6/Tile__ColliderType.h"

#define UNITYENGINE_TILEMAPS_TILEDATA_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x2B400)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x3F24CC0)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEF880)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x3F1E2E0)
#define UNITYENGINE_TILEMAPS_TILEDATA_SET_COLLIDERTYPE_OFFSET UNITYSDK_OFFSET(0x3F1E2F0)

namespace UnityEngine::Tilemaps {
namespace offsets {
struct TileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5882u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Sprite = 0x0u;
    static constexpr ::std::size_t kField_m_Color = 0x8u;
    static constexpr ::std::size_t kField_m_Transform = 0x18u;
    static constexpr ::std::size_t kField_m_GameObject = 0x58u;
    static constexpr ::std::size_t kField_m_Flags = 0x60u;
    static constexpr ::std::size_t kField_m_ColliderType = 0x64u;
    static constexpr ::std::uintptr_t kRva_set_sprite = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x2B400u;
    static constexpr ::std::uintptr_t kRva_set_transform = 0x3F24CC0u;
    static constexpr ::std::uintptr_t kRva_set_gameObject = 0xEF880u;
    static constexpr ::std::uintptr_t kRva_set_flags = 0x3F1E2E0u;
    static constexpr ::std::uintptr_t kRva_set_colliderType = 0x3F1E2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TileData_TypeDefinitionIndex = 5882u;
#pragma pack(push, 1)
struct TileData {
    ::UnityEngine::Sprite* m_Sprite; // 0x0
    ::UnityEngine::Color m_Color; // 0x8
    ::UnityEngine::Matrix4x4 m_Transform; // 0x18
    ::UnityEngine::GameObject* m_GameObject; // 0x58
    ::UnityEngine::Tilemaps::TileFlags m_Flags; // 0x60
    ::UnityEngine::Tilemaps::Tile__ColliderType m_ColliderType; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_sprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_sprite { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sprite"; using Fn = Fn_set_sprite; };
    ::System::Void set_sprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEDATA_SET_SPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEDATA_SET_SPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEDATA_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEDATA_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_transform = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_transform { static constexpr ::std::uintptr_t rva = 0x3F24CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transform"; using Fn = Fn_set_transform; };
    ::System::Void set_transform(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEDATA_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEDATA_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_gameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_gameObject { static constexpr ::std::uintptr_t rva = 0xEF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gameObject"; using Fn = Fn_set_gameObject; };
    ::System::Void set_gameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEDATA_SET_GAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEDATA_SET_GAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_flags = ::System::Void (*)(void*, ::UnityEngine::Tilemaps::TileFlags, const ::MethodInfo*);
    struct Hook_set_flags { static constexpr ::std::uintptr_t rva = 0x3F1E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flags"; using Fn = Fn_set_flags; };
    ::System::Void set_flags(::UnityEngine::Tilemaps::TileFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEDATA_SET_FLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Tilemaps::TileFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEDATA_SET_FLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_colliderType = ::System::Void (*)(void*, ::UnityEngine::Tilemaps::Tile__ColliderType, const ::MethodInfo*);
    struct Hook_set_colliderType { static constexpr ::std::uintptr_t rva = 0x3F1E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colliderType"; using Fn = Fn_set_colliderType; };
    ::System::Void set_colliderType(::UnityEngine::Tilemaps::Tile__ColliderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEDATA_SET_COLLIDERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Tilemaps::Tile__ColliderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEDATA_SET_COLLIDERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TileData) == 0x68, "TileData size mismatch");
static_assert(offsetof(TileData, m_Sprite) == 0x0, "TileData.m_Sprite offset mismatch");
static_assert(offsetof(TileData, m_Color) == 0x8, "TileData.m_Color offset mismatch");
static_assert(offsetof(TileData, m_Transform) == 0x18, "TileData.m_Transform offset mismatch");
static_assert(offsetof(TileData, m_GameObject) == 0x58, "TileData.m_GameObject offset mismatch");
static_assert(offsetof(TileData, m_Flags) == 0x60, "TileData.m_Flags offset mismatch");
static_assert(offsetof(TileData, m_ColliderType) == 0x64, "TileData.m_ColliderType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Tilemaps
