#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define IRI_DECALCUSTOMDATA_INSTANCEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF3C690)

namespace offsets {
struct IRI_DecalCustomData__InstanceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49045u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AtlasID = 0x0u;
    static constexpr ::std::size_t kField_SmoothScale = 0x4u;
    static constexpr ::std::size_t kField_NormalScale = 0x8u;
    static constexpr ::std::size_t kField_TilingOffset = 0xCu;
    static constexpr ::std::size_t kField_CustomColor = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_DefaultValue = 0x16390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF3C690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_DecalCustomData__InstanceData_TypeDefinitionIndex = 49045u;
#pragma pack(push, 1)
struct IRI_DecalCustomData__InstanceData {
    ::System::Int32 AtlasID; // 0x0
    ::System::Single SmoothScale; // 0x4
    ::System::Single NormalScale; // 0x8
    ::UnityEngine::Vector4 TilingOffset; // 0xC
    ::UnityEngine::Color CustomColor; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IRI_DecalCustomData__InstanceData* StaticGet_DefaultValue() noexcept {
        return reinterpret_cast<::IRI_DecalCustomData__InstanceData*>(::Il2CppClass::GetStaticFieldFromIndex(IRI_DecalCustomData__InstanceData_TypeDefinitionIndex, 0x16390u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF3C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DECALCUSTOMDATA_INSTANCEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DECALCUSTOMDATA_INSTANCEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_DecalCustomData__InstanceData) == 0x2C, "IRI_DecalCustomData__InstanceData size mismatch");
static_assert(offsetof(IRI_DecalCustomData__InstanceData, AtlasID) == 0x0, "IRI_DecalCustomData__InstanceData.AtlasID offset mismatch");
static_assert(offsetof(IRI_DecalCustomData__InstanceData, SmoothScale) == 0x4, "IRI_DecalCustomData__InstanceData.SmoothScale offset mismatch");
static_assert(offsetof(IRI_DecalCustomData__InstanceData, NormalScale) == 0x8, "IRI_DecalCustomData__InstanceData.NormalScale offset mismatch");
static_assert(offsetof(IRI_DecalCustomData__InstanceData, TilingOffset) == 0xC, "IRI_DecalCustomData__InstanceData.TilingOffset offset mismatch");
static_assert(offsetof(IRI_DecalCustomData__InstanceData, CustomColor) == 0x1C, "IRI_DecalCustomData__InstanceData.CustomColor offset mismatch");
UNITYSDK_DIAG_POP
