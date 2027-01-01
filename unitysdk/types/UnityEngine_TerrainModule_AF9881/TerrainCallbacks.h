#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RectInt.h"

#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINCALLBACKS_INVOKEHEIGHTMAPCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x21645610)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINCALLBACKS_INVOKETEXTURECHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x21645730)

namespace UnityEngine::Experimental::TerrainAPI {
namespace offsets {
struct TerrainCallbacks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_textureChanged = 0x250u;
    static constexpr ::std::uint32_t kStatic_heightmapChanged = 0x258u;
    static constexpr ::std::uintptr_t kRva_InvokeHeightmapChangedCallback = 0x21645610u;
    static constexpr ::std::uintptr_t kRva_InvokeTextureChangedCallback = 0x21645730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainCallbacks_TypeDefinitionIndex = 5354u;
#pragma pack(push, 1)
class TerrainCallbacks : public ::Il2CppObject {
public:
    using HeightmapChangedCallback = ::UnityEngine::Experimental::TerrainAPI::TerrainCallbacks__HeightmapChangedCallback;
    using TextureChangedCallback = ::UnityEngine::Experimental::TerrainAPI::TerrainCallbacks__TextureChangedCallback;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Experimental::TerrainAPI::TerrainCallbacks__TextureChangedCallback** StaticGet_textureChanged() noexcept {
        return reinterpret_cast<::UnityEngine::Experimental::TerrainAPI::TerrainCallbacks__TextureChangedCallback**>(::Il2CppClass::GetStaticFieldFromIndex(TerrainCallbacks_TypeDefinitionIndex, 0x250u));
    }
    [[nodiscard]] static ::UnityEngine::Experimental::TerrainAPI::TerrainCallbacks__HeightmapChangedCallback** StaticGet_heightmapChanged() noexcept {
        return reinterpret_cast<::UnityEngine::Experimental::TerrainAPI::TerrainCallbacks__HeightmapChangedCallback**>(::Il2CppClass::GetStaticFieldFromIndex(TerrainCallbacks_TypeDefinitionIndex, 0x258u));
    }
    using Fn_InvokeHeightmapChangedCallback = ::System::Void (*)(::UnityEngine::TerrainData*, ::UnityEngine::RectInt, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InvokeHeightmapChangedCallback { static constexpr ::std::uintptr_t rva = 0x21645610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeHeightmapChangedCallback"; using Fn = Fn_InvokeHeightmapChangedCallback; };
    static ::System::Void InvokeHeightmapChangedCallback(::UnityEngine::TerrainData* a1, ::UnityEngine::RectInt a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINCALLBACKS_INVOKEHEIGHTMAPCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::TerrainData*, ::UnityEngine::RectInt, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINCALLBACKS_INVOKEHEIGHTMAPCHANGEDCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeTextureChangedCallback = ::System::Void (*)(::UnityEngine::TerrainData*, ::System::String*, ::UnityEngine::RectInt, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InvokeTextureChangedCallback { static constexpr ::std::uintptr_t rva = 0x21645730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeTextureChangedCallback"; using Fn = Fn_InvokeTextureChangedCallback; };
    static ::System::Void InvokeTextureChangedCallback(::UnityEngine::TerrainData* a1, ::System::String* a2, ::UnityEngine::RectInt a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINCALLBACKS_INVOKETEXTURECHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::TerrainData*, ::System::String*, ::UnityEngine::RectInt, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINCALLBACKS_INVOKETEXTURECHANGEDCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainCallbacks) == 0x10, "TerrainCallbacks size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::TerrainAPI
