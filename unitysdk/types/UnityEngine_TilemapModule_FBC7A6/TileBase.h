#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"
#include "unitysdk/types/UnityEngine_TilemapModule_FBC7A6/TileAnimationData.h"
#include "unitysdk/types/UnityEngine_TilemapModule_FBC7A6/TileData.h"

#define UNITYENGINE_TILEMAPS_TILEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x21650750)
#define UNITYENGINE_TILEMAPS_TILEBASE_REFRESHTILE_OFFSET UNITYSDK_OFFSET(0x21650760)
#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATA_OFFSET UNITYSDK_OFFSET(0x216507A0)
#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATANOREF_OFFSET UNITYSDK_OFFSET(0x216507B0)
#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATA_OFFSET UNITYSDK_OFFSET(0x21650900)
#define UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATANOREF_OFFSET UNITYSDK_OFFSET(0x21650910)
#define UNITYENGINE_TILEMAPS_TILEBASE_STARTUP_OFFSET UNITYSDK_OFFSET(0x216509E0)

namespace UnityEngine::Tilemaps {
namespace offsets {
struct TileBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5878u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21650750u;
    static constexpr ::std::uintptr_t kRva_RefreshTile = 0x21650760u;
    static constexpr int kSlot_RefreshTile = 4;
    static constexpr ::std::uintptr_t kRva_GetTileData = 0x216507A0u;
    static constexpr int kSlot_GetTileData = 5;
    static constexpr ::std::uintptr_t kRva_GetTileDataNoRef = 0x216507B0u;
    static constexpr ::std::uintptr_t kRva_GetTileAnimationData = 0x21650900u;
    static constexpr int kSlot_GetTileAnimationData = 6;
    static constexpr ::std::uintptr_t kRva_GetTileAnimationDataNoRef = 0x21650910u;
    static constexpr ::std::uintptr_t kRva_StartUp = 0x216509E0u;
    static constexpr int kSlot_StartUp = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TileBase_TypeDefinitionIndex = 5878u;
#pragma pack(push, 1)
class TileBase : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21650750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshTile = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, const ::MethodInfo*);
    struct Hook_RefreshTile { static constexpr ::std::uintptr_t rva = 0x21650760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshTile"; using Fn = Fn_RefreshTile; };
    ::System::Void RefreshTile(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEBASE_REFRESHTILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEBASE_REFRESHTILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshTile(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetTileData = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileData*, const ::MethodInfo*);
    struct Hook_GetTileData { static constexpr ::std::uintptr_t rva = 0x216507A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTileData"; using Fn = Fn_GetTileData; };
    ::System::Void GetTileData(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, ::UnityEngine::Tilemaps::TileData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GetTileData(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, ::UnityEngine::Tilemaps::TileData* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetTileDataNoRef = ::UnityEngine::Tilemaps::TileData (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, const ::MethodInfo*);
    struct Hook_GetTileDataNoRef { static constexpr ::std::uintptr_t rva = 0x216507B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTileDataNoRef"; using Fn = Fn_GetTileDataNoRef; };
    ::UnityEngine::Tilemaps::TileData GetTileDataNoRef(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATANOREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Tilemaps::TileData (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEDATANOREF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTileAnimationData = ::System::Boolean (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileAnimationData*, const ::MethodInfo*);
    struct Hook_GetTileAnimationData { static constexpr ::std::uintptr_t rva = 0x21650900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTileAnimationData"; using Fn = Fn_GetTileAnimationData; };
    ::System::Boolean GetTileAnimationData(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, ::UnityEngine::Tilemaps::TileAnimationData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::Tilemaps::TileAnimationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetTileAnimationData(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, ::UnityEngine::Tilemaps::TileAnimationData* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetTileAnimationDataNoRef = ::UnityEngine::Tilemaps::TileAnimationData (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, const ::MethodInfo*);
    struct Hook_GetTileAnimationDataNoRef { static constexpr ::std::uintptr_t rva = 0x21650910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTileAnimationDataNoRef"; using Fn = Fn_GetTileAnimationDataNoRef; };
    ::UnityEngine::Tilemaps::TileAnimationData GetTileAnimationDataNoRef(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATANOREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Tilemaps::TileAnimationData (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEBASE_GETTILEANIMATIONDATANOREF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartUp = ::System::Boolean (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_StartUp { static constexpr ::std::uintptr_t rva = 0x216509E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartUp"; using Fn = Fn_StartUp; };
    ::System::Boolean StartUp(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEBASE_STARTUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Tilemaps::ITilemap*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEBASE_STARTUP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_StartUp(::UnityEngine::Vector3Int a1, ::UnityEngine::Tilemaps::ITilemap* a2, ::UnityEngine::GameObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TileBase) == 0x18, "TileBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Tilemaps
