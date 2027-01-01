#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CUSTOMRP_CRPTERRAINLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC177B0)
#define RPG_CUSTOMRP_CRPTERRAINLAYER_GETMAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC177A0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPTerrainLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39311u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_diffuse = 0x18u;
    static constexpr ::std::size_t kField_normalMap = 0x20u;
    static constexpr ::std::size_t kField_normalScale = 0x28u;
    static constexpr ::std::size_t kField_metallicScale = 0x2Cu;
    static constexpr ::std::size_t kField_smoothnessScale = 0x30u;
    static constexpr ::std::size_t kField_tileSize = 0x34u;
    static constexpr ::std::size_t kField_tileOffset = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC177B0u;
    static constexpr ::std::uintptr_t kRva_GetMainTexture = 0x1EC177A0u;
    static constexpr int kSlot_GetMainTexture = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPTerrainLayer_TypeDefinitionIndex = 39311u;
#pragma pack(push, 1)
class CRPTerrainLayer : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Texture2D* diffuse; // 0x18
    ::UnityEngine::Texture2D* normalMap; // 0x20
    ::System::Single normalScale; // 0x28
    ::System::Single metallicScale; // 0x2C
    ::System::Single smoothnessScale; // 0x30
    ::System::Single tileSize; // 0x34
    ::UnityEngine::Vector2 tileOffset; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC177B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainTexture { static constexpr ::std::uintptr_t rva = 0x1EC177A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMainTexture"; using Fn = Fn_GetMainTexture; };
    ::UnityEngine::Texture2D* GetMainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINLAYER_GETMAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINLAYER_GETMAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture2D* CallVirtual_GetMainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture2D*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPTerrainLayer) == 0x40, "CRPTerrainLayer size mismatch");
static_assert(offsetof(CRPTerrainLayer, diffuse) == 0x18, "CRPTerrainLayer.diffuse offset mismatch");
static_assert(offsetof(CRPTerrainLayer, normalMap) == 0x20, "CRPTerrainLayer.normalMap offset mismatch");
static_assert(offsetof(CRPTerrainLayer, normalScale) == 0x28, "CRPTerrainLayer.normalScale offset mismatch");
static_assert(offsetof(CRPTerrainLayer, metallicScale) == 0x2C, "CRPTerrainLayer.metallicScale offset mismatch");
static_assert(offsetof(CRPTerrainLayer, smoothnessScale) == 0x30, "CRPTerrainLayer.smoothnessScale offset mismatch");
static_assert(offsetof(CRPTerrainLayer, tileSize) == 0x34, "CRPTerrainLayer.tileSize offset mismatch");
static_assert(offsetof(CRPTerrainLayer, tileOffset) == 0x38, "CRPTerrainLayer.tileOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
