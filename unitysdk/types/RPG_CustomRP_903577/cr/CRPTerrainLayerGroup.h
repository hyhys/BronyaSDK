#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"

#define RPG_CUSTOMRP_CRPTERRAINLAYERGROUP_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0x3ED1390)

namespace RPG::CustomRP {
namespace offsets {
struct CRPTerrainLayerGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39312u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_debugColor = 0x8u;
    static constexpr ::std::size_t kField_layer0 = 0x10u;
    static constexpr ::std::size_t kField_layer1 = 0x18u;
    static constexpr ::std::size_t kField_layer2 = 0x20u;
    static constexpr ::std::size_t kField_layer3 = 0x28u;
    static constexpr ::std::size_t kField_layer4 = 0x30u;
    static constexpr ::std::size_t kField_layer5 = 0x38u;
    static constexpr ::std::size_t kField_layer6 = 0x40u;
    static constexpr ::std::size_t kField_layer7 = 0x48u;
    static constexpr ::std::uintptr_t kRva_get_layers = 0x3ED1390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPTerrainLayerGroup_TypeDefinitionIndex = 39312u;
#pragma pack(push, 1)
struct CRPTerrainLayerGroup {
    ::System::String* name; // 0x0
    ::UnityEngine::Color32 debugColor; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::CustomRP::CRPTerrainLayer* layer0; // 0x10
    ::RPG::CustomRP::CRPTerrainLayer* layer1; // 0x18
    ::RPG::CustomRP::CRPTerrainLayer* layer2; // 0x20
    ::RPG::CustomRP::CRPTerrainLayer* layer3; // 0x28
    ::RPG::CustomRP::CRPTerrainLayer* layer4; // 0x30
    ::RPG::CustomRP::CRPTerrainLayer* layer5; // 0x38
    ::RPG::CustomRP::CRPTerrainLayer* layer6; // 0x40
    ::RPG::CustomRP::CRPTerrainLayer* layer7; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_layers = ::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_layers { static constexpr ::std::uintptr_t rva = 0x3ED1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layers"; using Fn = Fn_get_layers; };
    ::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>* get_layers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPTERRAINLAYERGROUP_GET_LAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::CustomRP::CRPTerrainLayer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPTERRAINLAYERGROUP_GET_LAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPTerrainLayerGroup) == 0x50, "CRPTerrainLayerGroup size mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, name) == 0x0, "CRPTerrainLayerGroup.name offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, debugColor) == 0x8, "CRPTerrainLayerGroup.debugColor offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, layer0) == 0x10, "CRPTerrainLayerGroup.layer0 offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, layer1) == 0x18, "CRPTerrainLayerGroup.layer1 offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, layer2) == 0x20, "CRPTerrainLayerGroup.layer2 offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, layer3) == 0x28, "CRPTerrainLayerGroup.layer3 offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, layer4) == 0x30, "CRPTerrainLayerGroup.layer4 offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, layer5) == 0x38, "CRPTerrainLayerGroup.layer5 offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, layer6) == 0x40, "CRPTerrainLayerGroup.layer6 offset mismatch");
static_assert(offsetof(CRPTerrainLayerGroup, layer7) == 0x48, "CRPTerrainLayerGroup.layer7 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
