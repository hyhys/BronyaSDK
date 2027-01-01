#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_ToolsInfo__PaintMergeMode.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_ToolsInfo__PaintMeshVisibility.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_TOOLSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D93E390)
#define HOUDINIENGINEUNITY_HEU_TOOLSINFO_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D93DE40)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ToolsInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42399u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__paintBrushSize = 0x18u;
    static constexpr ::std::size_t kField__paintBrushOpacity = 0x1Cu;
    static constexpr ::std::size_t kField__paintIntValue = 0x20u;
    static constexpr ::std::size_t kField__paintFloatValue = 0x28u;
    static constexpr ::std::size_t kField__paintStringValue = 0x30u;
    static constexpr ::std::size_t kField__lastAttributesGeoID = 0x38u;
    static constexpr ::std::size_t kField__lastAttributesPartID = 0x3Cu;
    static constexpr ::std::size_t kField__lastAttributeNodeName = 0x40u;
    static constexpr ::std::size_t kField__lastAttributeName = 0x48u;
    static constexpr ::std::size_t kField__brushHandleColor = 0x50u;
    static constexpr ::std::size_t kField__affectedAreaPaintColor = 0x60u;
    static constexpr ::std::size_t kField__liveUpdate = 0x70u;
    static constexpr ::std::size_t kField__isPainting = 0x71u;
    static constexpr ::std::size_t kField__editPointBoxSize = 0x74u;
    static constexpr ::std::size_t kField__editPointBoxUnselectedColor = 0x78u;
    static constexpr ::std::size_t kField__editPointBoxSelectedColor = 0x88u;
    static constexpr ::std::size_t kField__recacheRequired = 0x98u;
    static constexpr ::std::size_t kField__paintMergeMode = 0x9Cu;
    static constexpr ::std::size_t kField__showOnlyEditGeometry = 0xA0u;
    static constexpr ::std::size_t kField__alwaysCookUpstream = 0xA1u;
    static constexpr ::std::size_t kField__paintMeshVisiblity = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D93E390u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D93DE40u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ToolsInfo_TypeDefinitionIndex = 42399u;
#pragma pack(push, 1)
class HEU_ToolsInfo : public ::UnityEngine::ScriptableObject {
public:
    using PaintMergeMode = ::HoudiniEngineUnity::HEU_ToolsInfo__PaintMergeMode;
    using PaintMeshVisibility = ::HoudiniEngineUnity::HEU_ToolsInfo__PaintMeshVisibility;
    ::System::Single _paintBrushSize; // 0x18
    ::System::Single _paintBrushOpacity; // 0x1C
    ::Il2CppArray<::System::Int32>* _paintIntValue; // 0x20
    ::Il2CppArray<::System::Single>* _paintFloatValue; // 0x28
    ::Il2CppArray<::System::String*>* _paintStringValue; // 0x30
    ::System::Int32 _lastAttributesGeoID; // 0x38
    ::System::Int32 _lastAttributesPartID; // 0x3C
    ::System::String* _lastAttributeNodeName; // 0x40
    ::System::String* _lastAttributeName; // 0x48
    ::UnityEngine::Color _brushHandleColor; // 0x50
    ::UnityEngine::Color _affectedAreaPaintColor; // 0x60
    ::System::Boolean _liveUpdate; // 0x70
    ::System::Boolean _isPainting; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::Single _editPointBoxSize; // 0x74
    ::UnityEngine::Color _editPointBoxUnselectedColor; // 0x78
    ::UnityEngine::Color _editPointBoxSelectedColor; // 0x88
    ::System::Boolean _recacheRequired; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::HoudiniEngineUnity::HEU_ToolsInfo__PaintMergeMode _paintMergeMode; // 0x9C
    ::System::Boolean _showOnlyEditGeometry; // 0xA0
    ::System::Boolean _alwaysCookUpstream; // 0xA1
    ::std::uint8_t _pad_0xA2[0x2];
    ::HoudiniEngineUnity::HEU_ToolsInfo__PaintMeshVisibility _paintMeshVisiblity; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D93E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOOLSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOOLSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ToolsInfo*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D93DE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_ToolsInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOOLSINFO_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ToolsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOOLSINFO_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_ToolsInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ToolsInfo) == 0xA8, "HEU_ToolsInfo size mismatch");
static_assert(offsetof(HEU_ToolsInfo, _paintBrushSize) == 0x18, "HEU_ToolsInfo._paintBrushSize offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _paintBrushOpacity) == 0x1C, "HEU_ToolsInfo._paintBrushOpacity offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _paintIntValue) == 0x20, "HEU_ToolsInfo._paintIntValue offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _paintFloatValue) == 0x28, "HEU_ToolsInfo._paintFloatValue offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _paintStringValue) == 0x30, "HEU_ToolsInfo._paintStringValue offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _lastAttributesGeoID) == 0x38, "HEU_ToolsInfo._lastAttributesGeoID offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _lastAttributesPartID) == 0x3C, "HEU_ToolsInfo._lastAttributesPartID offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _lastAttributeNodeName) == 0x40, "HEU_ToolsInfo._lastAttributeNodeName offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _lastAttributeName) == 0x48, "HEU_ToolsInfo._lastAttributeName offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _brushHandleColor) == 0x50, "HEU_ToolsInfo._brushHandleColor offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _affectedAreaPaintColor) == 0x60, "HEU_ToolsInfo._affectedAreaPaintColor offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _liveUpdate) == 0x70, "HEU_ToolsInfo._liveUpdate offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _isPainting) == 0x71, "HEU_ToolsInfo._isPainting offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _editPointBoxSize) == 0x74, "HEU_ToolsInfo._editPointBoxSize offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _editPointBoxUnselectedColor) == 0x78, "HEU_ToolsInfo._editPointBoxUnselectedColor offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _editPointBoxSelectedColor) == 0x88, "HEU_ToolsInfo._editPointBoxSelectedColor offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _recacheRequired) == 0x98, "HEU_ToolsInfo._recacheRequired offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _paintMergeMode) == 0x9C, "HEU_ToolsInfo._paintMergeMode offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _showOnlyEditGeometry) == 0xA0, "HEU_ToolsInfo._showOnlyEditGeometry offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _alwaysCookUpstream) == 0xA1, "HEU_ToolsInfo._alwaysCookUpstream offset mismatch");
static_assert(offsetof(HEU_ToolsInfo, _paintMeshVisiblity) == 0xA4, "HEU_ToolsInfo._paintMeshVisiblity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
