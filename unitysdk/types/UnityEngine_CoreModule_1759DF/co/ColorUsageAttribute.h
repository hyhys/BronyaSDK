#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21582090)
#define UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215820B0)

namespace UnityEngine {
namespace offsets {
struct ColorUsageAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4245u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxExposureValue = 0x10u;
    static constexpr ::std::size_t kField_maxBrightness = 0x14u;
    static constexpr ::std::size_t kField_minExposureValue = 0x18u;
    static constexpr ::std::size_t kField_minBrightness = 0x1Cu;
    static constexpr ::std::size_t kField_showAlpha = 0x20u;
    static constexpr ::std::size_t kField_hdr = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21582090u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215820B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorUsageAttribute_TypeDefinitionIndex = 4245u;
#pragma pack(push, 1)
class ColorUsageAttribute : public ::UnityEngine::PropertyAttribute {
public:
    ::System::Single maxExposureValue; // 0x10
    ::System::Single maxBrightness; // 0x14
    ::System::Single minExposureValue; // 0x18
    ::System::Single minBrightness; // 0x1C
    ::System::Boolean showAlpha; // 0x20
    ::System::Boolean hdr; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21582090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215820B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLORUSAGEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorUsageAttribute) == 0x28, "ColorUsageAttribute size mismatch");
static_assert(offsetof(ColorUsageAttribute, maxExposureValue) == 0x10, "ColorUsageAttribute.maxExposureValue offset mismatch");
static_assert(offsetof(ColorUsageAttribute, maxBrightness) == 0x14, "ColorUsageAttribute.maxBrightness offset mismatch");
static_assert(offsetof(ColorUsageAttribute, minExposureValue) == 0x18, "ColorUsageAttribute.minExposureValue offset mismatch");
static_assert(offsetof(ColorUsageAttribute, minBrightness) == 0x1C, "ColorUsageAttribute.minBrightness offset mismatch");
static_assert(offsetof(ColorUsageAttribute, showAlpha) == 0x20, "ColorUsageAttribute.showAlpha offset mismatch");
static_assert(offsetof(ColorUsageAttribute, hdr) == 0x21, "ColorUsageAttribute.hdr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
