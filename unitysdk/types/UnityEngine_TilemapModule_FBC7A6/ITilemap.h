#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define UNITYENGINE_TILEMAPS_ITILEMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x216504B0)
#define UNITYENGINE_TILEMAPS_ITILEMAP_REFRESHTILE_OFFSET UNITYSDK_OFFSET(0x216504C0)
#define UNITYENGINE_TILEMAPS_ITILEMAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x21650510)

namespace UnityEngine::Tilemaps {
namespace offsets {
struct ITilemap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5875u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tilemap = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216504B0u;
    static constexpr ::std::uintptr_t kRva_RefreshTile = 0x216504C0u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x21650510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITilemap_TypeDefinitionIndex = 5875u;
#pragma pack(push, 1)
class ITilemap : public ::Il2CppObject {
public:
    ::UnityEngine::Tilemaps::Tilemap* m_Tilemap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Tilemaps::ITilemap** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::Tilemaps::ITilemap**>(::Il2CppClass::GetStaticFieldFromIndex(ITilemap_TypeDefinitionIndex, 0x420u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216504B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_ITILEMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_ITILEMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshTile = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_RefreshTile { static constexpr ::std::uintptr_t rva = 0x216504C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTile"; using Fn = Fn_RefreshTile; };
    ::System::Void RefreshTile(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_ITILEMAP_REFRESHTILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_ITILEMAP_REFRESHTILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInstance = ::UnityEngine::Tilemaps::ITilemap* (*)(const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x21650510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::UnityEngine::Tilemaps::ITilemap* CreateInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TILEMAPS_ITILEMAP_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Tilemaps::ITilemap* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TILEMAPS_ITILEMAP_CREATEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITilemap) == 0x18, "ITilemap size mismatch");
static_assert(offsetof(ITilemap, m_Tilemap) == 0x10, "ITilemap.m_Tilemap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Tilemaps
