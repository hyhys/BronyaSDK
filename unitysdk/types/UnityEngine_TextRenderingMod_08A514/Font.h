#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_FONT_CTOR_OFFSET UNITYSDK_OFFSET(0x2164D140)
#define UNITYENGINE_FONT_ADD_TEXTUREREBUILT_OFFSET UNITYSDK_OFFSET(0x2164CFD0)
#define UNITYENGINE_FONT_REMOVE_TEXTUREREBUILT_OFFSET UNITYSDK_OFFSET(0x2164D060)
#define UNITYENGINE_FONT_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x2164D0F0)
#define UNITYENGINE_FONT_GET_FONTNAMES_OFFSET UNITYSDK_OFFSET(0x2164D100)
#define UNITYENGINE_FONT_GET_DYNAMIC_OFFSET UNITYSDK_OFFSET(0x2164D110)
#define UNITYENGINE_FONT_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x2164D120)
#define UNITYENGINE_FONT_SET_TEXTUREGROWSIZE_OFFSET UNITYSDK_OFFSET(0x2164D130)
#define UNITYENGINE_FONT_INVOKETEXTUREREBUILT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2164D160)
#define UNITYENGINE_FONT_HASCHARACTER_OFFSET UNITYSDK_OFFSET(0x2164D1D0)
#define UNITYENGINE_FONT_HASCHARACTER_OFFSET_2 UNITYSDK_OFFSET(0x2164D1E0)
#define UNITYENGINE_FONT_INTERNAL_CREATEFONT_OFFSET UNITYSDK_OFFSET(0x2164D150)
#define UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET UNITYSDK_OFFSET(0x2164D1F0)
#define UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET_2 UNITYSDK_OFFSET(0x2164D200)
#define UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET_3 UNITYSDK_OFFSET(0x2164D220)
#define UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_OFFSET UNITYSDK_OFFSET(0x2164D240)
#define UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x2164D250)
#define UNITYENGINE_FONT_UPDATEFONTTEXTURE_OFFSET UNITYSDK_OFFSET(0x2164D260)

namespace UnityEngine {
namespace offsets {
struct Font_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5078u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FontTextureRebuildCallback = 0x18u;
    static constexpr ::std::uint32_t kStatic_textureRebuilt = 0x1F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2164D140u;
    static constexpr ::std::uintptr_t kRva_add_textureRebuilt = 0x2164CFD0u;
    static constexpr ::std::uintptr_t kRva_remove_textureRebuilt = 0x2164D060u;
    static constexpr ::std::uintptr_t kRva_get_material = 0x2164D0F0u;
    static constexpr ::std::uintptr_t kRva_get_fontNames = 0x2164D100u;
    static constexpr ::std::uintptr_t kRva_get_dynamic = 0x2164D110u;
    static constexpr ::std::uintptr_t kRva_get_fontSize = 0x2164D120u;
    static constexpr ::std::uintptr_t kRva_set_textureGrowSize = 0x2164D130u;
    static constexpr ::std::uintptr_t kRva_InvokeTextureRebuilt_Internal = 0x2164D160u;
    static constexpr ::std::uintptr_t kRva_HasCharacter = 0x2164D1D0u;
    static constexpr ::std::uintptr_t kRva_HasCharacter_2 = 0x2164D1E0u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateFont = 0x2164D150u;
    static constexpr ::std::uintptr_t kRva_GetCharacterInfo = 0x2164D1F0u;
    static constexpr ::std::uintptr_t kRva_GetCharacterInfo_2 = 0x2164D200u;
    static constexpr ::std::uintptr_t kRva_GetCharacterInfo_3 = 0x2164D220u;
    static constexpr ::std::uintptr_t kRva_RequestCharactersInTexture = 0x2164D240u;
    static constexpr ::std::uintptr_t kRva_RequestCharactersInTexture_2 = 0x2164D250u;
    static constexpr ::std::uintptr_t kRva_UpdateFontTexture = 0x2164D260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Font_TypeDefinitionIndex = 5078u;
#pragma pack(push, 1)
class Font : public ::UnityEngine::Object {
public:
    using FontTextureRebuildCallback = ::UnityEngine::Font__FontTextureRebuildCallback;
    ::UnityEngine::Font__FontTextureRebuildCallback* m_FontTextureRebuildCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_textureRebuilt() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Font_TypeDefinitionIndex, 0x1F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2164D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_textureRebuilt = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_textureRebuilt { static constexpr ::std::uintptr_t rva = 0x2164CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_textureRebuilt"; using Fn = Fn_add_textureRebuilt; };
    static ::System::Void add_textureRebuilt(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_ADD_TEXTUREREBUILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_ADD_TEXTUREREBUILT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_textureRebuilt = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_textureRebuilt { static constexpr ::std::uintptr_t rva = 0x2164D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_textureRebuilt"; using Fn = Fn_remove_textureRebuilt; };
    static ::System::Void remove_textureRebuilt(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_REMOVE_TEXTUREREBUILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_REMOVE_TEXTUREREBUILT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x2164D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fontNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontNames { static constexpr ::std::uintptr_t rva = 0x2164D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontNames"; using Fn = Fn_get_fontNames; };
    ::Il2CppArray<::System::String*>* get_fontNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_GET_FONTNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_GET_FONTNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_dynamic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_dynamic { static constexpr ::std::uintptr_t rva = 0x2164D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dynamic"; using Fn = Fn_get_dynamic; };
    ::System::Boolean get_dynamic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_GET_DYNAMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_GET_DYNAMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fontSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSize { static constexpr ::std::uintptr_t rva = 0x2164D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontSize"; using Fn = Fn_get_fontSize; };
    ::System::Int32 get_fontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_GET_FONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_GET_FONTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textureGrowSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_textureGrowSize { static constexpr ::std::uintptr_t rva = 0x2164D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textureGrowSize"; using Fn = Fn_set_textureGrowSize; };
    ::System::Void set_textureGrowSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_SET_TEXTUREGROWSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_SET_TEXTUREGROWSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeTextureRebuilt_Internal = ::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_InvokeTextureRebuilt_Internal { static constexpr ::std::uintptr_t rva = 0x2164D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeTextureRebuilt_Internal"; using Fn = Fn_InvokeTextureRebuilt_Internal; };
    static ::System::Void InvokeTextureRebuilt_Internal(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_INVOKETEXTUREREBUILT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_INVOKETEXTUREREBUILT_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasCharacter = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_HasCharacter { static constexpr ::std::uintptr_t rva = 0x2164D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCharacter"; using Fn = Fn_HasCharacter; };
    ::System::Boolean HasCharacter(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_HASCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_HASCHARACTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasCharacter_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasCharacter_2 { static constexpr ::std::uintptr_t rva = 0x2164D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCharacter"; using Fn = Fn_HasCharacter_2; };
    ::System::Boolean HasCharacter_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_HASCHARACTER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_HASCHARACTER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_CreateFont = ::System::Void (*)(::UnityEngine::Font*, ::System::String*, const ::MethodInfo*);
    struct Hook_Internal_CreateFont { static constexpr ::std::uintptr_t rva = 0x2164D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateFont"; using Fn = Fn_Internal_CreateFont; };
    static ::System::Void Internal_CreateFont(::UnityEngine::Font* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_INTERNAL_CREATEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Font*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_INTERNAL_CREATEFONT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCharacterInfo = ::System::Boolean (*)(void*, ::System::Char, ::UnityEngine::CharacterInfo*, ::System::Int32, ::UnityEngine::FontStyle, const ::MethodInfo*);
    struct Hook_GetCharacterInfo { static constexpr ::std::uintptr_t rva = 0x2164D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterInfo"; using Fn = Fn_GetCharacterInfo; };
    ::System::Boolean GetCharacterInfo(::System::Char a1, ::UnityEngine::CharacterInfo* a2, ::System::Int32 a3, ::UnityEngine::FontStyle a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::UnityEngine::CharacterInfo*, ::System::Int32, ::UnityEngine::FontStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCharacterInfo_2 = ::System::Boolean (*)(void*, ::System::Char, ::UnityEngine::CharacterInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharacterInfo_2 { static constexpr ::std::uintptr_t rva = 0x2164D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterInfo"; using Fn = Fn_GetCharacterInfo_2; };
    ::System::Boolean GetCharacterInfo_2(::System::Char a1, ::UnityEngine::CharacterInfo* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::UnityEngine::CharacterInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCharacterInfo_3 = ::System::Boolean (*)(void*, ::System::Char, ::UnityEngine::CharacterInfo*, const ::MethodInfo*);
    struct Hook_GetCharacterInfo_3 { static constexpr ::std::uintptr_t rva = 0x2164D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterInfo"; using Fn = Fn_GetCharacterInfo_3; };
    ::System::Boolean GetCharacterInfo_3(::System::Char a1, ::UnityEngine::CharacterInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::UnityEngine::CharacterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestCharactersInTexture = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::UnityEngine::FontStyle, const ::MethodInfo*);
    struct Hook_RequestCharactersInTexture { static constexpr ::std::uintptr_t rva = 0x2164D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCharactersInTexture"; using Fn = Fn_RequestCharactersInTexture; };
    ::System::Void RequestCharactersInTexture(::System::String* a1, ::System::Int32 a2, ::UnityEngine::FontStyle a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::UnityEngine::FontStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestCharactersInTexture_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestCharactersInTexture_2 { static constexpr ::std::uintptr_t rva = 0x2164D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCharactersInTexture"; using Fn = Fn_RequestCharactersInTexture_2; };
    ::System::Void RequestCharactersInTexture_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFontTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFontTexture { static constexpr ::std::uintptr_t rva = 0x2164D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFontTexture"; using Fn = Fn_UpdateFontTexture; };
    ::System::Void UpdateFontTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FONT_UPDATEFONTTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FONT_UPDATEFONTTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Font) == 0x20, "Font size mismatch");
static_assert(offsetof(Font, m_FontTextureRebuildCallback) == 0x18, "Font.m_FontTextureRebuildCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
