#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_CTOR_OFFSET UNITYSDK_OFFSET(0x216E22B0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_CONTAINS_OFFSET UNITYSDK_OFFSET(0x216E44A0)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_TRYGET_OFFSET UNITYSDK_OFFSET(0x216E4710)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_ERASE_OFFSET UNITYSDK_OFFSET(0x216E4740)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_UPDATEAVAILABLE_OFFSET UNITYSDK_OFFSET(0x216E4330)

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__PackedAtlas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6847u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textureRef = 0x10u;
    static constexpr ::std::size_t kField_instanceID = 0x18u;
    static constexpr ::std::size_t kField_refCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216E22B0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x216E44A0u;
    static constexpr ::std::uintptr_t kRva_TryGet = 0x216E4710u;
    static constexpr ::std::uintptr_t kRva_Erase = 0x216E4740u;
    static constexpr ::std::uintptr_t kRva_UpdateAvailable = 0x216E4330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__PackedAtlas_TypeDefinitionIndex = 6847u;
#pragma pack(push, 1)
class RuntimeAtlasManager__PackedAtlas : public ::Il2CppObject {
public:
    ::Il2CppObject* textureRef; // 0x10
    ::System::Int32 instanceID; // 0x18
    ::System::Int32 refCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216E22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x216E44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGet = ::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0x216E4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    ::System::Boolean TryGet(::UnityEngine::UI::SpriteElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_TRYGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_TRYGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Erase = ::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, const ::MethodInfo*);
    struct Hook_Erase { static constexpr ::std::uintptr_t rva = 0x216E4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Erase"; using Fn = Fn_Erase; };
    ::System::Boolean Erase(::UnityEngine::UI::SpriteElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_ERASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_ERASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateAvailable { static constexpr ::std::uintptr_t rva = 0x216E4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAvailable"; using Fn = Fn_UpdateAvailable; };
    ::System::Void UpdateAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_UPDATEAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_PACKEDATLAS_UPDATEAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__PackedAtlas) == 0x20, "RuntimeAtlasManager__PackedAtlas size mismatch");
static_assert(offsetof(RuntimeAtlasManager__PackedAtlas, textureRef) == 0x10, "RuntimeAtlasManager__PackedAtlas.textureRef offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__PackedAtlas, instanceID) == 0x18, "RuntimeAtlasManager__PackedAtlas.instanceID offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__PackedAtlas, refCount) == 0x1C, "RuntimeAtlasManager__PackedAtlas.refCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
