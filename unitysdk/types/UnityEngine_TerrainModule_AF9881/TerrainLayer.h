#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_TERRAINLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x216492D0)
#define UNITYENGINE_TERRAINLAYER_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x216492E0)
#define UNITYENGINE_TERRAINLAYER_GET_DIFFUSETEXTURE_OFFSET UNITYSDK_OFFSET(0x216492F0)
#define UNITYENGINE_TERRAINLAYER_SET_DIFFUSETEXTURE_OFFSET UNITYSDK_OFFSET(0x21649300)
#define UNITYENGINE_TERRAINLAYER_GET_NORMALMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x21649310)
#define UNITYENGINE_TERRAINLAYER_SET_NORMALMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x21649320)
#define UNITYENGINE_TERRAINLAYER_GET_MASKMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x21649330)
#define UNITYENGINE_TERRAINLAYER_SET_MASKMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x21649340)
#define UNITYENGINE_TERRAINLAYER_GET_TILESIZE_OFFSET UNITYSDK_OFFSET(0x21649350)
#define UNITYENGINE_TERRAINLAYER_SET_TILESIZE_OFFSET UNITYSDK_OFFSET(0x21649390)
#define UNITYENGINE_TERRAINLAYER_GET_TILEOFFSET_OFFSET UNITYSDK_OFFSET(0x216493C0)
#define UNITYENGINE_TERRAINLAYER_SET_TILEOFFSET_OFFSET UNITYSDK_OFFSET(0x21649400)
#define UNITYENGINE_TERRAINLAYER_GET_SPECULAR_OFFSET UNITYSDK_OFFSET(0x21649430)
#define UNITYENGINE_TERRAINLAYER_SET_SPECULAR_OFFSET UNITYSDK_OFFSET(0x21649480)
#define UNITYENGINE_TERRAINLAYER_GET_METALLIC_OFFSET UNITYSDK_OFFSET(0x216494A0)
#define UNITYENGINE_TERRAINLAYER_SET_METALLIC_OFFSET UNITYSDK_OFFSET(0x216494B0)
#define UNITYENGINE_TERRAINLAYER_GET_SMOOTHNESS_OFFSET UNITYSDK_OFFSET(0x216494C0)
#define UNITYENGINE_TERRAINLAYER_SET_SMOOTHNESS_OFFSET UNITYSDK_OFFSET(0x216494D0)
#define UNITYENGINE_TERRAINLAYER_SET_NORMALSCALE_OFFSET UNITYSDK_OFFSET(0x216494E0)
#define UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMIN_OFFSET UNITYSDK_OFFSET(0x216494F0)
#define UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMAX_OFFSET UNITYSDK_OFFSET(0x21649510)
#define UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMIN_OFFSET UNITYSDK_OFFSET(0x21649530)
#define UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMAX_OFFSET UNITYSDK_OFFSET(0x21649550)
#define UNITYENGINE_TERRAINLAYER_GET_TILESIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21649380)
#define UNITYENGINE_TERRAINLAYER_SET_TILESIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x216493B0)
#define UNITYENGINE_TERRAINLAYER_GET_TILEOFFSET_INJECTED_OFFSET UNITYSDK_OFFSET(0x216493F0)
#define UNITYENGINE_TERRAINLAYER_SET_TILEOFFSET_INJECTED_OFFSET UNITYSDK_OFFSET(0x21649420)
#define UNITYENGINE_TERRAINLAYER_GET_SPECULAR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21649470)
#define UNITYENGINE_TERRAINLAYER_SET_SPECULAR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21649490)
#define UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMIN_INJECTED_OFFSET UNITYSDK_OFFSET(0x21649500)
#define UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMAX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21649520)
#define UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMIN_INJECTED_OFFSET UNITYSDK_OFFSET(0x21649540)
#define UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMAX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21649560)

namespace UnityEngine {
namespace offsets {
struct TerrainLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5353u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216492D0u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x216492E0u;
    static constexpr ::std::uintptr_t kRva_get_diffuseTexture = 0x216492F0u;
    static constexpr ::std::uintptr_t kRva_set_diffuseTexture = 0x21649300u;
    static constexpr ::std::uintptr_t kRva_get_normalMapTexture = 0x21649310u;
    static constexpr ::std::uintptr_t kRva_set_normalMapTexture = 0x21649320u;
    static constexpr ::std::uintptr_t kRva_get_maskMapTexture = 0x21649330u;
    static constexpr ::std::uintptr_t kRva_set_maskMapTexture = 0x21649340u;
    static constexpr ::std::uintptr_t kRva_get_tileSize = 0x21649350u;
    static constexpr ::std::uintptr_t kRva_set_tileSize = 0x21649390u;
    static constexpr ::std::uintptr_t kRva_get_tileOffset = 0x216493C0u;
    static constexpr ::std::uintptr_t kRva_set_tileOffset = 0x21649400u;
    static constexpr ::std::uintptr_t kRva_get_specular = 0x21649430u;
    static constexpr ::std::uintptr_t kRva_set_specular = 0x21649480u;
    static constexpr ::std::uintptr_t kRva_get_metallic = 0x216494A0u;
    static constexpr ::std::uintptr_t kRva_set_metallic = 0x216494B0u;
    static constexpr ::std::uintptr_t kRva_get_smoothness = 0x216494C0u;
    static constexpr ::std::uintptr_t kRva_set_smoothness = 0x216494D0u;
    static constexpr ::std::uintptr_t kRva_set_normalScale = 0x216494E0u;
    static constexpr ::std::uintptr_t kRva_set_diffuseRemapMin = 0x216494F0u;
    static constexpr ::std::uintptr_t kRva_set_diffuseRemapMax = 0x21649510u;
    static constexpr ::std::uintptr_t kRva_set_maskMapRemapMin = 0x21649530u;
    static constexpr ::std::uintptr_t kRva_set_maskMapRemapMax = 0x21649550u;
    static constexpr ::std::uintptr_t kRva_get_tileSize_Injected = 0x21649380u;
    static constexpr ::std::uintptr_t kRva_set_tileSize_Injected = 0x216493B0u;
    static constexpr ::std::uintptr_t kRva_get_tileOffset_Injected = 0x216493F0u;
    static constexpr ::std::uintptr_t kRva_set_tileOffset_Injected = 0x21649420u;
    static constexpr ::std::uintptr_t kRva_get_specular_Injected = 0x21649470u;
    static constexpr ::std::uintptr_t kRva_set_specular_Injected = 0x21649490u;
    static constexpr ::std::uintptr_t kRva_set_diffuseRemapMin_Injected = 0x21649500u;
    static constexpr ::std::uintptr_t kRva_set_diffuseRemapMax_Injected = 0x21649520u;
    static constexpr ::std::uintptr_t kRva_set_maskMapRemapMin_Injected = 0x21649540u;
    static constexpr ::std::uintptr_t kRva_set_maskMapRemapMax_Injected = 0x21649560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainLayer_TypeDefinitionIndex = 5353u;
#pragma pack(push, 1)
class TerrainLayer : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216492D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::TerrainLayer*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x216492E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::TerrainLayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::TerrainLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_diffuseTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_diffuseTexture { static constexpr ::std::uintptr_t rva = 0x216492F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_diffuseTexture"; using Fn = Fn_get_diffuseTexture; };
    ::UnityEngine::Texture2D* get_diffuseTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_DIFFUSETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_DIFFUSETEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_diffuseTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_set_diffuseTexture { static constexpr ::std::uintptr_t rva = 0x21649300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_diffuseTexture"; using Fn = Fn_set_diffuseTexture; };
    ::System::Void set_diffuseTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_DIFFUSETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_DIFFUSETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normalMapTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalMapTexture { static constexpr ::std::uintptr_t rva = 0x21649310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalMapTexture"; using Fn = Fn_get_normalMapTexture; };
    ::UnityEngine::Texture2D* get_normalMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_NORMALMAPTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_NORMALMAPTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalMapTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_set_normalMapTexture { static constexpr ::std::uintptr_t rva = 0x21649320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalMapTexture"; using Fn = Fn_set_normalMapTexture; };
    ::System::Void set_normalMapTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_NORMALMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_NORMALMAPTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maskMapTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskMapTexture { static constexpr ::std::uintptr_t rva = 0x21649330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskMapTexture"; using Fn = Fn_get_maskMapTexture; };
    ::UnityEngine::Texture2D* get_maskMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_MASKMAPTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_MASKMAPTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maskMapTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_set_maskMapTexture { static constexpr ::std::uintptr_t rva = 0x21649340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskMapTexture"; using Fn = Fn_set_maskMapTexture; };
    ::System::Void set_maskMapTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_MASKMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_MASKMAPTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tileSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tileSize { static constexpr ::std::uintptr_t rva = 0x21649350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tileSize"; using Fn = Fn_get_tileSize; };
    ::UnityEngine::Vector2 get_tileSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_TILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_TILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tileSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_tileSize { static constexpr ::std::uintptr_t rva = 0x21649390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tileSize"; using Fn = Fn_set_tileSize; };
    ::System::Void set_tileSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_TILESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_TILESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tileOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tileOffset { static constexpr ::std::uintptr_t rva = 0x216493C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tileOffset"; using Fn = Fn_get_tileOffset; };
    ::UnityEngine::Vector2 get_tileOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_TILEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_TILEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tileOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_tileOffset { static constexpr ::std::uintptr_t rva = 0x21649400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tileOffset"; using Fn = Fn_set_tileOffset; };
    ::System::Void set_tileOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_TILEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_TILEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_specular = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_specular { static constexpr ::std::uintptr_t rva = 0x21649430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_specular"; using Fn = Fn_get_specular; };
    ::UnityEngine::Color get_specular(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_SPECULAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_SPECULAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_specular = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_specular { static constexpr ::std::uintptr_t rva = 0x21649480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_specular"; using Fn = Fn_set_specular; };
    ::System::Void set_specular(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_SPECULAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_SPECULAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_metallic = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_metallic { static constexpr ::std::uintptr_t rva = 0x216494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_metallic"; using Fn = Fn_get_metallic; };
    ::System::Single get_metallic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_METALLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_METALLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_metallic = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_metallic { static constexpr ::std::uintptr_t rva = 0x216494B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_metallic"; using Fn = Fn_set_metallic; };
    ::System::Void set_metallic(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_METALLIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_METALLIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_smoothness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_smoothness { static constexpr ::std::uintptr_t rva = 0x216494C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_smoothness"; using Fn = Fn_get_smoothness; };
    ::System::Single get_smoothness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_SMOOTHNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_SMOOTHNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_smoothness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_smoothness { static constexpr ::std::uintptr_t rva = 0x216494D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_smoothness"; using Fn = Fn_set_smoothness; };
    ::System::Void set_smoothness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_SMOOTHNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_SMOOTHNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_normalScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_normalScale { static constexpr ::std::uintptr_t rva = 0x216494E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalScale"; using Fn = Fn_set_normalScale; };
    ::System::Void set_normalScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_NORMALSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_NORMALSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_diffuseRemapMin = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_diffuseRemapMin { static constexpr ::std::uintptr_t rva = 0x216494F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_diffuseRemapMin"; using Fn = Fn_set_diffuseRemapMin; };
    ::System::Void set_diffuseRemapMin(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_diffuseRemapMax = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_diffuseRemapMax { static constexpr ::std::uintptr_t rva = 0x21649510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_diffuseRemapMax"; using Fn = Fn_set_diffuseRemapMax; };
    ::System::Void set_diffuseRemapMax(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_maskMapRemapMin = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_maskMapRemapMin { static constexpr ::std::uintptr_t rva = 0x21649530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskMapRemapMin"; using Fn = Fn_set_maskMapRemapMin; };
    ::System::Void set_maskMapRemapMin(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_maskMapRemapMax = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_maskMapRemapMax { static constexpr ::std::uintptr_t rva = 0x21649550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskMapRemapMax"; using Fn = Fn_set_maskMapRemapMax; };
    ::System::Void set_maskMapRemapMax(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tileSize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_tileSize_Injected { static constexpr ::std::uintptr_t rva = 0x21649380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tileSize_Injected"; using Fn = Fn_get_tileSize_Injected; };
    ::System::Void get_tileSize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_TILESIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_TILESIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_tileSize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_tileSize_Injected { static constexpr ::std::uintptr_t rva = 0x216493B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tileSize_Injected"; using Fn = Fn_set_tileSize_Injected; };
    ::System::Void set_tileSize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_TILESIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_TILESIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tileOffset_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_tileOffset_Injected { static constexpr ::std::uintptr_t rva = 0x216493F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tileOffset_Injected"; using Fn = Fn_get_tileOffset_Injected; };
    ::System::Void get_tileOffset_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_TILEOFFSET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_TILEOFFSET_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_tileOffset_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_tileOffset_Injected { static constexpr ::std::uintptr_t rva = 0x21649420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tileOffset_Injected"; using Fn = Fn_set_tileOffset_Injected; };
    ::System::Void set_tileOffset_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_TILEOFFSET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_TILEOFFSET_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_specular_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_specular_Injected { static constexpr ::std::uintptr_t rva = 0x21649470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_specular_Injected"; using Fn = Fn_get_specular_Injected; };
    ::System::Void get_specular_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_GET_SPECULAR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_GET_SPECULAR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_specular_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_specular_Injected { static constexpr ::std::uintptr_t rva = 0x21649490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_specular_Injected"; using Fn = Fn_set_specular_Injected; };
    ::System::Void set_specular_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_SPECULAR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_SPECULAR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_diffuseRemapMin_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_set_diffuseRemapMin_Injected { static constexpr ::std::uintptr_t rva = 0x21649500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_diffuseRemapMin_Injected"; using Fn = Fn_set_diffuseRemapMin_Injected; };
    ::System::Void set_diffuseRemapMin_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMIN_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMIN_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_diffuseRemapMax_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_set_diffuseRemapMax_Injected { static constexpr ::std::uintptr_t rva = 0x21649520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_diffuseRemapMax_Injected"; using Fn = Fn_set_diffuseRemapMax_Injected; };
    ::System::Void set_diffuseRemapMax_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMAX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_DIFFUSEREMAPMAX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_maskMapRemapMin_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_set_maskMapRemapMin_Injected { static constexpr ::std::uintptr_t rva = 0x21649540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskMapRemapMin_Injected"; using Fn = Fn_set_maskMapRemapMin_Injected; };
    ::System::Void set_maskMapRemapMin_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMIN_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMIN_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_maskMapRemapMax_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_set_maskMapRemapMax_Injected { static constexpr ::std::uintptr_t rva = 0x21649560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskMapRemapMax_Injected"; using Fn = Fn_set_maskMapRemapMax_Injected; };
    ::System::Void set_maskMapRemapMax_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMAX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINLAYER_SET_MASKMAPREMAPMAX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainLayer) == 0x18, "TerrainLayer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
