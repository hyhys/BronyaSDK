#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ru/RuntimeAtlasManager__RuntimeAtlas__CopyShade.h"

#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CTOR_OFFSET UNITYSDK_OFFSET(0x216E2370)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CCTOR_OFFSET UNITYSDK_OFFSET(0x216E69F0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GET_ATLASTEX_OFFSET UNITYSDK_OFFSET(0x216E5100)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_ISPACKABLE_OFFSET UNITYSDK_OFFSET(0x216E4500)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GETVALIDFORMAT_OFFSET UNITYSDK_OFFSET(0x216E4540)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_RELEASE_OFFSET UNITYSDK_OFFSET(0x216E3B90)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CONTAINS_OFFSET UNITYSDK_OFFSET(0x216E43F0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_INSERT_OFFSET UNITYSDK_OFFSET(0x216E3100)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYGETSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x216E3250)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_ERASE_OFFSET UNITYSDK_OFFSET(0x216E4780)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_UPDATEAVAILABLE_OFFSET UNITYSDK_OFFSET(0x216E42F0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECOPYCMD_OFFSET UNITYSDK_OFFSET(0x216E46F0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECLEARCMDIMPL_OFFSET UNITYSDK_OFFSET(0x216E60A0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECOPYCMDIMPL_OFFSET UNITYSDK_OFFSET(0x216E6300)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CHECKALIVE_OFFSET UNITYSDK_OFFSET(0x216E5A80)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_BUILD_OFFSET UNITYSDK_OFFSET(0x216E5110)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYINSERT_OFFSET UNITYSDK_OFFSET(0x216E5660)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GET_CLEARED_OFFSET UNITYSDK_OFFSET(0x216E4300)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_INSERT_G_FINDBLOCKSIZE_7_0_OFFSET UNITYSDK_OFFSET(0x216E54E0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYINSERT_G_SPAWNSECONDLEAF_16_0_OFFSET UNITYSDK_OFFSET(0x216E6CE0)

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6838u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tex = 0x10u;
    static constexpr ::std::size_t kField_m_PackedAtlas = 0x18u;
    static constexpr ::std::size_t kField_m_TexFormat = 0x20u;
    static constexpr ::std::size_t kField_m_CopyShader = 0x28u;
    static constexpr ::std::size_t kField_m_CopyMat = 0x40u;
    static constexpr ::std::size_t kField_m_ClearTex = 0x48u;
    static constexpr ::std::size_t kField_m_TrackedTexture = 0x50u;
    static constexpr ::std::size_t kField_m_Blocks = 0x58u;
    static constexpr ::std::size_t kField_m_Stride = 0x60u;
    static constexpr ::std::size_t kField_m_Depth = 0x68u;
    static constexpr ::std::size_t kField_m_MaxBlockSize = 0x6Cu;
    static constexpr ::std::size_t kField_m_AtlasSize = 0x70u;
    static constexpr ::std::size_t kField_m_TexCount = 0x74u;
    static constexpr ::std::size_t kField_m_BlockSize = 0x78u;
    static constexpr ::std::size_t kField_m_Offset = 0x80u;
    static constexpr ::std::size_t kField_m_BlockPadding = 0x88u;
    static constexpr ::std::size_t kField_m_CmdBuffer = 0x90u;
    static constexpr ::std::size_t kField_m_CopyCmds = 0x98u;
    static constexpr ::std::size_t kField_m_ClearCmds = 0xA0u;
    static constexpr ::std::size_t kField_m_DistinctCmds = 0xA8u;
    static constexpr ::std::size_t kField_m_ParamsID = 0xB0u;
    static constexpr ::std::size_t kField_m_SrcTexID = 0xB4u;
    static constexpr ::std::size_t kField_m_DstTexID = 0xB8u;
    static constexpr ::std::uint32_t kStatic_m_BaseOffset = 0x2E140u;
    static constexpr ::std::uint32_t kStatic_k_AtlasSizeToDepth = 0x2E148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216E2370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216E69F0u;
    static constexpr ::std::uintptr_t kRva_get_atlasTex = 0x216E5100u;
    static constexpr ::std::uintptr_t kRva_IsPackable = 0x216E4500u;
    static constexpr ::std::uintptr_t kRva_GetValidFormat = 0x216E4540u;
    static constexpr ::std::uintptr_t kRva_Release = 0x216E3B90u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x216E43F0u;
    static constexpr ::std::uintptr_t kRva_Insert = 0x216E3100u;
    static constexpr ::std::uintptr_t kRva_TryGetScaleOffset = 0x216E3250u;
    static constexpr ::std::uintptr_t kRva_Erase = 0x216E4780u;
    static constexpr ::std::uintptr_t kRva_UpdateAvailable = 0x216E42F0u;
    static constexpr ::std::uintptr_t kRva_ExecuteCopyCmd = 0x216E46F0u;
    static constexpr ::std::uintptr_t kRva_ExecuteClearCmdImpl = 0x216E60A0u;
    static constexpr ::std::uintptr_t kRva_ExecuteCopyCmdImpl = 0x216E6300u;
    static constexpr ::std::uintptr_t kRva_CheckAlive = 0x216E5A80u;
    static constexpr ::std::uintptr_t kRva_Build = 0x216E5110u;
    static constexpr ::std::uintptr_t kRva_TryInsert = 0x216E5660u;
    static constexpr ::std::uintptr_t kRva_get_cleared = 0x216E4300u;
    static constexpr ::std::uintptr_t kRva_m_Insert_g_u_FindBlockSize_7_0 = 0x216E54E0u;
    static constexpr ::std::uintptr_t kRva_m_TryInsert_g_u_SpawnSecondLeaf_16_0 = 0x216E6CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__RuntimeAtlas_TypeDefinitionIndex = 6838u;
#pragma pack(push, 1)
class RuntimeAtlasManager__RuntimeAtlas : public ::Il2CppObject {
public:
    using Block = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__Block;
    using Status = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__Status;
    using CopyCmd = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyCmd;
    using ClearCmd = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__ClearCmd;
    using CopyCmdCmp = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyCmdCmp;
    using CopyShader = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyShader;
    using u_u_c_u_DisplayClass16_0 = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass7_0 = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0;
    ::UnityEngine::Texture* m_Tex; // 0x10
    ::UnityEngine::UI::RuntimeAtlasManager__PackedAtlas* m_PackedAtlas; // 0x18
    ::UnityEngine::Experimental::Rendering::GraphicsFormat m_TexFormat; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyShader m_CopyShader; // 0x28
    ::UnityEngine::Material* m_CopyMat; // 0x40
    ::UnityEngine::Texture* m_ClearTex; // 0x48
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* m_TrackedTexture; // 0x50
    ::Il2CppArray<::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__Block>* m_Blocks; // 0x58
    ::Il2CppArray<::System::Int32>* m_Stride; // 0x60
    ::System::Int32 m_Depth; // 0x68
    ::System::Int32 m_MaxBlockSize; // 0x6C
    ::System::Int32 m_AtlasSize; // 0x70
    ::System::Int32 m_TexCount; // 0x74
    ::Il2CppArray<::System::Int32>* m_BlockSize; // 0x78
    ::Il2CppArray<::System::Int32>* m_Offset; // 0x80
    ::System::Int32 m_BlockPadding; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::UnityEngine::Rendering::CommandBuffer* m_CmdBuffer; // 0x90
    ::Il2CppObject* m_CopyCmds; // 0x98
    ::Il2CppObject* m_ClearCmds; // 0xA0
    ::Il2CppObject* m_DistinctCmds; // 0xA8
    ::System::Int32 m_ParamsID; // 0xB0
    ::System::Int32 m_SrcTexID; // 0xB4
    ::System::Int32 m_DstTexID; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Experimental::Rendering::GraphicsFormat, ::Il2CppObject*>** StaticGet_m_BaseOffset() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Experimental::Rendering::GraphicsFormat, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeAtlasManager__RuntimeAtlas_TypeDefinitionIndex, 0x2E140u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::Int32>** StaticGet_k_AtlasSizeToDepth() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeAtlasManager__RuntimeAtlas_TypeDefinitionIndex, 0x2E148u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeShader*, ::UnityEngine::Material*, ::UnityEngine::Texture*, ::UnityEngine::UI::RuntimeAtlasManager__PackedAtlas*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216E2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::ComputeShader* a4, ::UnityEngine::Material* a5, ::UnityEngine::Texture* a6, ::UnityEngine::UI::RuntimeAtlasManager__PackedAtlas* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeShader*, ::UnityEngine::Material*, ::UnityEngine::Texture*, ::UnityEngine::UI::RuntimeAtlasManager__PackedAtlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216E69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_atlasTex = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasTex { static constexpr ::std::uintptr_t rva = 0x216E5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasTex"; using Fn = Fn_get_atlasTex; };
    ::UnityEngine::Texture* get_atlasTex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GET_ATLASTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GET_ATLASTEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPackable = ::System::Boolean (*)(::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_IsPackable { static constexpr ::std::uintptr_t rva = 0x216E4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPackable"; using Fn = Fn_IsPackable; };
    static ::System::Boolean IsPackable(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_ISPACKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_ISPACKABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValidFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetValidFormat { static constexpr ::std::uintptr_t rva = 0x216E4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidFormat"; using Fn = Fn_GetValidFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetValidFormat(::UnityEngine::Sprite* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GETVALIDFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GETVALIDFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x216E3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x216E43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Insert = ::UnityEngine::UI::RuntimeAtlasManager__InsertionStatus (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x216E3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::UnityEngine::UI::RuntimeAtlasManager__InsertionStatus Insert(::UnityEngine::Texture* a1, ::UnityEngine::Experimental::Rendering::GraphicsFormat a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_INSERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::RuntimeAtlasManager__InsertionStatus (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_INSERT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetScaleOffset = ::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_TryGetScaleOffset { static constexpr ::std::uintptr_t rva = 0x216E3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetScaleOffset"; using Fn = Fn_TryGetScaleOffset; };
    ::System::Boolean TryGetScaleOffset(::UnityEngine::UI::SpriteElement* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYGETSCALEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYGETSCALEOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Erase = ::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, const ::MethodInfo*);
    struct Hook_Erase { static constexpr ::std::uintptr_t rva = 0x216E4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Erase"; using Fn = Fn_Erase; };
    ::System::Boolean Erase(::UnityEngine::UI::SpriteElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_ERASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_ERASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateAvailable { static constexpr ::std::uintptr_t rva = 0x216E42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAvailable"; using Fn = Fn_UpdateAvailable; };
    ::System::Void UpdateAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_UPDATEAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_UPDATEAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecuteCopyCmd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteCopyCmd { static constexpr ::std::uintptr_t rva = 0x216E46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCopyCmd"; using Fn = Fn_ExecuteCopyCmd; };
    ::System::Void ExecuteCopyCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECOPYCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECOPYCMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteClearCmdImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteClearCmdImpl { static constexpr ::std::uintptr_t rva = 0x216E60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteClearCmdImpl"; using Fn = Fn_ExecuteClearCmdImpl; };
    ::System::Void ExecuteClearCmdImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECLEARCMDIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECLEARCMDIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteCopyCmdImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteCopyCmdImpl { static constexpr ::std::uintptr_t rva = 0x216E6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCopyCmdImpl"; using Fn = Fn_ExecuteCopyCmdImpl; };
    ::System::Void ExecuteCopyCmdImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECOPYCMDIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_EXECUTECOPYCMDIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAlive = ::System::Int32 (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckAlive { static constexpr ::std::uintptr_t rva = 0x216E5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAlive"; using Fn = Fn_CheckAlive; };
    ::System::Int32 CheckAlive(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CHECKALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_CHECKALIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Build = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x216E5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::Void Build(::UnityEngine::Vector2Int a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_BUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_BUILD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryInsert = ::System::Int32 (*)(void*, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryInsert { static constexpr ::std::uintptr_t rva = 0x216E5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInsert"; using Fn = Fn_TryInsert; };
    ::System::Int32 TryInsert(::UnityEngine::Texture* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYINSERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYINSERT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_cleared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_cleared { static constexpr ::std::uintptr_t rva = 0x216E4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cleared"; using Fn = Fn_get_cleared; };
    ::System::Boolean get_cleared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GET_CLEARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_GET_CLEARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Insert_g_u_FindBlockSize_7_0 = ::System::Int32 (*)(void*, ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0*, const ::MethodInfo*);
    struct Hook_m_Insert_g_u_FindBlockSize_7_0 { static constexpr ::std::uintptr_t rva = 0x216E54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Insert>g__FindBlockSize|7_0"; using Fn = Fn_m_Insert_g_u_FindBlockSize_7_0; };
    ::System::Int32 m_Insert_g_u_FindBlockSize_7_0(::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_INSERT_G_FINDBLOCKSIZE_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_INSERT_G_FINDBLOCKSIZE_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryInsert_g_u_SpawnSecondLeaf_16_0 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0*, const ::MethodInfo*);
    struct Hook_m_TryInsert_g_u_SpawnSecondLeaf_16_0 { static constexpr ::std::uintptr_t rva = 0x216E6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryInsert>g__SpawnSecondLeaf|16_0"; using Fn = Fn_m_TryInsert_g_u_SpawnSecondLeaf_16_0; };
    ::System::Void m_TryInsert_g_u_SpawnSecondLeaf_16_0(::System::Int32 a1, ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYINSERT_G_SPAWNSECONDLEAF_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_TRYINSERT_G_SPAWNSECONDLEAF_16_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas) == 0xC0, "RuntimeAtlasManager__RuntimeAtlas size mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_Tex) == 0x10, "RuntimeAtlasManager__RuntimeAtlas.m_Tex offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_PackedAtlas) == 0x18, "RuntimeAtlasManager__RuntimeAtlas.m_PackedAtlas offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_TexFormat) == 0x20, "RuntimeAtlasManager__RuntimeAtlas.m_TexFormat offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_CopyShader) == 0x28, "RuntimeAtlasManager__RuntimeAtlas.m_CopyShader offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_CopyMat) == 0x40, "RuntimeAtlasManager__RuntimeAtlas.m_CopyMat offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_ClearTex) == 0x48, "RuntimeAtlasManager__RuntimeAtlas.m_ClearTex offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_TrackedTexture) == 0x50, "RuntimeAtlasManager__RuntimeAtlas.m_TrackedTexture offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_Blocks) == 0x58, "RuntimeAtlasManager__RuntimeAtlas.m_Blocks offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_Stride) == 0x60, "RuntimeAtlasManager__RuntimeAtlas.m_Stride offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_Depth) == 0x68, "RuntimeAtlasManager__RuntimeAtlas.m_Depth offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_MaxBlockSize) == 0x6C, "RuntimeAtlasManager__RuntimeAtlas.m_MaxBlockSize offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_AtlasSize) == 0x70, "RuntimeAtlasManager__RuntimeAtlas.m_AtlasSize offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_TexCount) == 0x74, "RuntimeAtlasManager__RuntimeAtlas.m_TexCount offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_BlockSize) == 0x78, "RuntimeAtlasManager__RuntimeAtlas.m_BlockSize offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_Offset) == 0x80, "RuntimeAtlasManager__RuntimeAtlas.m_Offset offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_BlockPadding) == 0x88, "RuntimeAtlasManager__RuntimeAtlas.m_BlockPadding offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_CmdBuffer) == 0x90, "RuntimeAtlasManager__RuntimeAtlas.m_CmdBuffer offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_CopyCmds) == 0x98, "RuntimeAtlasManager__RuntimeAtlas.m_CopyCmds offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_ClearCmds) == 0xA0, "RuntimeAtlasManager__RuntimeAtlas.m_ClearCmds offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_DistinctCmds) == 0xA8, "RuntimeAtlasManager__RuntimeAtlas.m_DistinctCmds offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_ParamsID) == 0xB0, "RuntimeAtlasManager__RuntimeAtlas.m_ParamsID offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_SrcTexID) == 0xB4, "RuntimeAtlasManager__RuntimeAtlas.m_SrcTexID offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas, m_DstTexID) == 0xB8, "RuntimeAtlasManager__RuntimeAtlas.m_DstTexID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
