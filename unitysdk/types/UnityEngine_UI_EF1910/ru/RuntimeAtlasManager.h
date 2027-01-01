#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"

#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x216E14F0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x216E50A0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_INSERT_OFFSET UNITYSDK_OFFSET(0x216B18B0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEXINFO_OFFSET UNITYSDK_OFFSET(0x216B2350)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEX_OFFSET UNITYSDK_OFFSET(0x216A9510)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_ERASE_OFFSET UNITYSDK_OFFSET(0x216B1410)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_REGISTERFONTTEX_OFFSET UNITYSDK_OFFSET(0x216E0D20)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETFONTTEXINFO_OFFSET UNITYSDK_OFFSET(0x216E11D0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RELEASE_OFFSET UNITYSDK_OFFSET(0x216E33F0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_UNLOADUNUSED_OFFSET UNITYSDK_OFFSET(0x216E3CF0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEAVAILABLE_OFFSET UNITYSDK_OFFSET(0x216E42B0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEAVAILABLEIMPL_OFFSET UNITYSDK_OFFSET(0x216E3D00)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_INSERTIMPL_OFFSET UNITYSDK_OFFSET(0x216E02E0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPLOADTEXTURE_OFFSET UNITYSDK_OFFSET(0x216E4600)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEXINFOIMPL_OFFSET UNITYSDK_OFFSET(0x216E08F0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_ERASEIMPL_OFFSET UNITYSDK_OFFSET(0x216E0B40)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_GET_FULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0x216E4A00)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_REGISTERFONTTEXIMPL_OFFSET UNITYSDK_OFFSET(0x216E0DB0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEFONTTEXIMPL_OFFSET UNITYSDK_OFFSET(0x216E4DD0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETFONTTEXINFOIMPL_OFFSET UNITYSDK_OFFSET(0x216E1280)

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6836u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CopyShader = 0x10u;
    static constexpr ::std::size_t kField_m_CopyMat = 0x18u;
    static constexpr ::std::size_t kField_m_ClearTex = 0x20u;
    static constexpr ::std::size_t kField_m_LastUpdateFrame = 0x28u;
    static constexpr ::std::size_t kField_m_TrackedGraphic = 0x30u;
    static constexpr ::std::size_t kField_m_DefaultFormat = 0x38u;
    static constexpr ::std::size_t kField_m_PackedAtlas = 0x40u;
    static constexpr ::std::size_t kField_m_FontTex = 0x48u;
    static constexpr ::std::size_t kField_m_RuntimeAtlas = 0x50u;
    static constexpr ::std::size_t kField_k_PackedAtlasTexID = 0x58u;
    static constexpr ::std::size_t kField_k_FontTexID = 0x60u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x2BBC0u;
    static constexpr ::std::uint32_t kStatic_s_FullscreenMesh = 0x2BBC8u;
    static constexpr ::std::uint32_t kStatic_defaultSprite = 0x2BBD0u;
    static constexpr ::std::uint32_t kStatic_k_QueryMarker = 0x8EE0u;
    static constexpr ::std::uint32_t kStatic_k_UploadTexMarker = 0x8EE8u;
    static constexpr ::std::uint32_t kStatic_k_InsertMarker = 0x8EF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216E14F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216E50A0u;
    static constexpr ::std::uintptr_t kRva_Insert = 0x216B18B0u;
    static constexpr ::std::uintptr_t kRva_TryGetTexInfo = 0x216B2350u;
    static constexpr ::std::uintptr_t kRva_TryGetTex = 0x216A9510u;
    static constexpr ::std::uintptr_t kRva_Erase = 0x216B1410u;
    static constexpr ::std::uintptr_t kRva_RegisterFontTex = 0x216E0D20u;
    static constexpr ::std::uintptr_t kRva_TryGetFontTexInfo = 0x216E11D0u;
    static constexpr ::std::uintptr_t kRva_Release = 0x216E33F0u;
    static constexpr ::std::uintptr_t kRva_UnloadUnUsed = 0x216E3CF0u;
    static constexpr ::std::uintptr_t kRva_UpdateAvailable = 0x216E42B0u;
    static constexpr ::std::uintptr_t kRva_UpdateAvailableImpl = 0x216E3D00u;
    static constexpr ::std::uintptr_t kRva_InsertImpl = 0x216E02E0u;
    static constexpr ::std::uintptr_t kRva_UploadTexture = 0x216E4600u;
    static constexpr ::std::uintptr_t kRva_TryGetTexInfoImpl = 0x216E08F0u;
    static constexpr ::std::uintptr_t kRva_EraseImpl = 0x216E0B40u;
    static constexpr ::std::uintptr_t kRva_get_fullscreenMesh = 0x216E4A00u;
    static constexpr ::std::uintptr_t kRva_RegisterFontTexImpl = 0x216E0DB0u;
    static constexpr ::std::uintptr_t kRva_UpdateFontTexImpl = 0x216E4DD0u;
    static constexpr ::std::uintptr_t kRva_TryGetFontTexInfoImpl = 0x216E1280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager_TypeDefinitionIndex = 6836u;
#pragma pack(push, 1)
class RuntimeAtlasManager : public ::Il2CppObject {
public:
    using InsertionStatus = ::UnityEngine::UI::RuntimeAtlasManager__InsertionStatus;
    using RuntimeAtlas = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas;
    using PackedAtlas = ::UnityEngine::UI::RuntimeAtlasManager__PackedAtlas;
    using FontTex = ::UnityEngine::UI::RuntimeAtlasManager__FontTex;
    ::UnityEngine::ComputeShader* m_CopyShader; // 0x10
    ::UnityEngine::Material* m_CopyMat; // 0x18
    ::UnityEngine::Texture* m_ClearTex; // 0x20
    ::System::Int32 m_LastUpdateFrame; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppObject* m_TrackedGraphic; // 0x30
    ::UnityEngine::Experimental::Rendering::GraphicsFormat m_DefaultFormat; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::UnityEngine::UI::RuntimeAtlasManager__PackedAtlas*>* m_PackedAtlas; // 0x40
    ::Il2CppArray<::UnityEngine::UI::RuntimeAtlasManager__FontTex*>* m_FontTex; // 0x48
    ::Il2CppArray<::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas*>* m_RuntimeAtlas; // 0x50
    ::Il2CppArray<::System::Int32>* k_PackedAtlasTexID; // 0x58
    ::Il2CppArray<::System::Int32>* k_FontTexID; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::RuntimeAtlasManager** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::UI::RuntimeAtlasManager**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeAtlasManager_TypeDefinitionIndex, 0x2BBC0u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_FullscreenMesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeAtlasManager_TypeDefinitionIndex, 0x2BBC8u));
    }
    [[nodiscard]] static ::UnityEngine::Sprite** StaticGet_defaultSprite() noexcept {
        return reinterpret_cast<::UnityEngine::Sprite**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeAtlasManager_TypeDefinitionIndex, 0x2BBD0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_QueryMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeAtlasManager_TypeDefinitionIndex, 0x8EE0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UploadTexMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeAtlasManager_TypeDefinitionIndex, 0x8EE8u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_InsertMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeAtlasManager_TypeDefinitionIndex, 0x8EF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::UnityEngine::Material*, ::UnityEngine::Texture*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216E14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ComputeShader* a1, ::UnityEngine::Material* a2, ::UnityEngine::Texture* a3, ::UnityEngine::Sprite* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::UnityEngine::Material*, ::UnityEngine::Texture*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216E50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Insert = ::System::Boolean (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x216B18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    static ::System::Boolean Insert(::UnityEngine::Sprite* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_INSERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_INSERT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetTexInfo = ::System::Boolean (*)(::UnityEngine::UI::SpriteElement*, ::UnityEngine::Shader*, ::UnityEngine::UI::Graphic*, ::UnityEngine::Texture**, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetTexInfo { static constexpr ::std::uintptr_t rva = 0x216B2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTexInfo"; using Fn = Fn_TryGetTexInfo; };
    static ::System::Boolean TryGetTexInfo(::UnityEngine::UI::SpriteElement* a1, ::UnityEngine::Shader* a2, ::UnityEngine::UI::Graphic* a3, ::UnityEngine::Texture** a4, ::UnityEngine::Vector2* a5, ::UnityEngine::Vector2* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEXINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UI::SpriteElement*, ::UnityEngine::Shader*, ::UnityEngine::UI::Graphic*, ::UnityEngine::Texture**, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEXINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_TryGetTex = ::System::Boolean (*)(::UnityEngine::UI::SpriteElement*, ::UnityEngine::Texture**, const ::MethodInfo*);
    struct Hook_TryGetTex { static constexpr ::std::uintptr_t rva = 0x216A9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTex"; using Fn = Fn_TryGetTex; };
    static ::System::Boolean TryGetTex(::UnityEngine::UI::SpriteElement* a1, ::UnityEngine::Texture** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UI::SpriteElement*, ::UnityEngine::Texture**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Erase = ::System::Void (*)(::UnityEngine::UI::SpriteElement*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_Erase { static constexpr ::std::uintptr_t rva = 0x216B1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Erase"; using Fn = Fn_Erase; };
    static ::System::Void Erase(::UnityEngine::UI::SpriteElement* a1, ::UnityEngine::UI::Graphic* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_ERASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::SpriteElement*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_ERASE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterFontTex = ::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_RegisterFontTex { static constexpr ::std::uintptr_t rva = 0x216E0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFontTex"; using Fn = Fn_RegisterFontTex; };
    static ::System::Void RegisterFontTex(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_REGISTERFONTTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_REGISTERFONTTEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetFontTexInfo = ::System::Boolean (*)(::UnityEngine::Font*, ::UnityEngine::Texture**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetFontTexInfo { static constexpr ::std::uintptr_t rva = 0x216E11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFontTexInfo"; using Fn = Fn_TryGetFontTexInfo; };
    static ::System::Boolean TryGetFontTexInfo(::UnityEngine::Font* a1, ::UnityEngine::Texture** a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETFONTTEXINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Font*, ::UnityEngine::Texture**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETFONTTEXINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x216E33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadUnUsed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadUnUsed { static constexpr ::std::uintptr_t rva = 0x216E3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadUnUsed"; using Fn = Fn_UnloadUnUsed; };
    ::System::Void UnloadUnUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_UNLOADUNUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_UNLOADUNUSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAvailable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAvailable { static constexpr ::std::uintptr_t rva = 0x216E42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAvailable"; using Fn = Fn_UpdateAvailable; };
    ::System::Void UpdateAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEAVAILABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAvailableImpl = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateAvailableImpl { static constexpr ::std::uintptr_t rva = 0x216E3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAvailableImpl"; using Fn = Fn_UpdateAvailableImpl; };
    ::System::Void UpdateAvailableImpl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEAVAILABLEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEAVAILABLEIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InsertImpl = ::System::Boolean (*)(void*, ::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InsertImpl { static constexpr ::std::uintptr_t rva = 0x216E02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertImpl"; using Fn = Fn_InsertImpl; };
    ::System::Boolean InsertImpl(::UnityEngine::Sprite* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_INSERTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_INSERTIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UploadTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UploadTexture { static constexpr ::std::uintptr_t rva = 0x216E4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadTexture"; using Fn = Fn_UploadTexture; };
    ::System::Void UploadTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPLOADTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPLOADTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetTexInfoImpl = ::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, ::UnityEngine::Texture**, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetTexInfoImpl { static constexpr ::std::uintptr_t rva = 0x216E08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTexInfoImpl"; using Fn = Fn_TryGetTexInfoImpl; };
    ::System::Boolean TryGetTexInfoImpl(::UnityEngine::UI::SpriteElement* a1, ::UnityEngine::Texture** a2, ::UnityEngine::Vector2* a3, ::UnityEngine::Vector2* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEXINFOIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, ::UnityEngine::Texture**, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETTEXINFOIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EraseImpl = ::System::Void (*)(void*, ::UnityEngine::UI::SpriteElement*, const ::MethodInfo*);
    struct Hook_EraseImpl { static constexpr ::std::uintptr_t rva = 0x216E0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EraseImpl"; using Fn = Fn_EraseImpl; };
    ::System::Void EraseImpl(::UnityEngine::UI::SpriteElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_ERASEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SpriteElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_ERASEIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fullscreenMesh = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_fullscreenMesh { static constexpr ::std::uintptr_t rva = 0x216E4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fullscreenMesh"; using Fn = Fn_get_fullscreenMesh; };
    static ::UnityEngine::Mesh* get_fullscreenMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_GET_FULLSCREENMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_GET_FULLSCREENMESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterFontTexImpl = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_RegisterFontTexImpl { static constexpr ::std::uintptr_t rva = 0x216E0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFontTexImpl"; using Fn = Fn_RegisterFontTexImpl; };
    ::System::Void RegisterFontTexImpl(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_REGISTERFONTTEXIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_REGISTERFONTTEXIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFontTexImpl = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_UpdateFontTexImpl { static constexpr ::std::uintptr_t rva = 0x216E4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFontTexImpl"; using Fn = Fn_UpdateFontTexImpl; };
    ::System::Void UpdateFontTexImpl(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEFONTTEXIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_UPDATEFONTTEXIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetFontTexInfoImpl = ::System::Boolean (*)(void*, ::UnityEngine::Font*, ::UnityEngine::Texture**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetFontTexInfoImpl { static constexpr ::std::uintptr_t rva = 0x216E1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFontTexInfoImpl"; using Fn = Fn_TryGetFontTexInfoImpl; };
    ::System::Boolean TryGetFontTexInfoImpl(::UnityEngine::Font* a1, ::UnityEngine::Texture** a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETFONTTEXINFOIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Font*, ::UnityEngine::Texture**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_TRYGETFONTTEXINFOIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager) == 0x68, "RuntimeAtlasManager size mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_CopyShader) == 0x10, "RuntimeAtlasManager.m_CopyShader offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_CopyMat) == 0x18, "RuntimeAtlasManager.m_CopyMat offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_ClearTex) == 0x20, "RuntimeAtlasManager.m_ClearTex offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_LastUpdateFrame) == 0x28, "RuntimeAtlasManager.m_LastUpdateFrame offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_TrackedGraphic) == 0x30, "RuntimeAtlasManager.m_TrackedGraphic offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_DefaultFormat) == 0x38, "RuntimeAtlasManager.m_DefaultFormat offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_PackedAtlas) == 0x40, "RuntimeAtlasManager.m_PackedAtlas offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_FontTex) == 0x48, "RuntimeAtlasManager.m_FontTex offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, m_RuntimeAtlas) == 0x50, "RuntimeAtlasManager.m_RuntimeAtlas offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, k_PackedAtlasTexID) == 0x58, "RuntimeAtlasManager.k_PackedAtlasTexID offset mismatch");
static_assert(offsetof(RuntimeAtlasManager, k_FontTexID) == 0x60, "RuntimeAtlasManager.k_FontTexID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
