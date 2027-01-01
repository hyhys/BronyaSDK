#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"

#define UNITYENGINE_TILEMAPS_TILEMAPRENDERER_REGISTERSPRITEATLASREGISTERED_OFFSET UNITYSDK_OFFSET(0x21650A00)
#define UNITYENGINE_TILEMAPS_TILEMAPRENDERER_UNREGISTERSPRITEATLASREGISTERED_OFFSET UNITYSDK_OFFSET(0x21650B20)
#define UNITYENGINE_TILEMAPS_TILEMAPRENDERER_ONSPRITEATLASREGISTERED_OFFSET UNITYSDK_OFFSET(0x21650C40)

namespace UnityEngine::Tilemaps {
namespace offsets {
struct TilemapRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5881u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RegisterSpriteAtlasRegistered = 0x21650A00u;
    static constexpr ::std::uintptr_t kRva_UnregisterSpriteAtlasRegistered = 0x21650B20u;
    static constexpr ::std::uintptr_t kRva_OnSpriteAtlasRegistered = 0x21650C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TilemapRenderer_TypeDefinitionIndex = 5881u;
#pragma pack(push, 1)
class TilemapRenderer : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RegisterSpriteAtlasRegistered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterSpriteAtlasRegistered { static constexpr ::std::uintptr_t rva = 0x21650A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSpriteAtlasRegistered"; using Fn = Fn_RegisterSpriteAtlasRegistered; };
    ::System::Void RegisterSpriteAtlasRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEMAPRENDERER_REGISTERSPRITEATLASREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEMAPRENDERER_REGISTERSPRITEATLASREGISTERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterSpriteAtlasRegistered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterSpriteAtlasRegistered { static constexpr ::std::uintptr_t rva = 0x21650B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterSpriteAtlasRegistered"; using Fn = Fn_UnregisterSpriteAtlasRegistered; };
    ::System::Void UnregisterSpriteAtlasRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEMAPRENDERER_UNREGISTERSPRITEATLASREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEMAPRENDERER_UNREGISTERSPRITEATLASREGISTERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSpriteAtlasRegistered = ::System::Void (*)(void*, ::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*);
    struct Hook_OnSpriteAtlasRegistered { static constexpr ::std::uintptr_t rva = 0x21650C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSpriteAtlasRegistered"; using Fn = Fn_OnSpriteAtlasRegistered; };
    ::System::Void OnSpriteAtlasRegistered(::UnityEngine::U2D::SpriteAtlas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_TILEMAPRENDERER_ONSPRITEATLASREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_TILEMAPRENDERER_ONSPRITEATLASREGISTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TilemapRenderer) == 0x18, "TilemapRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Tilemaps
