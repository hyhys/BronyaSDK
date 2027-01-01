#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/hf/HFLayerType.h"

#define HOUDINIENGINEUNITY_HEU_VOLUMELAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D93EF90)
#define HOUDINIENGINEUNITY_HEU_VOLUMELAYER_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D943240)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_VolumeLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42403u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__layerName = 0x10u;
    static constexpr ::std::size_t kField__strength = 0x18u;
    static constexpr ::std::size_t kField__uiExpanded = 0x1Cu;
    static constexpr ::std::size_t kField__tile = 0x20u;
    static constexpr ::std::size_t kField__xLength = 0x24u;
    static constexpr ::std::size_t kField__yLength = 0x28u;
    static constexpr ::std::size_t kField__hasLayerAttributes = 0x2Cu;
    static constexpr ::std::size_t kField__terrainLayer = 0x30u;
    static constexpr ::std::size_t kField__layerType = 0x38u;
    static constexpr ::std::size_t kField__detailPrototype = 0x40u;
    static constexpr ::std::size_t kField__part = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D93EF90u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D943240u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_VolumeLayer_TypeDefinitionIndex = 42403u;
#pragma pack(push, 1)
class HEU_VolumeLayer : public ::Il2CppObject {
public:
    ::System::String* _layerName; // 0x10
    ::System::Single _strength; // 0x18
    ::System::Boolean _uiExpanded; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 _tile; // 0x20
    ::System::Int32 _xLength; // 0x24
    ::System::Int32 _yLength; // 0x28
    ::System::Boolean _hasLayerAttributes; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::TerrainLayer* _terrainLayer; // 0x30
    ::HoudiniEngineUnity::HFLayerType _layerType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::HoudiniEngineUnity::HEU_DetailPrototype* _detailPrototype; // 0x40
    ::HoudiniEngineUnity::HEU_PartData* _part; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D93EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMELAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMELAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_VolumeLayer*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D943240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_VolumeLayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMELAYER_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_VolumeLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMELAYER_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_VolumeLayer* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_VolumeLayer) == 0x50, "HEU_VolumeLayer size mismatch");
static_assert(offsetof(HEU_VolumeLayer, _layerName) == 0x10, "HEU_VolumeLayer._layerName offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _strength) == 0x18, "HEU_VolumeLayer._strength offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _uiExpanded) == 0x1C, "HEU_VolumeLayer._uiExpanded offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _tile) == 0x20, "HEU_VolumeLayer._tile offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _xLength) == 0x24, "HEU_VolumeLayer._xLength offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _yLength) == 0x28, "HEU_VolumeLayer._yLength offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _hasLayerAttributes) == 0x2C, "HEU_VolumeLayer._hasLayerAttributes offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _terrainLayer) == 0x30, "HEU_VolumeLayer._terrainLayer offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _layerType) == 0x38, "HEU_VolumeLayer._layerType offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _detailPrototype) == 0x40, "HEU_VolumeLayer._detailPrototype offset mismatch");
static_assert(offsetof(HEU_VolumeLayer, _part) == 0x48, "HEU_VolumeLayer._part offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
