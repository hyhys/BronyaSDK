#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_CTOR_OFFSET UNITYSDK_OFFSET(0xED93B60)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xED93320)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0xED933A0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_SETCORNERS_OFFSET UNITYSDK_OFFSET(0xED933F0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xED93550)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GETSPRITESIZE_OFFSET UNITYSDK_OFFSET(0xED93A80)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct SectionFog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78074u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Corners = 0xF0u;
    static constexpr ::std::size_t kField_m_Sprite = 0xF8u;
    static constexpr ::std::size_t kField_m_TextureRotation = 0x100u;
    static constexpr ::std::size_t kField_m_SpaceWidth = 0x104u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED93B60u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0xED93320u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_get_defaultMaterial = 0xED933A0u;
    static constexpr int kSlot_get_defaultMaterial = 34;
    static constexpr ::std::uintptr_t kRva_SetCorners = 0xED933F0u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xED93550u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_m_GetSpriteSize = 0xED93A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SectionFog_TypeDefinitionIndex = 78074u;
#pragma pack(push, 1)
class SectionFog : public ::UnityEngine::UI::MaskableGraphic {
public:
    ::Il2CppArray<::UnityEngine::Vector2>* m_Corners; // 0xF0
    ::UnityEngine::Sprite* m_Sprite; // 0xF8
    ::System::Single m_TextureRotation; // 0x100
    ::UnityEngine::Vector2 m_SpaceWidth; // 0x104
    ::std::uint8_t _tail_pad_0x10C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED93B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0xED93320u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_defaultMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultMaterial { static constexpr ::std::uintptr_t rva = 0xED933A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_defaultMaterial"; using Fn = Fn_get_defaultMaterial; };
    ::UnityEngine::Material* get_defaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GET_DEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GET_DEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SetCorners = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetCorners { static constexpr ::std::uintptr_t rva = 0xED933F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCorners"; using Fn = Fn_SetCorners; };
    ::System::Void SetCorners(::Il2CppArray<::RPG::MVector2>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_SETCORNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_SETCORNERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xED93550u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_m_GetSpriteSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSpriteSize { static constexpr ::std::uintptr_t rva = 0xED93A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSpriteSize"; using Fn = Fn_m_GetSpriteSize; };
    ::UnityEngine::Vector2 m_GetSpriteSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GETSPRITESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONFOG_GETSPRITESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SectionFog) == 0x110, "SectionFog size mismatch");
static_assert(offsetof(SectionFog, m_Corners) == 0xF0, "SectionFog.m_Corners offset mismatch");
static_assert(offsetof(SectionFog, m_Sprite) == 0xF8, "SectionFog.m_Sprite offset mismatch");
static_assert(offsetof(SectionFog, m_TextureRotation) == 0x100, "SectionFog.m_TextureRotation offset mismatch");
static_assert(offsetof(SectionFog, m_SpaceWidth) == 0x104, "SectionFog.m_SpaceWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
