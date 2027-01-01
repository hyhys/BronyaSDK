#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_SPRITE_CTOR_OFFSET UNITYSDK_OFFSET(0x215D5D60)
#define UNITYENGINE_SPRITE_GETPACKINGMODE_OFFSET UNITYSDK_OFFSET(0x215D5D70)
#define UNITYENGINE_SPRITE_GETPACKINGROTATION_OFFSET UNITYSDK_OFFSET(0x215D5D80)
#define UNITYENGINE_SPRITE_GETTEXTURERECT_OFFSET UNITYSDK_OFFSET(0x215D5D90)
#define UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_OFFSET UNITYSDK_OFFSET(0x215D5DE0)
#define UNITYENGINE_SPRITE_GETINNERUVS_OFFSET UNITYSDK_OFFSET(0x215D5E20)
#define UNITYENGINE_SPRITE_GETOUTERUVS_OFFSET UNITYSDK_OFFSET(0x215D5E70)
#define UNITYENGINE_SPRITE_GETPADDING_OFFSET UNITYSDK_OFFSET(0x215D5EC0)
#define UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_OFFSET UNITYSDK_OFFSET(0x215D5F10)
#define UNITYENGINE_SPRITE_CREATESPRITE_OFFSET UNITYSDK_OFFSET(0x215D5F40)
#define UNITYENGINE_SPRITE_GETPACKED_OFFSET UNITYSDK_OFFSET(0x215D5FA0)
#define UNITYENGINE_SPRITE_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x215D5FB0)
#define UNITYENGINE_SPRITE_GET_RECT_OFFSET UNITYSDK_OFFSET(0x215D6010)
#define UNITYENGINE_SPRITE_GET_BORDER_OFFSET UNITYSDK_OFFSET(0x215D6060)
#define UNITYENGINE_SPRITE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x215D60B0)
#define UNITYENGINE_SPRITE_GET_PIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x215D60C0)
#define UNITYENGINE_SPRITE_GET_SPRITEATLASTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x215D60D0)
#define UNITYENGINE_SPRITE_GET_ASSOCIATEDALPHASPLITTEXTURE_OFFSET UNITYSDK_OFFSET(0x215D60E0)
#define UNITYENGINE_SPRITE_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0x215D60F0)
#define UNITYENGINE_SPRITE_GET_PADDINGALPHA_OFFSET UNITYSDK_OFFSET(0x215D6130)
#define UNITYENGINE_SPRITE_GET_PACKED_OFFSET UNITYSDK_OFFSET(0x215D6140)
#define UNITYENGINE_SPRITE_GET_PACKINGMODE_OFFSET UNITYSDK_OFFSET(0x215D6160)
#define UNITYENGINE_SPRITE_GET_PACKINGROTATION_OFFSET UNITYSDK_OFFSET(0x215D6170)
#define UNITYENGINE_SPRITE_GET_TEXTURERECT_OFFSET UNITYSDK_OFFSET(0x215D6180)
#define UNITYENGINE_SPRITE_GET_TEXTURERECTOFFSET_OFFSET UNITYSDK_OFFSET(0x215D61F0)
#define UNITYENGINE_SPRITE_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x215D6250)
#define UNITYENGINE_SPRITE_GET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x215D6260)
#define UNITYENGINE_SPRITE_GET_UV_OFFSET UNITYSDK_OFFSET(0x215D6270)
#define UNITYENGINE_SPRITE_GET_UVWITHOUTUPLOAD_OFFSET UNITYSDK_OFFSET(0x215D6280)
#define UNITYENGINE_SPRITE_GETPHYSICSSHAPECOUNT_OFFSET UNITYSDK_OFFSET(0x215D6290)
#define UNITYENGINE_SPRITE_GETPHYSICSSHAPEPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x215D62A0)
#define UNITYENGINE_SPRITE_INTERNAL_GETPHYSICSSHAPEPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x215D6360)
#define UNITYENGINE_SPRITE_GETPHYSICSSHAPE_OFFSET UNITYSDK_OFFSET(0x215D6370)
#define UNITYENGINE_SPRITE_GETPHYSICSSHAPEIMPL_OFFSET UNITYSDK_OFFSET(0x215D6450)
#define UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_OFFSET UNITYSDK_OFFSET(0x215D6460)
#define UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPECOUNT_OFFSET UNITYSDK_OFFSET(0x215D6A90)
#define UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_OFFSET_2 UNITYSDK_OFFSET(0x215D6AA0)
#define UNITYENGINE_SPRITE_OVERRIDEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x215D6AB0)
#define UNITYENGINE_SPRITE_CREATE_OFFSET UNITYSDK_OFFSET(0x215D6AC0)
#define UNITYENGINE_SPRITE_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x215D6AF0)
#define UNITYENGINE_SPRITE_CREATE_OFFSET_3 UNITYSDK_OFFSET(0x215D6B20)
#define UNITYENGINE_SPRITE_CREATE_OFFSET_4 UNITYSDK_OFFSET(0x215D6E30)
#define UNITYENGINE_SPRITE_CREATE_OFFSET_5 UNITYSDK_OFFSET(0x215D6E90)
#define UNITYENGINE_SPRITE_CREATE_OFFSET_6 UNITYSDK_OFFSET(0x215D6EE0)
#define UNITYENGINE_SPRITE_CREATE_OFFSET_7 UNITYSDK_OFFSET(0x215D6F30)
#define UNITYENGINE_SPRITE_CREATE_OFFSET_8 UNITYSDK_OFFSET(0x215D6F80)
#define UNITYENGINE_SPRITE_GETTEXTURERECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D5DD0)
#define UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D5E10)
#define UNITYENGINE_SPRITE_GETINNERUVS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D5E60)
#define UNITYENGINE_SPRITE_GETOUTERUVS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D5EB0)
#define UNITYENGINE_SPRITE_GETPADDING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D5F00)
#define UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D5F30)
#define UNITYENGINE_SPRITE_CREATESPRITE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D5F90)
#define UNITYENGINE_SPRITE_GET_BOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D6000)
#define UNITYENGINE_SPRITE_GET_RECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D6050)
#define UNITYENGINE_SPRITE_GET_BORDER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D60A0)
#define UNITYENGINE_SPRITE_GET_PIVOT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D6120)

namespace UnityEngine {
namespace offsets {
struct Sprite_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4420u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D5D60u;
    static constexpr ::std::uintptr_t kRva_GetPackingMode = 0x215D5D70u;
    static constexpr ::std::uintptr_t kRva_GetPackingRotation = 0x215D5D80u;
    static constexpr ::std::uintptr_t kRva_GetTextureRect = 0x215D5D90u;
    static constexpr ::std::uintptr_t kRva_GetTextureRectOffset = 0x215D5DE0u;
    static constexpr ::std::uintptr_t kRva_GetInnerUVs = 0x215D5E20u;
    static constexpr ::std::uintptr_t kRva_GetOuterUVs = 0x215D5E70u;
    static constexpr ::std::uintptr_t kRva_GetPadding = 0x215D5EC0u;
    static constexpr ::std::uintptr_t kRva_CreateSpriteWithoutTextureScripting = 0x215D5F10u;
    static constexpr ::std::uintptr_t kRva_CreateSprite = 0x215D5F40u;
    static constexpr ::std::uintptr_t kRva_GetPacked = 0x215D5FA0u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0x215D5FB0u;
    static constexpr ::std::uintptr_t kRva_get_rect = 0x215D6010u;
    static constexpr ::std::uintptr_t kRva_get_border = 0x215D6060u;
    static constexpr ::std::uintptr_t kRva_get_texture = 0x215D60B0u;
    static constexpr ::std::uintptr_t kRva_get_pixelsPerUnit = 0x215D60C0u;
    static constexpr ::std::uintptr_t kRva_get_spriteAtlasTextureScale = 0x215D60D0u;
    static constexpr ::std::uintptr_t kRva_get_associatedAlphaSplitTexture = 0x215D60E0u;
    static constexpr ::std::uintptr_t kRva_get_pivot = 0x215D60F0u;
    static constexpr ::std::uintptr_t kRva_get_paddingAlpha = 0x215D6130u;
    static constexpr ::std::uintptr_t kRva_get_packed = 0x215D6140u;
    static constexpr ::std::uintptr_t kRva_get_packingMode = 0x215D6160u;
    static constexpr ::std::uintptr_t kRva_get_packingRotation = 0x215D6170u;
    static constexpr ::std::uintptr_t kRva_get_textureRect = 0x215D6180u;
    static constexpr ::std::uintptr_t kRva_get_textureRectOffset = 0x215D61F0u;
    static constexpr ::std::uintptr_t kRva_get_vertices = 0x215D6250u;
    static constexpr ::std::uintptr_t kRva_get_triangles = 0x215D6260u;
    static constexpr ::std::uintptr_t kRva_get_uv = 0x215D6270u;
    static constexpr ::std::uintptr_t kRva_get_uvWithoutUpload = 0x215D6280u;
    static constexpr ::std::uintptr_t kRva_GetPhysicsShapeCount = 0x215D6290u;
    static constexpr ::std::uintptr_t kRva_GetPhysicsShapePointCount = 0x215D62A0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetPhysicsShapePointCount = 0x215D6360u;
    static constexpr ::std::uintptr_t kRva_GetPhysicsShape = 0x215D6370u;
    static constexpr ::std::uintptr_t kRva_GetPhysicsShapeImpl = 0x215D6450u;
    static constexpr ::std::uintptr_t kRva_OverridePhysicsShape = 0x215D6460u;
    static constexpr ::std::uintptr_t kRva_OverridePhysicsShapeCount = 0x215D6A90u;
    static constexpr ::std::uintptr_t kRva_OverridePhysicsShape_2 = 0x215D6AA0u;
    static constexpr ::std::uintptr_t kRva_OverrideGeometry = 0x215D6AB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x215D6AC0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x215D6AF0u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0x215D6B20u;
    static constexpr ::std::uintptr_t kRva_Create_4 = 0x215D6E30u;
    static constexpr ::std::uintptr_t kRva_Create_5 = 0x215D6E90u;
    static constexpr ::std::uintptr_t kRva_Create_6 = 0x215D6EE0u;
    static constexpr ::std::uintptr_t kRva_Create_7 = 0x215D6F30u;
    static constexpr ::std::uintptr_t kRva_Create_8 = 0x215D6F80u;
    static constexpr ::std::uintptr_t kRva_GetTextureRect_Injected = 0x215D5DD0u;
    static constexpr ::std::uintptr_t kRva_GetTextureRectOffset_Injected = 0x215D5E10u;
    static constexpr ::std::uintptr_t kRva_GetInnerUVs_Injected = 0x215D5E60u;
    static constexpr ::std::uintptr_t kRva_GetOuterUVs_Injected = 0x215D5EB0u;
    static constexpr ::std::uintptr_t kRva_GetPadding_Injected = 0x215D5F00u;
    static constexpr ::std::uintptr_t kRva_CreateSpriteWithoutTextureScripting_Injected = 0x215D5F30u;
    static constexpr ::std::uintptr_t kRva_CreateSprite_Injected = 0x215D5F90u;
    static constexpr ::std::uintptr_t kRva_get_bounds_Injected = 0x215D6000u;
    static constexpr ::std::uintptr_t kRva_get_rect_Injected = 0x215D6050u;
    static constexpr ::std::uintptr_t kRva_get_border_Injected = 0x215D60A0u;
    static constexpr ::std::uintptr_t kRva_get_pivot_Injected = 0x215D6120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Sprite_TypeDefinitionIndex = 4420u;
#pragma pack(push, 1)
class Sprite : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPackingMode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPackingMode { static constexpr ::std::uintptr_t rva = 0x215D5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPackingMode"; using Fn = Fn_GetPackingMode; };
    ::System::Int32 GetPackingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPACKINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPACKINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPackingRotation = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPackingRotation { static constexpr ::std::uintptr_t rva = 0x215D5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPackingRotation"; using Fn = Fn_GetPackingRotation; };
    ::System::Int32 GetPackingRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPACKINGROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPACKINGROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextureRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextureRect { static constexpr ::std::uintptr_t rva = 0x215D5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureRect"; using Fn = Fn_GetTextureRect; };
    ::UnityEngine::Rect GetTextureRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETTEXTURERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETTEXTURERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextureRectOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextureRectOffset { static constexpr ::std::uintptr_t rva = 0x215D5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureRectOffset"; using Fn = Fn_GetTextureRectOffset; };
    ::UnityEngine::Vector2 GetTextureRectOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInnerUVs = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::SpriteRenderDataMode, const ::MethodInfo*);
    struct Hook_GetInnerUVs { static constexpr ::std::uintptr_t rva = 0x215D5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInnerUVs"; using Fn = Fn_GetInnerUVs; };
    ::UnityEngine::Vector4 GetInnerUVs(::UnityEngine::SpriteRenderDataMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETINNERUVS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::SpriteRenderDataMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETINNERUVS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOuterUVs = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::SpriteRenderDataMode, const ::MethodInfo*);
    struct Hook_GetOuterUVs { static constexpr ::std::uintptr_t rva = 0x215D5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOuterUVs"; using Fn = Fn_GetOuterUVs; };
    ::UnityEngine::Vector4 GetOuterUVs(::UnityEngine::SpriteRenderDataMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETOUTERUVS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::SpriteRenderDataMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETOUTERUVS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPadding = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::SpriteRenderDataMode, const ::MethodInfo*);
    struct Hook_GetPadding { static constexpr ::std::uintptr_t rva = 0x215D5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPadding"; using Fn = Fn_GetPadding; };
    ::UnityEngine::Vector4 GetPadding(::UnityEngine::SpriteRenderDataMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::SpriteRenderDataMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPADDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateSpriteWithoutTextureScripting = ::UnityEngine::Sprite* (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_CreateSpriteWithoutTextureScripting { static constexpr ::std::uintptr_t rva = 0x215D5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSpriteWithoutTextureScripting"; using Fn = Fn_CreateSpriteWithoutTextureScripting; };
    static ::UnityEngine::Sprite* CreateSpriteWithoutTextureScripting(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::UnityEngine::Texture2D* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateSprite = ::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSprite { static constexpr ::std::uintptr_t rva = 0x215D5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSprite"; using Fn = Fn_CreateSprite; };
    static ::UnityEngine::Sprite* CreateSprite(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, ::System::Single a4, ::System::UInt32 a5, ::UnityEngine::SpriteMeshType a6, ::UnityEngine::Vector4 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATESPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATESPRITE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetPacked = ::System::Int32 (*)(void*, ::UnityEngine::SpriteRenderDataMode, const ::MethodInfo*);
    struct Hook_GetPacked { static constexpr ::std::uintptr_t rva = 0x215D5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPacked"; using Fn = Fn_GetPacked; };
    ::System::Int32 GetPacked(::UnityEngine::SpriteRenderDataMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPACKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::SpriteRenderDataMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPACKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0x215D5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rect { static constexpr ::std::uintptr_t rva = 0x215D6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect"; using Fn = Fn_get_rect; };
    ::UnityEngine::Rect get_rect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_RECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_RECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_border = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_border { static constexpr ::std::uintptr_t rva = 0x215D6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_border"; using Fn = Fn_get_border; };
    ::UnityEngine::Vector4 get_border(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_BORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_BORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_texture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_texture { static constexpr ::std::uintptr_t rva = 0x215D60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texture"; using Fn = Fn_get_texture; };
    ::UnityEngine::Texture2D* get_texture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_TEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_TEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x215D60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelsPerUnit"; using Fn = Fn_get_pixelsPerUnit; };
    ::System::Single get_pixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_PIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_PIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_spriteAtlasTextureScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteAtlasTextureScale { static constexpr ::std::uintptr_t rva = 0x215D60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteAtlasTextureScale"; using Fn = Fn_get_spriteAtlasTextureScale; };
    ::System::Single get_spriteAtlasTextureScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_SPRITEATLASTEXTURESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_SPRITEATLASTEXTURESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_associatedAlphaSplitTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_associatedAlphaSplitTexture { static constexpr ::std::uintptr_t rva = 0x215D60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_associatedAlphaSplitTexture"; using Fn = Fn_get_associatedAlphaSplitTexture; };
    ::UnityEngine::Texture2D* get_associatedAlphaSplitTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_ASSOCIATEDALPHASPLITTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_ASSOCIATEDALPHASPLITTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pivot = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivot { static constexpr ::std::uintptr_t rva = 0x215D60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivot"; using Fn = Fn_get_pivot; };
    ::UnityEngine::Vector2 get_pivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_PIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_PIVOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_paddingAlpha = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_paddingAlpha { static constexpr ::std::uintptr_t rva = 0x215D6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_paddingAlpha"; using Fn = Fn_get_paddingAlpha; };
    ::System::UInt32 get_paddingAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_PADDINGALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_PADDINGALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_packed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_packed { static constexpr ::std::uintptr_t rva = 0x215D6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_packed"; using Fn = Fn_get_packed; };
    ::System::Boolean get_packed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_PACKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_PACKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_packingMode = ::UnityEngine::SpritePackingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_packingMode { static constexpr ::std::uintptr_t rva = 0x215D6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_packingMode"; using Fn = Fn_get_packingMode; };
    ::UnityEngine::SpritePackingMode get_packingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_PACKINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpritePackingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_PACKINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_packingRotation = ::UnityEngine::SpritePackingRotation (*)(void*, const ::MethodInfo*);
    struct Hook_get_packingRotation { static constexpr ::std::uintptr_t rva = 0x215D6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_packingRotation"; using Fn = Fn_get_packingRotation; };
    ::UnityEngine::SpritePackingRotation get_packingRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_PACKINGROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpritePackingRotation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_PACKINGROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_textureRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureRect { static constexpr ::std::uintptr_t rva = 0x215D6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureRect"; using Fn = Fn_get_textureRect; };
    ::UnityEngine::Rect get_textureRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_TEXTURERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_TEXTURERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_textureRectOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureRectOffset { static constexpr ::std::uintptr_t rva = 0x215D61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureRectOffset"; using Fn = Fn_get_textureRectOffset; };
    ::UnityEngine::Vector2 get_textureRectOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_TEXTURERECTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_TEXTURERECTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vertices = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertices { static constexpr ::std::uintptr_t rva = 0x215D6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertices"; using Fn = Fn_get_vertices; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_vertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_VERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_VERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_triangles = ::Il2CppArray<::System::UInt16>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_triangles { static constexpr ::std::uintptr_t rva = 0x215D6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triangles"; using Fn = Fn_get_triangles; };
    ::Il2CppArray<::System::UInt16>* get_triangles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_TRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt16>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_TRIANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uv = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv { static constexpr ::std::uintptr_t rva = 0x215D6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv"; using Fn = Fn_get_uv; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_UV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_UV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvWithoutUpload = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvWithoutUpload { static constexpr ::std::uintptr_t rva = 0x215D6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvWithoutUpload"; using Fn = Fn_get_uvWithoutUpload; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_uvWithoutUpload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_UVWITHOUTUPLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_UVWITHOUTUPLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPhysicsShapeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhysicsShapeCount { static constexpr ::std::uintptr_t rva = 0x215D6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhysicsShapeCount"; using Fn = Fn_GetPhysicsShapeCount; };
    ::System::Int32 GetPhysicsShapeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPHYSICSSHAPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPHYSICSSHAPECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPhysicsShapePointCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPhysicsShapePointCount { static constexpr ::std::uintptr_t rva = 0x215D62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhysicsShapePointCount"; using Fn = Fn_GetPhysicsShapePointCount; };
    ::System::Int32 GetPhysicsShapePointCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPHYSICSSHAPEPOINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPHYSICSSHAPEPOINTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_GetPhysicsShapePointCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetPhysicsShapePointCount { static constexpr ::std::uintptr_t rva = 0x215D6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetPhysicsShapePointCount"; using Fn = Fn_Internal_GetPhysicsShapePointCount; };
    ::System::Int32 Internal_GetPhysicsShapePointCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_INTERNAL_GETPHYSICSSHAPEPOINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_INTERNAL_GETPHYSICSSHAPEPOINTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhysicsShape = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetPhysicsShape { static constexpr ::std::uintptr_t rva = 0x215D6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhysicsShape"; using Fn = Fn_GetPhysicsShape; };
    ::System::Int32 GetPhysicsShape(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPHYSICSSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPHYSICSSHAPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPhysicsShapeImpl = ::System::Void (*)(::UnityEngine::Sprite*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetPhysicsShapeImpl { static constexpr ::std::uintptr_t rva = 0x215D6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhysicsShapeImpl"; using Fn = Fn_GetPhysicsShapeImpl; };
    static ::System::Void GetPhysicsShapeImpl(::UnityEngine::Sprite* a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::Vector2>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPHYSICSSHAPEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Sprite*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPHYSICSSHAPEIMPL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OverridePhysicsShape = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OverridePhysicsShape { static constexpr ::std::uintptr_t rva = 0x215D6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverridePhysicsShape"; using Fn = Fn_OverridePhysicsShape; };
    ::System::Void OverridePhysicsShape(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverridePhysicsShapeCount = ::System::Void (*)(::UnityEngine::Sprite*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OverridePhysicsShapeCount { static constexpr ::std::uintptr_t rva = 0x215D6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverridePhysicsShapeCount"; using Fn = Fn_OverridePhysicsShapeCount; };
    static ::System::Void OverridePhysicsShapeCount(::UnityEngine::Sprite* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Sprite*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPECOUNT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OverridePhysicsShape_2 = ::System::Void (*)(::UnityEngine::Sprite*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OverridePhysicsShape_2 { static constexpr ::std::uintptr_t rva = 0x215D6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverridePhysicsShape"; using Fn = Fn_OverridePhysicsShape_2; };
    static ::System::Void OverridePhysicsShape_2(::UnityEngine::Sprite* a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Sprite*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OverrideGeometry = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::UInt16>*, const ::MethodInfo*);
    struct Hook_OverrideGeometry { static constexpr ::std::uintptr_t rva = 0x215D6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideGeometry"; using Fn = Fn_OverrideGeometry; };
    ::System::Void OverrideGeometry(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppArray<::System::UInt16>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_OVERRIDEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::UInt16>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_OVERRIDEGEOMETRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Sprite* (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x215D6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Sprite* Create(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::UnityEngine::Texture2D* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create_2 = ::UnityEngine::Sprite* (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x215D6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::UnityEngine::Sprite* Create_2(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_3 = ::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0x215D6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::UnityEngine::Sprite* Create_3(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, ::System::Single a4, ::System::UInt32 a5, ::UnityEngine::SpriteMeshType a6, ::UnityEngine::Vector4 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Create_4 = ::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_Create_4 { static constexpr ::std::uintptr_t rva = 0x215D6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_4; };
    static ::UnityEngine::Sprite* Create_4(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, ::System::Single a4, ::System::UInt32 a5, ::UnityEngine::SpriteMeshType a6, ::UnityEngine::Vector4 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATE_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Create_5 = ::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, const ::MethodInfo*);
    struct Hook_Create_5 { static constexpr ::std::uintptr_t rva = 0x215D6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_5; };
    static ::UnityEngine::Sprite* Create_5(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, ::System::Single a4, ::System::UInt32 a5, ::UnityEngine::SpriteMeshType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATE_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Create_6 = ::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_6 { static constexpr ::std::uintptr_t rva = 0x215D6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_6; };
    static ::UnityEngine::Sprite* Create_6(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, ::System::Single a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATE_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create_7 = ::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_Create_7 { static constexpr ::std::uintptr_t rva = 0x215D6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_7; };
    static ::UnityEngine::Sprite* Create_7(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATE_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create_8 = ::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Create_8 { static constexpr ::std::uintptr_t rva = 0x215D6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_8; };
    static ::UnityEngine::Sprite* Create_8(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATE_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATE_OFFSET_8);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTextureRect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_GetTextureRect_Injected { static constexpr ::std::uintptr_t rva = 0x215D5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureRect_Injected"; using Fn = Fn_GetTextureRect_Injected; };
    ::System::Void GetTextureRect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETTEXTURERECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETTEXTURERECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextureRectOffset_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetTextureRectOffset_Injected { static constexpr ::std::uintptr_t rva = 0x215D5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureRectOffset_Injected"; using Fn = Fn_GetTextureRectOffset_Injected; };
    ::System::Void GetTextureRectOffset_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInnerUVs_Injected = ::System::Void (*)(void*, ::UnityEngine::SpriteRenderDataMode, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetInnerUVs_Injected { static constexpr ::std::uintptr_t rva = 0x215D5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInnerUVs_Injected"; using Fn = Fn_GetInnerUVs_Injected; };
    ::System::Void GetInnerUVs_Injected(::UnityEngine::SpriteRenderDataMode a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETINNERUVS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteRenderDataMode, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETINNERUVS_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOuterUVs_Injected = ::System::Void (*)(void*, ::UnityEngine::SpriteRenderDataMode, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetOuterUVs_Injected { static constexpr ::std::uintptr_t rva = 0x215D5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOuterUVs_Injected"; using Fn = Fn_GetOuterUVs_Injected; };
    ::System::Void GetOuterUVs_Injected(::UnityEngine::SpriteRenderDataMode a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETOUTERUVS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteRenderDataMode, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETOUTERUVS_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPadding_Injected = ::System::Void (*)(void*, ::UnityEngine::SpriteRenderDataMode, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetPadding_Injected { static constexpr ::std::uintptr_t rva = 0x215D5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPadding_Injected"; using Fn = Fn_GetPadding_Injected; };
    ::System::Void GetPadding_Injected(::UnityEngine::SpriteRenderDataMode a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GETPADDING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteRenderDataMode, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GETPADDING_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateSpriteWithoutTextureScripting_Injected = ::UnityEngine::Sprite* (*)(::UnityEngine::Rect*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_CreateSpriteWithoutTextureScripting_Injected { static constexpr ::std::uintptr_t rva = 0x215D5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSpriteWithoutTextureScripting_Injected"; using Fn = Fn_CreateSpriteWithoutTextureScripting_Injected; };
    static ::UnityEngine::Sprite* CreateSpriteWithoutTextureScripting_Injected(::UnityEngine::Rect* a1, ::UnityEngine::Vector2* a2, ::System::Single a3, ::UnityEngine::Texture2D* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Rect*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateSprite_Injected = ::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect*, ::UnityEngine::Vector2*, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSprite_Injected { static constexpr ::std::uintptr_t rva = 0x215D5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSprite_Injected"; using Fn = Fn_CreateSprite_Injected; };
    static ::UnityEngine::Sprite* CreateSprite_Injected(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect* a2, ::UnityEngine::Vector2* a3, ::System::Single a4, ::System::UInt32 a5, ::UnityEngine::SpriteMeshType a6, ::UnityEngine::Vector4* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_CREATESPRITE_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect*, ::UnityEngine::Vector2*, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_CREATESPRITE_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_bounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_get_bounds_Injected { static constexpr ::std::uintptr_t rva = 0x215D6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds_Injected"; using Fn = Fn_get_bounds_Injected; };
    ::System::Void get_bounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_BOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_BOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_rect_Injected { static constexpr ::std::uintptr_t rva = 0x215D6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect_Injected"; using Fn = Fn_get_rect_Injected; };
    ::System::Void get_rect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_RECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_RECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_border_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_get_border_Injected { static constexpr ::std::uintptr_t rva = 0x215D60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_border_Injected"; using Fn = Fn_get_border_Injected; };
    ::System::Void get_border_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_BORDER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_BORDER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivot_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_pivot_Injected { static constexpr ::std::uintptr_t rva = 0x215D6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivot_Injected"; using Fn = Fn_get_pivot_Injected; };
    ::System::Void get_pivot_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITE_GET_PIVOT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITE_GET_PIVOT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Sprite) == 0x18, "Sprite size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
