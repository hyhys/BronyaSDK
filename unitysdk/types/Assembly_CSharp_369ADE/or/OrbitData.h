#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ORBITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C55B0)

namespace offsets {
struct OrbitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49180u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orbitRadius = 0x10u;
    static constexpr ::std::size_t kField_orbitSpeed = 0x14u;
    static constexpr ::std::size_t kField_rotationSpeed = 0x18u;
    static constexpr ::std::size_t kField_eccentricity = 0x1Cu;
    static constexpr ::std::size_t kField_orbitTilt = 0x20u;
    static constexpr ::std::size_t kField_orbitOffset = 0x24u;
    static constexpr ::std::size_t kField_currentAngle = 0x28u;
    static constexpr ::std::size_t kField_worldPosition = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C55B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OrbitData_TypeDefinitionIndex = 49180u;
#pragma pack(push, 1)
class OrbitData : public ::Il2CppObject {
public:
    ::System::Single orbitRadius; // 0x10
    ::System::Single orbitSpeed; // 0x14
    ::System::Single rotationSpeed; // 0x18
    ::System::Single eccentricity; // 0x1C
    ::System::Single orbitTilt; // 0x20
    ::System::Single orbitOffset; // 0x24
    ::System::Single currentAngle; // 0x28
    ::UnityEngine::Vector3 worldPosition; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ORBITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ORBITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OrbitData) == 0x38, "OrbitData size mismatch");
static_assert(offsetof(OrbitData, orbitRadius) == 0x10, "OrbitData.orbitRadius offset mismatch");
static_assert(offsetof(OrbitData, orbitSpeed) == 0x14, "OrbitData.orbitSpeed offset mismatch");
static_assert(offsetof(OrbitData, rotationSpeed) == 0x18, "OrbitData.rotationSpeed offset mismatch");
static_assert(offsetof(OrbitData, eccentricity) == 0x1C, "OrbitData.eccentricity offset mismatch");
static_assert(offsetof(OrbitData, orbitTilt) == 0x20, "OrbitData.orbitTilt offset mismatch");
static_assert(offsetof(OrbitData, orbitOffset) == 0x24, "OrbitData.orbitOffset offset mismatch");
static_assert(offsetof(OrbitData, currentAngle) == 0x28, "OrbitData.currentAngle offset mismatch");
static_assert(offsetof(OrbitData, worldPosition) == 0x2C, "OrbitData.worldPosition offset mismatch");
UNITYSDK_DIAG_POP
