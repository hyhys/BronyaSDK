#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define WAVESIMSHAPETEXBAKER_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE61E0)
#define WAVESIMSHAPETEXBAKER_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xFEE5F40)
#define WAVESIMSHAPETEXBAKER_SETCOLLECTDEBUG_OFFSET UNITYSDK_OFFSET(0xFEE5FA0)
#define WAVESIMSHAPETEXBAKER_GETPANEL_OFFSET UNITYSDK_OFFSET(0xFEE6120)

namespace offsets {
struct WaveSimShapeTexBaker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49377u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_syncFromWaveSimPanel = 0x18u;
    static constexpr ::std::size_t kField_resolution = 0x1Cu;
    static constexpr ::std::size_t kField_invert = 0x20u;
    static constexpr ::std::size_t kField_boundsBakePadding = 0x24u;
    static constexpr ::std::size_t kField_boundsMinSize = 0x28u;
    static constexpr ::std::size_t kField_includeRoots = 0x38u;
    static constexpr ::std::size_t kField_excludeRoots = 0x40u;
    static constexpr ::std::size_t kField_autoIncludeSuffix = 0x48u;
    static constexpr ::std::size_t kField_fallbackToWholeSceneIfBlockDataNotFound = 0x50u;
    static constexpr ::std::size_t kField_applyBakedSTToMaterial = 0x51u;
    static constexpr ::std::size_t kField_runtimeMaskTextureProperty = 0x58u;
    static constexpr ::std::size_t kField_bakedMaskST = 0x60u;
    static constexpr ::std::size_t kField_chapNumber = 0x70u;
    static constexpr ::std::size_t kField_sceneCode = 0x78u;
    static constexpr ::std::size_t kField_maskIndex = 0x80u;
    static constexpr ::std::size_t kField_exportRootFolder = 0x88u;
    static constexpr ::std::size_t kField_lastExportAssetPath = 0x90u;
    static constexpr ::std::size_t kField_lastExportNameKey = 0x98u;
    static constexpr ::std::size_t kField_debugCollectMode = 0xA0u;
    static constexpr ::std::size_t kField_debugBlockRootName = 0xA8u;
    static constexpr ::std::size_t kField_debugExcludedRenderers = 0xB0u;
    static constexpr ::std::size_t kField_debugScannedGameObjects = 0xB4u;
    static constexpr ::std::size_t kField_debugScannedMeshRenderers = 0xB8u;
    static constexpr ::std::size_t kField_debugCollectedMeshRenderers = 0xBCu;
    static constexpr ::std::size_t kField_debugFilteredWater = 0xC0u;
    static constexpr ::std::size_t kField_debugFilteredInactive = 0xC4u;
    static constexpr ::std::size_t kField_debugFilteredExcluded = 0xC8u;
    static constexpr ::std::size_t kField_debugFilteredTooSmall = 0xCCu;
    static constexpr ::std::size_t kField_debugFilteredDuplicate = 0xD0u;
    static constexpr ::std::size_t kField_debugLastCollectError = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE61E0u;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xFEE5F40u;
    static constexpr ::std::uintptr_t kRva_SetCollectDebug = 0xFEE5FA0u;
    static constexpr ::std::uintptr_t kRva_GetPanel = 0xFEE6120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaveSimShapeTexBaker_TypeDefinitionIndex = 49377u;
#pragma pack(push, 1)
class WaveSimShapeTexBaker : public ::RPG::Client::TAMonoBase {
public:
    ::System::Boolean syncFromWaveSimPanel; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 resolution; // 0x1C
    ::System::Boolean invert; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single boundsBakePadding; // 0x24
    ::UnityEngine::Vector3 boundsMinSize; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppList<::UnityEngine::Transform*>* includeRoots; // 0x38
    ::Il2CppList<::UnityEngine::Transform*>* excludeRoots; // 0x40
    ::System::String* autoIncludeSuffix; // 0x48
    ::System::Boolean fallbackToWholeSceneIfBlockDataNotFound; // 0x50
    ::System::Boolean applyBakedSTToMaterial; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::System::String* runtimeMaskTextureProperty; // 0x58
    ::UnityEngine::Vector4 bakedMaskST; // 0x60
    ::System::Int32 chapNumber; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* sceneCode; // 0x78
    ::System::Int32 maskIndex; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* exportRootFolder; // 0x88
    ::System::String* lastExportAssetPath; // 0x90
    ::System::String* lastExportNameKey; // 0x98
    ::System::String* debugCollectMode; // 0xA0
    ::System::String* debugBlockRootName; // 0xA8
    ::System::Int32 debugExcludedRenderers; // 0xB0
    ::System::Int32 debugScannedGameObjects; // 0xB4
    ::System::Int32 debugScannedMeshRenderers; // 0xB8
    ::System::Int32 debugCollectedMeshRenderers; // 0xBC
    ::System::Int32 debugFilteredWater; // 0xC0
    ::System::Int32 debugFilteredInactive; // 0xC4
    ::System::Int32 debugFilteredExcluded; // 0xC8
    ::System::Int32 debugFilteredTooSmall; // 0xCC
    ::System::Int32 debugFilteredDuplicate; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::System::String* debugLastCollectError; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMSHAPETEXBAKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMSHAPETEXBAKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xFEE5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMSHAPETEXBAKER_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMSHAPETEXBAKER_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollectDebug = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCollectDebug { static constexpr ::std::uintptr_t rva = 0xFEE5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollectDebug"; using Fn = Fn_SetCollectDebug; };
    ::System::Void SetCollectDebug(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::String* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMSHAPETEXBAKER_SETCOLLECTDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMSHAPETEXBAKER_SETCOLLECTDEBUG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_GetPanel = ::WaveSimPanel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPanel { static constexpr ::std::uintptr_t rva = 0xFEE6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanel"; using Fn = Fn_GetPanel; };
    ::WaveSimPanel* GetPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMSHAPETEXBAKER_GETPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::WaveSimPanel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMSHAPETEXBAKER_GETPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaveSimShapeTexBaker) == 0xE0, "WaveSimShapeTexBaker size mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, syncFromWaveSimPanel) == 0x18, "WaveSimShapeTexBaker.syncFromWaveSimPanel offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, resolution) == 0x1C, "WaveSimShapeTexBaker.resolution offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, invert) == 0x20, "WaveSimShapeTexBaker.invert offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, boundsBakePadding) == 0x24, "WaveSimShapeTexBaker.boundsBakePadding offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, boundsMinSize) == 0x28, "WaveSimShapeTexBaker.boundsMinSize offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, includeRoots) == 0x38, "WaveSimShapeTexBaker.includeRoots offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, excludeRoots) == 0x40, "WaveSimShapeTexBaker.excludeRoots offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, autoIncludeSuffix) == 0x48, "WaveSimShapeTexBaker.autoIncludeSuffix offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, fallbackToWholeSceneIfBlockDataNotFound) == 0x50, "WaveSimShapeTexBaker.fallbackToWholeSceneIfBlockDataNotFound offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, applyBakedSTToMaterial) == 0x51, "WaveSimShapeTexBaker.applyBakedSTToMaterial offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, runtimeMaskTextureProperty) == 0x58, "WaveSimShapeTexBaker.runtimeMaskTextureProperty offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, bakedMaskST) == 0x60, "WaveSimShapeTexBaker.bakedMaskST offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, chapNumber) == 0x70, "WaveSimShapeTexBaker.chapNumber offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, sceneCode) == 0x78, "WaveSimShapeTexBaker.sceneCode offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, maskIndex) == 0x80, "WaveSimShapeTexBaker.maskIndex offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, exportRootFolder) == 0x88, "WaveSimShapeTexBaker.exportRootFolder offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, lastExportAssetPath) == 0x90, "WaveSimShapeTexBaker.lastExportAssetPath offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, lastExportNameKey) == 0x98, "WaveSimShapeTexBaker.lastExportNameKey offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugCollectMode) == 0xA0, "WaveSimShapeTexBaker.debugCollectMode offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugBlockRootName) == 0xA8, "WaveSimShapeTexBaker.debugBlockRootName offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugExcludedRenderers) == 0xB0, "WaveSimShapeTexBaker.debugExcludedRenderers offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugScannedGameObjects) == 0xB4, "WaveSimShapeTexBaker.debugScannedGameObjects offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugScannedMeshRenderers) == 0xB8, "WaveSimShapeTexBaker.debugScannedMeshRenderers offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugCollectedMeshRenderers) == 0xBC, "WaveSimShapeTexBaker.debugCollectedMeshRenderers offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugFilteredWater) == 0xC0, "WaveSimShapeTexBaker.debugFilteredWater offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugFilteredInactive) == 0xC4, "WaveSimShapeTexBaker.debugFilteredInactive offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugFilteredExcluded) == 0xC8, "WaveSimShapeTexBaker.debugFilteredExcluded offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugFilteredTooSmall) == 0xCC, "WaveSimShapeTexBaker.debugFilteredTooSmall offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugFilteredDuplicate) == 0xD0, "WaveSimShapeTexBaker.debugFilteredDuplicate offset mismatch");
static_assert(offsetof(WaveSimShapeTexBaker, debugLastCollectError) == 0xD8, "WaveSimShapeTexBaker.debugLastCollectError offset mismatch");
UNITYSDK_DIAG_POP
