#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_RENDERING_SDFATLASLAYOUT_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xFD17EF0)
#define RPG_RENDERING_SDFATLASLAYOUT_OAJJNBLABOI_OFFSET UNITYSDK_OFFSET(0x109E20)
#define RPG_RENDERING_SDFATLASLAYOUT_PAIBKLIKMGF_OFFSET UNITYSDK_OFFSET(0x109EC0)
#define RPG_RENDERING_SDFATLASLAYOUT_GEMDKBPJPOH_OFFSET UNITYSDK_OFFSET(0x109ED0)
#define RPG_RENDERING_SDFATLASLAYOUT_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x109F40)
#define RPG_RENDERING_SDFATLASLAYOUT_COAMHPGKHMK_OFFSET UNITYSDK_OFFSET(0x109FB0)

namespace RPG::Rendering {
namespace offsets {
struct SDFAtlasLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53992u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sliceWidth = 0x0u;
    static constexpr ::std::size_t kField_sliceHeight = 0x4u;
    static constexpr ::std::size_t kField_depth = 0x8u;
    static constexpr ::std::size_t kField_tilesPerRow = 0xCu;
    static constexpr ::std::size_t kField_tilesPerColumn = 0x10u;
    static constexpr ::std::size_t kField_atlasWidth = 0x14u;
    static constexpr ::std::size_t kField_atlasHeight = 0x18u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xFD17EF0u;
    static constexpr ::std::uintptr_t kRva_OAJJNBLABOI = 0x109E20u;
    static constexpr ::std::uintptr_t kRva_PAIBKLIKMGF = 0x109EC0u;
    static constexpr ::std::uintptr_t kRva_GEMDKBPJPOH = 0x109ED0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x109F40u;
    static constexpr ::std::uintptr_t kRva_COAMHPGKHMK = 0x109FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFAtlasLayout_TypeDefinitionIndex = 53992u;
#pragma pack(push, 1)
struct SDFAtlasLayout {
    ::System::Int32 sliceWidth; // 0x0
    ::System::Int32 sliceHeight; // 0x4
    ::System::Int32 depth; // 0x8
    ::System::Int32 tilesPerRow; // 0xC
    ::System::Int32 tilesPerColumn; // 0x10
    ::System::Int32 atlasWidth; // 0x14
    ::System::Int32 atlasHeight; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Rendering::SDFAtlasLayout (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xFD17EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Rendering::SDFAtlasLayout BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASLAYOUT_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Rendering::SDFAtlasLayout (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASLAYOUT_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OAJJNBLABOI = ::UnityEngine::Vector2Int (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OAJJNBLABOI { static constexpr ::std::uintptr_t rva = 0x109E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJJNBLABOI"; using Fn = Fn_OAJJNBLABOI; };
    ::UnityEngine::Vector2Int OAJJNBLABOI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASLAYOUT_OAJJNBLABOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASLAYOUT_OAJJNBLABOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAIBKLIKMGF = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAIBKLIKMGF { static constexpr ::std::uintptr_t rva = 0x109EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAIBKLIKMGF"; using Fn = Fn_PAIBKLIKMGF; };
    ::UnityEngine::Vector2 PAIBKLIKMGF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASLAYOUT_PAIBKLIKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASLAYOUT_PAIBKLIKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEMDKBPJPOH = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GEMDKBPJPOH { static constexpr ::std::uintptr_t rva = 0x109ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMDKBPJPOH"; using Fn = Fn_GEMDKBPJPOH; };
    ::UnityEngine::Vector2 GEMDKBPJPOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASLAYOUT_GEMDKBPJPOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASLAYOUT_GEMDKBPJPOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x109F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASLAYOUT_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASLAYOUT_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COAMHPGKHMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COAMHPGKHMK { static constexpr ::std::uintptr_t rva = 0x109FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAMHPGKHMK"; using Fn = Fn_COAMHPGKHMK; };
    ::System::Void COAMHPGKHMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASLAYOUT_COAMHPGKHMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASLAYOUT_COAMHPGKHMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFAtlasLayout) == 0x1C, "SDFAtlasLayout size mismatch");
static_assert(offsetof(SDFAtlasLayout, sliceWidth) == 0x0, "SDFAtlasLayout.sliceWidth offset mismatch");
static_assert(offsetof(SDFAtlasLayout, sliceHeight) == 0x4, "SDFAtlasLayout.sliceHeight offset mismatch");
static_assert(offsetof(SDFAtlasLayout, depth) == 0x8, "SDFAtlasLayout.depth offset mismatch");
static_assert(offsetof(SDFAtlasLayout, tilesPerRow) == 0xC, "SDFAtlasLayout.tilesPerRow offset mismatch");
static_assert(offsetof(SDFAtlasLayout, tilesPerColumn) == 0x10, "SDFAtlasLayout.tilesPerColumn offset mismatch");
static_assert(offsetof(SDFAtlasLayout, atlasWidth) == 0x14, "SDFAtlasLayout.atlasWidth offset mismatch");
static_assert(offsetof(SDFAtlasLayout, atlasHeight) == 0x18, "SDFAtlasLayout.atlasHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering
