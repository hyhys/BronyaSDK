#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_U2D_SPRITEATLAS_CTOR_OFFSET UNITYSDK_OFFSET(0x215E1610)
#define UNITYENGINE_U2D_SPRITEATLAS_GET_ISVARIANT_OFFSET UNITYSDK_OFFSET(0x215E1580)
#define UNITYENGINE_U2D_SPRITEATLAS_GET_TAG_OFFSET UNITYSDK_OFFSET(0x215E1590)
#define UNITYENGINE_U2D_SPRITEATLAS_GET_SPRITECOUNT_OFFSET UNITYSDK_OFFSET(0x215E15A0)
#define UNITYENGINE_U2D_SPRITEATLAS_CANBINDTO_OFFSET UNITYSDK_OFFSET(0x215E15B0)
#define UNITYENGINE_U2D_SPRITEATLAS_GETSPRITE_OFFSET UNITYSDK_OFFSET(0x215E15C0)
#define UNITYENGINE_U2D_SPRITEATLAS_GETSPRITES_OFFSET UNITYSDK_OFFSET(0x215E15D0)
#define UNITYENGINE_U2D_SPRITEATLAS_GETSPRITES_OFFSET_2 UNITYSDK_OFFSET(0x215E15F0)
#define UNITYENGINE_U2D_SPRITEATLAS_GETSPRITESSCRIPTING_OFFSET UNITYSDK_OFFSET(0x215E15E0)
#define UNITYENGINE_U2D_SPRITEATLAS_GETSPRITESWITHNAMESCRIPTING_OFFSET UNITYSDK_OFFSET(0x215E1600)

namespace UnityEngine::U2D {
namespace offsets {
struct SpriteAtlas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4425u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E1610u;
    static constexpr ::std::uintptr_t kRva_get_isVariant = 0x215E1580u;
    static constexpr ::std::uintptr_t kRva_get_tag = 0x215E1590u;
    static constexpr ::std::uintptr_t kRva_get_spriteCount = 0x215E15A0u;
    static constexpr ::std::uintptr_t kRva_CanBindTo = 0x215E15B0u;
    static constexpr ::std::uintptr_t kRva_GetSprite = 0x215E15C0u;
    static constexpr ::std::uintptr_t kRva_GetSprites = 0x215E15D0u;
    static constexpr ::std::uintptr_t kRva_GetSprites_2 = 0x215E15F0u;
    static constexpr ::std::uintptr_t kRva_GetSpritesScripting = 0x215E15E0u;
    static constexpr ::std::uintptr_t kRva_GetSpritesWithNameScripting = 0x215E1600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteAtlas_TypeDefinitionIndex = 4425u;
#pragma pack(push, 1)
class SpriteAtlas : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isVariant = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isVariant { static constexpr ::std::uintptr_t rva = 0x215E1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isVariant"; using Fn = Fn_get_isVariant; };
    ::System::Boolean get_isVariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_GET_ISVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_GET_ISVARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tag { static constexpr ::std::uintptr_t rva = 0x215E1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tag"; using Fn = Fn_get_tag; };
    ::System::String* get_tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_spriteCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteCount { static constexpr ::std::uintptr_t rva = 0x215E15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteCount"; using Fn = Fn_get_spriteCount; };
    ::System::Int32 get_spriteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_GET_SPRITECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_GET_SPRITECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanBindTo = ::System::Boolean (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_CanBindTo { static constexpr ::std::uintptr_t rva = 0x215E15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBindTo"; using Fn = Fn_CanBindTo; };
    ::System::Boolean CanBindTo(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_CANBINDTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_CANBINDTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSprite = ::UnityEngine::Sprite* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSprite { static constexpr ::std::uintptr_t rva = 0x215E15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSprite"; using Fn = Fn_GetSprite; };
    ::UnityEngine::Sprite* GetSprite(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_GETSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_GETSPRITE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSprites = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*);
    struct Hook_GetSprites { static constexpr ::std::uintptr_t rva = 0x215E15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSprites"; using Fn = Fn_GetSprites; };
    ::System::Int32 GetSprites(::Il2CppArray<::UnityEngine::Sprite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_GETSPRITES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_GETSPRITES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSprites_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSprites_2 { static constexpr ::std::uintptr_t rva = 0x215E15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSprites"; using Fn = Fn_GetSprites_2; };
    ::System::Int32 GetSprites_2(::Il2CppArray<::UnityEngine::Sprite*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_GETSPRITES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_GETSPRITES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSpritesScripting = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*);
    struct Hook_GetSpritesScripting { static constexpr ::std::uintptr_t rva = 0x215E15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpritesScripting"; using Fn = Fn_GetSpritesScripting; };
    ::System::Int32 GetSpritesScripting(::Il2CppArray<::UnityEngine::Sprite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_GETSPRITESSCRIPTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_GETSPRITESSCRIPTING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpritesWithNameScripting = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSpritesWithNameScripting { static constexpr ::std::uintptr_t rva = 0x215E1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpritesWithNameScripting"; using Fn = Fn_GetSpritesWithNameScripting; };
    ::System::Int32 GetSpritesWithNameScripting(::Il2CppArray<::UnityEngine::Sprite*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLAS_GETSPRITESWITHNAMESCRIPTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLAS_GETSPRITESWITHNAMESCRIPTING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteAtlas) == 0x18, "SpriteAtlas size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::U2D
