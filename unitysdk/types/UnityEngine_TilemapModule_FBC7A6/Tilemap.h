#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"
#include "unitysdk/types/UnityEngine_GridModule_B5F84A/GridLayout.h"

#define UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_OFFSET UNITYSDK_OFFSET(0x21650500)
#define UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_INJECTED_OFFSET UNITYSDK_OFFSET(0x216509F0)

namespace UnityEngine::Tilemaps {
namespace offsets {
struct Tilemap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5879u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RefreshTile = 0x21650500u;
    static constexpr ::std::uintptr_t kRva_RefreshTile_Injected = 0x216509F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Tilemap_TypeDefinitionIndex = 5879u;
#pragma pack(push, 1)
class Tilemap : public ::UnityEngine::GridLayout {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RefreshTile = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_RefreshTile { static constexpr ::std::uintptr_t rva = 0x21650500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTile"; using Fn = Fn_RefreshTile; };
    ::System::Void RefreshTile(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshTile_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3Int*, const ::MethodInfo*);
    struct Hook_RefreshTile_Injected { static constexpr ::std::uintptr_t rva = 0x216509F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTile_Injected"; using Fn = Fn_RefreshTile_Injected; };
    ::System::Void RefreshTile_Injected(::UnityEngine::Vector3Int* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEMAP_REFRESHTILE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Tilemap) == 0x18, "Tilemap size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Tilemaps
