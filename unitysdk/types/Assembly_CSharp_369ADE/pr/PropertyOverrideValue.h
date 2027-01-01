#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderPropertyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_PROPERTYOVERRIDEVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xF215B80)

namespace RPG::Client {
namespace offsets {
struct PropertyOverrideValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74211u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shader = 0x10u;
    static constexpr ::std::size_t kField_propertyName = 0x18u;
    static constexpr ::std::size_t kField_propertyType = 0x20u;
    static constexpr ::std::size_t kField_enabled = 0x24u;
    static constexpr ::std::size_t kField_floatValue = 0x28u;
    static constexpr ::std::size_t kField_colorValue = 0x2Cu;
    static constexpr ::std::size_t kField_vectorValue = 0x3Cu;
    static constexpr ::std::size_t kField_hasSavedValue = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF215B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyOverrideValue_TypeDefinitionIndex = 74211u;
#pragma pack(push, 1)
class PropertyOverrideValue : public ::Il2CppObject {
public:
    ::UnityEngine::Shader* shader; // 0x10
    ::System::String* propertyName; // 0x18
    ::UnityEngine::Rendering::ShaderPropertyType propertyType; // 0x20
    ::System::Boolean enabled; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single floatValue; // 0x28
    ::UnityEngine::Color colorValue; // 0x2C
    ::UnityEngine::Vector4 vectorValue; // 0x3C
    ::System::Boolean hasSavedValue; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF215B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYOVERRIDEVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYOVERRIDEVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyOverrideValue) == 0x50, "PropertyOverrideValue size mismatch");
static_assert(offsetof(PropertyOverrideValue, shader) == 0x10, "PropertyOverrideValue.shader offset mismatch");
static_assert(offsetof(PropertyOverrideValue, propertyName) == 0x18, "PropertyOverrideValue.propertyName offset mismatch");
static_assert(offsetof(PropertyOverrideValue, propertyType) == 0x20, "PropertyOverrideValue.propertyType offset mismatch");
static_assert(offsetof(PropertyOverrideValue, enabled) == 0x24, "PropertyOverrideValue.enabled offset mismatch");
static_assert(offsetof(PropertyOverrideValue, floatValue) == 0x28, "PropertyOverrideValue.floatValue offset mismatch");
static_assert(offsetof(PropertyOverrideValue, colorValue) == 0x2C, "PropertyOverrideValue.colorValue offset mismatch");
static_assert(offsetof(PropertyOverrideValue, vectorValue) == 0x3C, "PropertyOverrideValue.vectorValue offset mismatch");
static_assert(offsetof(PropertyOverrideValue, hasSavedValue) == 0x4C, "PropertyOverrideValue.hasSavedValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
