#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sd/SDFAtlasLayout.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define RPG_RENDERING_SDFBOUNDSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD191E0)
#define RPG_RENDERING_SDFBOUNDSDATA_JNCOMLPDNHP_OFFSET UNITYSDK_OFFSET(0xFD18180)
#define RPG_RENDERING_SDFBOUNDSDATA_MONJLCIHLPE_OFFSET UNITYSDK_OFFSET(0xFD18250)
#define RPG_RENDERING_SDFBOUNDSDATA_GIOALAOEOGE_OFFSET UNITYSDK_OFFSET(0xFD182C0)
#define RPG_RENDERING_SDFBOUNDSDATA_HJKBOOMDPJK_OFFSET UNITYSDK_OFFSET(0xFD18340)
#define RPG_RENDERING_SDFBOUNDSDATA_COAMHPGKHMK_OFFSET UNITYSDK_OFFSET(0xFD183B0)
#define RPG_RENDERING_SDFBOUNDSDATA_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xFD18EE0)
#define RPG_RENDERING_SDFBOUNDSDATA_PKMPIHINGEG_OFFSET UNITYSDK_OFFSET(0xFD19140)

namespace RPG::Rendering {
namespace offsets {
struct SDFBoundsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53994u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localToVolumeScale = 0x18u;
    static constexpr ::std::size_t kField_localToVolumeAdd = 0x24u;
    static constexpr ::std::size_t kField_resolution = 0x30u;
    static constexpr ::std::size_t kField_voxelSize = 0x3Cu;
    static constexpr ::std::size_t kField_sliceWidth = 0x40u;
    static constexpr ::std::size_t kField_sliceHeight = 0x44u;
    static constexpr ::std::size_t kField_depth = 0x48u;
    static constexpr ::std::size_t kField_tilesPerRow = 0x4Cu;
    static constexpr ::std::size_t kField_tilesPerColumn = 0x50u;
    static constexpr ::std::size_t kField_atlasWidth = 0x54u;
    static constexpr ::std::size_t kField_atlasHeight = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD191E0u;
    static constexpr ::std::uintptr_t kRva_JNCOMLPDNHP = 0xFD18180u;
    static constexpr ::std::uintptr_t kRva_MONJLCIHLPE = 0xFD18250u;
    static constexpr ::std::uintptr_t kRva_GIOALAOEOGE = 0xFD182C0u;
    static constexpr ::std::uintptr_t kRva_HJKBOOMDPJK = 0xFD18340u;
    static constexpr ::std::uintptr_t kRva_COAMHPGKHMK = 0xFD183B0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xFD18EE0u;
    static constexpr ::std::uintptr_t kRva_PKMPIHINGEG = 0xFD19140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFBoundsData_TypeDefinitionIndex = 53994u;
#pragma pack(push, 1)
class SDFBoundsData : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Vector3 localToVolumeScale; // 0x18
    ::UnityEngine::Vector3 localToVolumeAdd; // 0x24
    ::UnityEngine::Vector3Int resolution; // 0x30
    ::System::Single voxelSize; // 0x3C
    ::System::Int32 sliceWidth; // 0x40
    ::System::Int32 sliceHeight; // 0x44
    ::System::Int32 depth; // 0x48
    ::System::Int32 tilesPerRow; // 0x4C
    ::System::Int32 tilesPerColumn; // 0x50
    ::System::Int32 atlasWidth; // 0x54
    ::System::Int32 atlasHeight; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD191E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFBOUNDSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFBOUNDSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNCOMLPDNHP = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_JNCOMLPDNHP { static constexpr ::std::uintptr_t rva = 0xFD18180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNCOMLPDNHP"; using Fn = Fn_JNCOMLPDNHP; };
    ::UnityEngine::Bounds JNCOMLPDNHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFBOUNDSDATA_JNCOMLPDNHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFBOUNDSDATA_JNCOMLPDNHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MONJLCIHLPE = ::RPG::Rendering::SDFAtlasLayout (*)(void*, const ::MethodInfo*);
    struct Hook_MONJLCIHLPE { static constexpr ::std::uintptr_t rva = 0xFD18250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONJLCIHLPE"; using Fn = Fn_MONJLCIHLPE; };
    ::RPG::Rendering::SDFAtlasLayout MONJLCIHLPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFBOUNDSDATA_MONJLCIHLPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Rendering::SDFAtlasLayout (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFBOUNDSDATA_MONJLCIHLPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIOALAOEOGE = ::System::Void (*)(void*, ::RPG::Rendering::SDFAtlasLayout, const ::MethodInfo*);
    struct Hook_GIOALAOEOGE { static constexpr ::std::uintptr_t rva = 0xFD182C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOALAOEOGE"; using Fn = Fn_GIOALAOEOGE; };
    ::System::Void GIOALAOEOGE(::RPG::Rendering::SDFAtlasLayout a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFBOUNDSDATA_GIOALAOEOGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Rendering::SDFAtlasLayout, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFBOUNDSDATA_GIOALAOEOGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJKBOOMDPJK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HJKBOOMDPJK { static constexpr ::std::uintptr_t rva = 0xFD18340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKBOOMDPJK"; using Fn = Fn_HJKBOOMDPJK; };
    ::System::Boolean HJKBOOMDPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFBOUNDSDATA_HJKBOOMDPJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFBOUNDSDATA_HJKBOOMDPJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COAMHPGKHMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COAMHPGKHMK { static constexpr ::std::uintptr_t rva = 0xFD183B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAMHPGKHMK"; using Fn = Fn_COAMHPGKHMK; };
    ::System::Void COAMHPGKHMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFBOUNDSDATA_COAMHPGKHMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFBOUNDSDATA_COAMHPGKHMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xFD18EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFBOUNDSDATA_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFBOUNDSDATA_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKMPIHINGEG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKMPIHINGEG { static constexpr ::std::uintptr_t rva = 0xFD19140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMPIHINGEG"; using Fn = Fn_PKMPIHINGEG; };
    ::System::Boolean PKMPIHINGEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFBOUNDSDATA_PKMPIHINGEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFBOUNDSDATA_PKMPIHINGEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFBoundsData) == 0x60, "SDFBoundsData size mismatch");
static_assert(offsetof(SDFBoundsData, localToVolumeScale) == 0x18, "SDFBoundsData.localToVolumeScale offset mismatch");
static_assert(offsetof(SDFBoundsData, localToVolumeAdd) == 0x24, "SDFBoundsData.localToVolumeAdd offset mismatch");
static_assert(offsetof(SDFBoundsData, resolution) == 0x30, "SDFBoundsData.resolution offset mismatch");
static_assert(offsetof(SDFBoundsData, voxelSize) == 0x3C, "SDFBoundsData.voxelSize offset mismatch");
static_assert(offsetof(SDFBoundsData, sliceWidth) == 0x40, "SDFBoundsData.sliceWidth offset mismatch");
static_assert(offsetof(SDFBoundsData, sliceHeight) == 0x44, "SDFBoundsData.sliceHeight offset mismatch");
static_assert(offsetof(SDFBoundsData, depth) == 0x48, "SDFBoundsData.depth offset mismatch");
static_assert(offsetof(SDFBoundsData, tilesPerRow) == 0x4C, "SDFBoundsData.tilesPerRow offset mismatch");
static_assert(offsetof(SDFBoundsData, tilesPerColumn) == 0x50, "SDFBoundsData.tilesPerColumn offset mismatch");
static_assert(offsetof(SDFBoundsData, atlasWidth) == 0x54, "SDFBoundsData.atlasWidth offset mismatch");
static_assert(offsetof(SDFBoundsData, atlasHeight) == 0x58, "SDFBoundsData.atlasHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering
