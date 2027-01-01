#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HEIGHTMAPGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x178C91A0)
#define HEIGHTMAPGENERATOR_GENERATEHEIGHTMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x178C8850)
#define HEIGHTMAPGENERATOR_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x178C8F30)
#define HEIGHTMAPGENERATOR_SAVETOEXR_OFFSET UNITYSDK_OFFSET(0x178C9060)

namespace offsets {
struct HeightmapGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49191u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bounds = 0x18u;
    static constexpr ::std::size_t kField_resolutionX = 0x30u;
    static constexpr ::std::size_t kField_resolutionZ = 0x34u;
    static constexpr ::std::size_t kField_raycastLayers = 0x38u;
    static constexpr ::std::size_t kField_rayOriginMargin = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C91A0u;
    static constexpr ::std::uintptr_t kRva_GenerateHeightmapTexture = 0x178C8850u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x178C8F30u;
    static constexpr ::std::uintptr_t kRva_SaveToExr = 0x178C9060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeightmapGenerator_TypeDefinitionIndex = 49191u;
#pragma pack(push, 1)
class HeightmapGenerator : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Bounds bounds; // 0x18
    ::System::Int32 resolutionX; // 0x30
    ::System::Int32 resolutionZ; // 0x34
    ::UnityEngine::LayerMask raycastLayers; // 0x38
    ::System::Single rayOriginMargin; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIGHTMAPGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIGHTMAPGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateHeightmapTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateHeightmapTexture { static constexpr ::std::uintptr_t rva = 0x178C8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateHeightmapTexture"; using Fn = Fn_GenerateHeightmapTexture; };
    ::UnityEngine::Texture2D* GenerateHeightmapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIGHTMAPGENERATOR_GENERATEHEIGHTMAPTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIGHTMAPGENERATOR_GENERATEHEIGHTMAPTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x178C8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIGHTMAPGENERATOR_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIGHTMAPGENERATOR_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveToExr = ::System::Void (*)(::UnityEngine::Texture2D*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveToExr { static constexpr ::std::uintptr_t rva = 0x178C9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveToExr"; using Fn = Fn_SaveToExr; };
    static ::System::Void SaveToExr(::UnityEngine::Texture2D* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIGHTMAPGENERATOR_SAVETOEXR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIGHTMAPGENERATOR_SAVETOEXR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeightmapGenerator) == 0x40, "HeightmapGenerator size mismatch");
static_assert(offsetof(HeightmapGenerator, bounds) == 0x18, "HeightmapGenerator.bounds offset mismatch");
static_assert(offsetof(HeightmapGenerator, resolutionX) == 0x30, "HeightmapGenerator.resolutionX offset mismatch");
static_assert(offsetof(HeightmapGenerator, resolutionZ) == 0x34, "HeightmapGenerator.resolutionZ offset mismatch");
static_assert(offsetof(HeightmapGenerator, raycastLayers) == 0x38, "HeightmapGenerator.raycastLayers offset mismatch");
static_assert(offsetof(HeightmapGenerator, rayOriginMargin) == 0x3C, "HeightmapGenerator.rayOriginMargin offset mismatch");
UNITYSDK_DIAG_POP
