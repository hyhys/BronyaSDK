#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DYNAMICFLOATINGOBJECT_WATERSIMOVERRIDEPARAM_WATERSIMPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE052290)

namespace RPG::Client::DynamicFloatingObject {
namespace offsets {
struct WaterSimOverrideParam__WaterSimParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76932u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_damping = 0x10u;
    static constexpr ::std::size_t kField_heightfeildBlendingFactor = 0x14u;
    static constexpr ::std::size_t kField_maxFloatingHeight = 0x18u;
    static constexpr ::std::size_t kField_minFloatingHeight = 0x1Cu;
    static constexpr ::std::size_t kField_floatingIntensityScale = 0x20u;
    static constexpr ::std::size_t kField_floatingRotationIntensity = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE052290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterSimOverrideParam__WaterSimParam_TypeDefinitionIndex = 76932u;
#pragma pack(push, 1)
class WaterSimOverrideParam__WaterSimParam : public ::Il2CppObject {
public:
    ::System::Single damping; // 0x10
    ::System::Single heightfeildBlendingFactor; // 0x14
    ::System::Single maxFloatingHeight; // 0x18
    ::System::Single minFloatingHeight; // 0x1C
    ::System::Single floatingIntensityScale; // 0x20
    ::System::Single floatingRotationIntensity; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE052290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICFLOATINGOBJECT_WATERSIMOVERRIDEPARAM_WATERSIMPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICFLOATINGOBJECT_WATERSIMOVERRIDEPARAM_WATERSIMPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterSimOverrideParam__WaterSimParam) == 0x28, "WaterSimOverrideParam__WaterSimParam size mismatch");
static_assert(offsetof(WaterSimOverrideParam__WaterSimParam, damping) == 0x10, "WaterSimOverrideParam__WaterSimParam.damping offset mismatch");
static_assert(offsetof(WaterSimOverrideParam__WaterSimParam, heightfeildBlendingFactor) == 0x14, "WaterSimOverrideParam__WaterSimParam.heightfeildBlendingFactor offset mismatch");
static_assert(offsetof(WaterSimOverrideParam__WaterSimParam, maxFloatingHeight) == 0x18, "WaterSimOverrideParam__WaterSimParam.maxFloatingHeight offset mismatch");
static_assert(offsetof(WaterSimOverrideParam__WaterSimParam, minFloatingHeight) == 0x1C, "WaterSimOverrideParam__WaterSimParam.minFloatingHeight offset mismatch");
static_assert(offsetof(WaterSimOverrideParam__WaterSimParam, floatingIntensityScale) == 0x20, "WaterSimOverrideParam__WaterSimParam.floatingIntensityScale offset mismatch");
static_assert(offsetof(WaterSimOverrideParam__WaterSimParam, floatingRotationIntensity) == 0x24, "WaterSimOverrideParam__WaterSimParam.floatingRotationIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DynamicFloatingObject
