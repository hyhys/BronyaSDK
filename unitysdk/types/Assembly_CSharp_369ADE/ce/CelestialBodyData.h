#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ce/CelestialBodyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CELESTIALBODYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF318850)

namespace offsets {
struct CelestialBodyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49181u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_worldPosition = 0x10u;
    static constexpr ::std::size_t kField_skyDirection = 0x1Cu;
    static constexpr ::std::size_t kField_bodyType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF318850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CelestialBodyData_TypeDefinitionIndex = 49181u;
#pragma pack(push, 1)
class CelestialBodyData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 worldPosition; // 0x10
    ::UnityEngine::Vector3 skyDirection; // 0x1C
    ::CelestialBodyType bodyType; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF318850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELESTIALBODYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELESTIALBODYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CelestialBodyData) == 0x30, "CelestialBodyData size mismatch");
static_assert(offsetof(CelestialBodyData, worldPosition) == 0x10, "CelestialBodyData.worldPosition offset mismatch");
static_assert(offsetof(CelestialBodyData, skyDirection) == 0x1C, "CelestialBodyData.skyDirection offset mismatch");
static_assert(offsetof(CelestialBodyData, bodyType) == 0x28, "CelestialBodyData.bodyType offset mismatch");
UNITYSDK_DIAG_POP
