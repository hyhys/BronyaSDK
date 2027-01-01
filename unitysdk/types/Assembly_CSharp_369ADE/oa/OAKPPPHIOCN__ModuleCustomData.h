#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OAKPPPHIOCN_MODULECUSTOMDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDF0C50)
#define OAKPPPHIOCN_MODULECUSTOMDATA_GET_CUSTOMUVTILLING_OFFSET UNITYSDK_OFFSET(0x2C2C0)
#define OAKPPPHIOCN_MODULECUSTOMDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0x2C330)

namespace offsets {
struct OAKPPPHIOCN__ModuleCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50774u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IfEnableDeform = 0x0u;
    static constexpr ::std::size_t kField_IfEnableStretch = 0x1u;
    static constexpr ::std::size_t kField_IfUseCustomScale = 0x2u;
    static constexpr ::std::size_t kField_CustomScale = 0x4u;
    static constexpr ::std::size_t kField_IfUseCustomTransform = 0x10u;
    static constexpr ::std::size_t kField_CustomTransform = 0x14u;
    static constexpr ::std::size_t kField_IfUseCustomColor = 0x20u;
    static constexpr ::std::size_t kField_IfUseCustomAngle = 0x21u;
    static constexpr ::std::size_t kField_CustomAngle = 0x24u;
    static constexpr ::std::size_t kField_CustomColor = 0x28u;
    static constexpr ::std::size_t kField_CustomAtlasID = 0x38u;
    static constexpr ::std::size_t kField_CustomWSBlendAtlasID = 0x3Cu;
    static constexpr ::std::size_t kField_IfShowDebugData = 0x40u;
    static constexpr ::std::size_t kField_VertexOffsetXZ1 = 0x44u;
    static constexpr ::std::size_t kField_VertexOffsetXZ2 = 0x48u;
    static constexpr ::std::size_t kField_VertexOffsetYZ1 = 0x4Cu;
    static constexpr ::std::size_t kField_VertexOffsetYZ2 = 0x50u;
    static constexpr ::std::size_t kField_VertexOffsetXY1 = 0x54u;
    static constexpr ::std::size_t kField_VertexOffsetYX1 = 0x58u;
    static constexpr ::std::size_t kField_IfSkipNormalFix = 0x5Cu;
    static constexpr ::std::size_t kField_IfForceUpNormal = 0x5Du;
    static constexpr ::std::size_t kField_UVOffset = 0x60u;
    static constexpr ::std::size_t kField_MainUVScale = 0x64u;
    static constexpr ::std::size_t kField_LeftTopOffsetZ = 0x68u;
    static constexpr ::std::size_t kField_RightTopOffsetZ = 0x6Cu;
    static constexpr ::std::size_t kField_RightTopOffsetX = 0x70u;
    static constexpr ::std::size_t kField_RightTopOffsetY = 0x74u;
    static constexpr ::std::uint32_t kStatic_Default = 0x11E80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCDF0C50u;
    static constexpr ::std::uintptr_t kRva_get_CustomUVTilling = 0x2C2C0u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0x2C330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAKPPPHIOCN__ModuleCustomData_TypeDefinitionIndex = 50774u;
#pragma pack(push, 1)
struct OAKPPPHIOCN__ModuleCustomData {
    ::System::Boolean IfEnableDeform; // 0x0
    ::System::Boolean IfEnableStretch; // 0x1
    ::System::Boolean IfUseCustomScale; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::UnityEngine::Vector3 CustomScale; // 0x4
    ::System::Boolean IfUseCustomTransform; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Vector3 CustomTransform; // 0x14
    ::System::Boolean IfUseCustomColor; // 0x20
    ::System::Boolean IfUseCustomAngle; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single CustomAngle; // 0x24
    ::UnityEngine::Color CustomColor; // 0x28
    ::System::Int32 CustomAtlasID; // 0x38
    ::System::Int32 CustomWSBlendAtlasID; // 0x3C
    ::System::Boolean IfShowDebugData; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single VertexOffsetXZ1; // 0x44
    ::System::Single VertexOffsetXZ2; // 0x48
    ::System::Single VertexOffsetYZ1; // 0x4C
    ::System::Single VertexOffsetYZ2; // 0x50
    ::System::Single VertexOffsetXY1; // 0x54
    ::System::Single VertexOffsetYX1; // 0x58
    ::System::Boolean IfSkipNormalFix; // 0x5C
    ::System::Boolean IfForceUpNormal; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::System::Single UVOffset; // 0x60
    ::System::Single MainUVScale; // 0x64
    ::System::Single LeftTopOffsetZ; // 0x68
    ::System::Single RightTopOffsetZ; // 0x6C
    ::System::Single RightTopOffsetX; // 0x70
    ::System::Single RightTopOffsetY; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OAKPPPHIOCN__ModuleCustomData* StaticGet_Default() noexcept {
        return reinterpret_cast<::OAKPPPHIOCN__ModuleCustomData*>(::Il2CppClass::GetStaticFieldFromIndex(OAKPPPHIOCN__ModuleCustomData_TypeDefinitionIndex, 0x11E80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCDF0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_MODULECUSTOMDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_MODULECUSTOMDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CustomUVTilling = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomUVTilling { static constexpr ::std::uintptr_t rva = 0x2C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomUVTilling"; using Fn = Fn_get_CustomUVTilling; };
    ::UnityEngine::Vector2 get_CustomUVTilling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_MODULECUSTOMDATA_GET_CUSTOMUVTILLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_MODULECUSTOMDATA_GET_CUSTOMUVTILLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemData = ::OAKPPPHIOCN__ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0x2C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::OAKPPPHIOCN__ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_MODULECUSTOMDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAKPPPHIOCN__ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_MODULECUSTOMDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAKPPPHIOCN__ModuleCustomData) == 0x78, "OAKPPPHIOCN__ModuleCustomData size mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfEnableDeform) == 0x0, "OAKPPPHIOCN__ModuleCustomData.IfEnableDeform offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfEnableStretch) == 0x1, "OAKPPPHIOCN__ModuleCustomData.IfEnableStretch offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfUseCustomScale) == 0x2, "OAKPPPHIOCN__ModuleCustomData.IfUseCustomScale offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, CustomScale) == 0x4, "OAKPPPHIOCN__ModuleCustomData.CustomScale offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfUseCustomTransform) == 0x10, "OAKPPPHIOCN__ModuleCustomData.IfUseCustomTransform offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, CustomTransform) == 0x14, "OAKPPPHIOCN__ModuleCustomData.CustomTransform offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfUseCustomColor) == 0x20, "OAKPPPHIOCN__ModuleCustomData.IfUseCustomColor offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfUseCustomAngle) == 0x21, "OAKPPPHIOCN__ModuleCustomData.IfUseCustomAngle offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, CustomAngle) == 0x24, "OAKPPPHIOCN__ModuleCustomData.CustomAngle offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, CustomColor) == 0x28, "OAKPPPHIOCN__ModuleCustomData.CustomColor offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, CustomAtlasID) == 0x38, "OAKPPPHIOCN__ModuleCustomData.CustomAtlasID offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, CustomWSBlendAtlasID) == 0x3C, "OAKPPPHIOCN__ModuleCustomData.CustomWSBlendAtlasID offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfShowDebugData) == 0x40, "OAKPPPHIOCN__ModuleCustomData.IfShowDebugData offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, VertexOffsetXZ1) == 0x44, "OAKPPPHIOCN__ModuleCustomData.VertexOffsetXZ1 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, VertexOffsetXZ2) == 0x48, "OAKPPPHIOCN__ModuleCustomData.VertexOffsetXZ2 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, VertexOffsetYZ1) == 0x4C, "OAKPPPHIOCN__ModuleCustomData.VertexOffsetYZ1 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, VertexOffsetYZ2) == 0x50, "OAKPPPHIOCN__ModuleCustomData.VertexOffsetYZ2 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, VertexOffsetXY1) == 0x54, "OAKPPPHIOCN__ModuleCustomData.VertexOffsetXY1 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, VertexOffsetYX1) == 0x58, "OAKPPPHIOCN__ModuleCustomData.VertexOffsetYX1 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfSkipNormalFix) == 0x5C, "OAKPPPHIOCN__ModuleCustomData.IfSkipNormalFix offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, IfForceUpNormal) == 0x5D, "OAKPPPHIOCN__ModuleCustomData.IfForceUpNormal offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, UVOffset) == 0x60, "OAKPPPHIOCN__ModuleCustomData.UVOffset offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, MainUVScale) == 0x64, "OAKPPPHIOCN__ModuleCustomData.MainUVScale offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, LeftTopOffsetZ) == 0x68, "OAKPPPHIOCN__ModuleCustomData.LeftTopOffsetZ offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, RightTopOffsetZ) == 0x6C, "OAKPPPHIOCN__ModuleCustomData.RightTopOffsetZ offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, RightTopOffsetX) == 0x70, "OAKPPPHIOCN__ModuleCustomData.RightTopOffsetX offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleCustomData, RightTopOffsetY) == 0x74, "OAKPPPHIOCN__ModuleCustomData.RightTopOffsetY offset mismatch");
UNITYSDK_DIAG_POP
