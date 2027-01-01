#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderPropertyType.h"

#define SHADERPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE5C820)

namespace offsets {
struct ShaderPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49424u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inspectorDisplayName = 0x10u;
    static constexpr ::std::size_t kField_propertyName = 0x18u;
    static constexpr ::std::size_t kField_customName = 0x20u;
    static constexpr ::std::size_t kField_customDescription = 0x28u;
    static constexpr ::std::size_t kField_propertyType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE5C820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPropertyData_TypeDefinitionIndex = 49424u;
#pragma pack(push, 1)
class ShaderPropertyData : public ::Il2CppObject {
public:
    ::System::String* inspectorDisplayName; // 0x10
    ::System::String* propertyName; // 0x18
    ::System::String* customName; // 0x20
    ::System::String* customDescription; // 0x28
    ::UnityEngine::Rendering::ShaderPropertyType propertyType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE5C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPropertyData) == 0x38, "ShaderPropertyData size mismatch");
static_assert(offsetof(ShaderPropertyData, inspectorDisplayName) == 0x10, "ShaderPropertyData.inspectorDisplayName offset mismatch");
static_assert(offsetof(ShaderPropertyData, propertyName) == 0x18, "ShaderPropertyData.propertyName offset mismatch");
static_assert(offsetof(ShaderPropertyData, customName) == 0x20, "ShaderPropertyData.customName offset mismatch");
static_assert(offsetof(ShaderPropertyData, customDescription) == 0x28, "ShaderPropertyData.customDescription offset mismatch");
static_assert(offsetof(ShaderPropertyData, propertyType) == 0x30, "ShaderPropertyData.propertyType offset mismatch");
UNITYSDK_DIAG_POP
