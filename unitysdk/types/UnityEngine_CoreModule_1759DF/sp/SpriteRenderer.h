#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_SPRITERENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x215D7280)
#define UNITYENGINE_SPRITERENDERER_GET_SHOULDSUPPORTTILING_OFFSET UNITYSDK_OFFSET(0x215D6FD0)
#define UNITYENGINE_SPRITERENDERER_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0x215D6FE0)
#define UNITYENGINE_SPRITERENDERER_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x215D6FF0)
#define UNITYENGINE_SPRITERENDERER_GET_DRAWMODE_OFFSET UNITYSDK_OFFSET(0x215D7000)
#define UNITYENGINE_SPRITERENDERER_SET_DRAWMODE_OFFSET UNITYSDK_OFFSET(0x215D7010)
#define UNITYENGINE_SPRITERENDERER_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x215D7020)
#define UNITYENGINE_SPRITERENDERER_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x215D7060)
#define UNITYENGINE_SPRITERENDERER_GET_ADAPTIVEMODETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x215D7090)
#define UNITYENGINE_SPRITERENDERER_SET_ADAPTIVEMODETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x215D70A0)
#define UNITYENGINE_SPRITERENDERER_GET_TILEMODE_OFFSET UNITYSDK_OFFSET(0x215D70B0)
#define UNITYENGINE_SPRITERENDERER_SET_TILEMODE_OFFSET UNITYSDK_OFFSET(0x215D70C0)
#define UNITYENGINE_SPRITERENDERER_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x215D70D0)
#define UNITYENGINE_SPRITERENDERER_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x215D7120)
#define UNITYENGINE_SPRITERENDERER_GET_MASKINTERACTION_OFFSET UNITYSDK_OFFSET(0x215D7140)
#define UNITYENGINE_SPRITERENDERER_SET_MASKINTERACTION_OFFSET UNITYSDK_OFFSET(0x215D7150)
#define UNITYENGINE_SPRITERENDERER_GET_FLIPX_OFFSET UNITYSDK_OFFSET(0x215D7160)
#define UNITYENGINE_SPRITERENDERER_SET_FLIPX_OFFSET UNITYSDK_OFFSET(0x215D7170)
#define UNITYENGINE_SPRITERENDERER_GET_FLIPY_OFFSET UNITYSDK_OFFSET(0x215D7180)
#define UNITYENGINE_SPRITERENDERER_SET_FLIPY_OFFSET UNITYSDK_OFFSET(0x215D7190)
#define UNITYENGINE_SPRITERENDERER_GET_SPRITESORTPOINT_OFFSET UNITYSDK_OFFSET(0x215D71A0)
#define UNITYENGINE_SPRITERENDERER_SET_SPRITESORTPOINT_OFFSET UNITYSDK_OFFSET(0x215D71B0)
#define UNITYENGINE_SPRITERENDERER_INTERNAL_GETSPRITEBOUNDS_OFFSET UNITYSDK_OFFSET(0x215D71C0)
#define UNITYENGINE_SPRITERENDERER_GETSPRITEBOUNDS_OFFSET UNITYSDK_OFFSET(0x215D7220)
#define UNITYENGINE_SPRITERENDERER_GET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D7050)
#define UNITYENGINE_SPRITERENDERER_SET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D7080)
#define UNITYENGINE_SPRITERENDERER_GET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D7110)
#define UNITYENGINE_SPRITERENDERER_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D7130)
#define UNITYENGINE_SPRITERENDERER_INTERNAL_GETSPRITEBOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D7210)

namespace UnityEngine {
namespace offsets {
struct SpriteRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4414u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D7280u;
    static constexpr ::std::uintptr_t kRva_get_shouldSupportTiling = 0x215D6FD0u;
    static constexpr ::std::uintptr_t kRva_get_sprite = 0x215D6FE0u;
    static constexpr ::std::uintptr_t kRva_set_sprite = 0x215D6FF0u;
    static constexpr ::std::uintptr_t kRva_get_drawMode = 0x215D7000u;
    static constexpr ::std::uintptr_t kRva_set_drawMode = 0x215D7010u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x215D7020u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x215D7060u;
    static constexpr ::std::uintptr_t kRva_get_adaptiveModeThreshold = 0x215D7090u;
    static constexpr ::std::uintptr_t kRva_set_adaptiveModeThreshold = 0x215D70A0u;
    static constexpr ::std::uintptr_t kRva_get_tileMode = 0x215D70B0u;
    static constexpr ::std::uintptr_t kRva_set_tileMode = 0x215D70C0u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x215D70D0u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x215D7120u;
    static constexpr ::std::uintptr_t kRva_get_maskInteraction = 0x215D7140u;
    static constexpr ::std::uintptr_t kRva_set_maskInteraction = 0x215D7150u;
    static constexpr ::std::uintptr_t kRva_get_flipX = 0x215D7160u;
    static constexpr ::std::uintptr_t kRva_set_flipX = 0x215D7170u;
    static constexpr ::std::uintptr_t kRva_get_flipY = 0x215D7180u;
    static constexpr ::std::uintptr_t kRva_set_flipY = 0x215D7190u;
    static constexpr ::std::uintptr_t kRva_get_spriteSortPoint = 0x215D71A0u;
    static constexpr ::std::uintptr_t kRva_set_spriteSortPoint = 0x215D71B0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetSpriteBounds = 0x215D71C0u;
    static constexpr ::std::uintptr_t kRva_GetSpriteBounds = 0x215D7220u;
    static constexpr ::std::uintptr_t kRva_get_size_Injected = 0x215D7050u;
    static constexpr ::std::uintptr_t kRva_set_size_Injected = 0x215D7080u;
    static constexpr ::std::uintptr_t kRva_get_color_Injected = 0x215D7110u;
    static constexpr ::std::uintptr_t kRva_set_color_Injected = 0x215D7130u;
    static constexpr ::std::uintptr_t kRva_Internal_GetSpriteBounds_Injected = 0x215D7210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteRenderer_TypeDefinitionIndex = 4414u;
#pragma pack(push, 1)
class SpriteRenderer : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shouldSupportTiling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_shouldSupportTiling { static constexpr ::std::uintptr_t rva = 0x215D6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shouldSupportTiling"; using Fn = Fn_get_shouldSupportTiling; };
    ::System::Boolean get_shouldSupportTiling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_SHOULDSUPPORTTILING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_SHOULDSUPPORTTILING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sprite { static constexpr ::std::uintptr_t rva = 0x215D6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sprite"; using Fn = Fn_get_sprite; };
    ::UnityEngine::Sprite* get_sprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_SPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_SPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_sprite { static constexpr ::std::uintptr_t rva = 0x215D6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sprite"; using Fn = Fn_set_sprite; };
    ::System::Void set_sprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_SPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_SPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_drawMode = ::UnityEngine::SpriteDrawMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_drawMode { static constexpr ::std::uintptr_t rva = 0x215D7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_drawMode"; using Fn = Fn_get_drawMode; };
    ::UnityEngine::SpriteDrawMode get_drawMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_DRAWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpriteDrawMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_DRAWMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_drawMode = ::System::Void (*)(void*, ::UnityEngine::SpriteDrawMode, const ::MethodInfo*);
    struct Hook_set_drawMode { static constexpr ::std::uintptr_t rva = 0x215D7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_drawMode"; using Fn = Fn_set_drawMode; };
    ::System::Void set_drawMode(::UnityEngine::SpriteDrawMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_DRAWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteDrawMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_DRAWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x215D7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector2 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x215D7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_adaptiveModeThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_adaptiveModeThreshold { static constexpr ::std::uintptr_t rva = 0x215D7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_adaptiveModeThreshold"; using Fn = Fn_get_adaptiveModeThreshold; };
    ::System::Single get_adaptiveModeThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_ADAPTIVEMODETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_ADAPTIVEMODETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_adaptiveModeThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_adaptiveModeThreshold { static constexpr ::std::uintptr_t rva = 0x215D70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_adaptiveModeThreshold"; using Fn = Fn_set_adaptiveModeThreshold; };
    ::System::Void set_adaptiveModeThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_ADAPTIVEMODETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_ADAPTIVEMODETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tileMode = ::UnityEngine::SpriteTileMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_tileMode { static constexpr ::std::uintptr_t rva = 0x215D70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tileMode"; using Fn = Fn_get_tileMode; };
    ::UnityEngine::SpriteTileMode get_tileMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_TILEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpriteTileMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_TILEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tileMode = ::System::Void (*)(void*, ::UnityEngine::SpriteTileMode, const ::MethodInfo*);
    struct Hook_set_tileMode { static constexpr ::std::uintptr_t rva = 0x215D70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tileMode"; using Fn = Fn_set_tileMode; };
    ::System::Void set_tileMode(::UnityEngine::SpriteTileMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_TILEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteTileMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_TILEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x215D70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x215D7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maskInteraction = ::UnityEngine::SpriteMaskInteraction (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskInteraction { static constexpr ::std::uintptr_t rva = 0x215D7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskInteraction"; using Fn = Fn_get_maskInteraction; };
    ::UnityEngine::SpriteMaskInteraction get_maskInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_MASKINTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpriteMaskInteraction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_MASKINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maskInteraction = ::System::Void (*)(void*, ::UnityEngine::SpriteMaskInteraction, const ::MethodInfo*);
    struct Hook_set_maskInteraction { static constexpr ::std::uintptr_t rva = 0x215D7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskInteraction"; using Fn = Fn_set_maskInteraction; };
    ::System::Void set_maskInteraction(::UnityEngine::SpriteMaskInteraction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_MASKINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteMaskInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_MASKINTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flipX = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_flipX { static constexpr ::std::uintptr_t rva = 0x215D7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flipX"; using Fn = Fn_get_flipX; };
    ::System::Boolean get_flipX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_FLIPX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_FLIPX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flipX = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_flipX { static constexpr ::std::uintptr_t rva = 0x215D7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flipX"; using Fn = Fn_set_flipX; };
    ::System::Void set_flipX(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_FLIPX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_FLIPX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flipY = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_flipY { static constexpr ::std::uintptr_t rva = 0x215D7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flipY"; using Fn = Fn_get_flipY; };
    ::System::Boolean get_flipY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_FLIPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_FLIPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flipY = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_flipY { static constexpr ::std::uintptr_t rva = 0x215D7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flipY"; using Fn = Fn_set_flipY; };
    ::System::Void set_flipY(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_FLIPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_FLIPY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteSortPoint = ::UnityEngine::SpriteSortPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteSortPoint { static constexpr ::std::uintptr_t rva = 0x215D71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteSortPoint"; using Fn = Fn_get_spriteSortPoint; };
    ::UnityEngine::SpriteSortPoint get_spriteSortPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_SPRITESORTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpriteSortPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_SPRITESORTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteSortPoint = ::System::Void (*)(void*, ::UnityEngine::SpriteSortPoint, const ::MethodInfo*);
    struct Hook_set_spriteSortPoint { static constexpr ::std::uintptr_t rva = 0x215D71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteSortPoint"; using Fn = Fn_set_spriteSortPoint; };
    ::System::Void set_spriteSortPoint(::UnityEngine::SpriteSortPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_SPRITESORTPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteSortPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_SPRITESORTPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_GetSpriteBounds = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::SpriteDrawMode, const ::MethodInfo*);
    struct Hook_Internal_GetSpriteBounds { static constexpr ::std::uintptr_t rva = 0x215D71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetSpriteBounds"; using Fn = Fn_Internal_GetSpriteBounds; };
    ::UnityEngine::Bounds Internal_GetSpriteBounds(::UnityEngine::SpriteDrawMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_INTERNAL_GETSPRITEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::SpriteDrawMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_INTERNAL_GETSPRITEBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpriteBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpriteBounds { static constexpr ::std::uintptr_t rva = 0x215D7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteBounds"; using Fn = Fn_GetSpriteBounds; };
    ::UnityEngine::Bounds GetSpriteBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GETSPRITEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GETSPRITEBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_size_Injected { static constexpr ::std::uintptr_t rva = 0x215D7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size_Injected"; using Fn = Fn_get_size_Injected; };
    ::System::Void get_size_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_size_Injected { static constexpr ::std::uintptr_t rva = 0x215D7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size_Injected"; using Fn = Fn_set_size_Injected; };
    ::System::Void set_size_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_color_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_color_Injected { static constexpr ::std::uintptr_t rva = 0x215D7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color_Injected"; using Fn = Fn_get_color_Injected; };
    ::System::Void get_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_GET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_GET_COLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_color_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_color_Injected { static constexpr ::std::uintptr_t rva = 0x215D7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color_Injected"; using Fn = Fn_set_color_Injected; };
    ::System::Void set_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_SET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_SET_COLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_GetSpriteBounds_Injected = ::System::Void (*)(void*, ::UnityEngine::SpriteDrawMode, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_Internal_GetSpriteBounds_Injected { static constexpr ::std::uintptr_t rva = 0x215D7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetSpriteBounds_Injected"; using Fn = Fn_Internal_GetSpriteBounds_Injected; };
    ::System::Void Internal_GetSpriteBounds_Injected(::UnityEngine::SpriteDrawMode a1, ::UnityEngine::Bounds* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITERENDERER_INTERNAL_GETSPRITEBOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteDrawMode, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITERENDERER_INTERNAL_GETSPRITEBOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteRenderer) == 0x18, "SpriteRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
