#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRASSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xE3DB770)

namespace RPG::Client {
namespace offsets {
struct GrassSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71085u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableGrass = 0x10u;
    static constexpr ::std::size_t kField_OverallDensityFactor = 0x14u;
    static constexpr ::std::size_t kField_EnableGrassDensityReduce = 0x18u;
    static constexpr ::std::size_t kField_GrassMaxDistance = 0x1Cu;
    static constexpr ::std::size_t kField_GrassConstantDensityRangeFactor = 0x20u;
    static constexpr ::std::size_t kField_GrassDensityReduceFactor = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3DB770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrassSettings_TypeDefinitionIndex = 71085u;
#pragma pack(push, 1)
class GrassSettings : public ::Il2CppObject {
public:
    ::System::Boolean EnableGrass; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single OverallDensityFactor; // 0x14
    ::System::Boolean EnableGrassDensityReduce; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single GrassMaxDistance; // 0x1C
    ::System::Single GrassConstantDensityRangeFactor; // 0x20
    ::System::Single GrassDensityReduceFactor; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3DB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRASSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRASSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrassSettings) == 0x28, "GrassSettings size mismatch");
static_assert(offsetof(GrassSettings, EnableGrass) == 0x10, "GrassSettings.EnableGrass offset mismatch");
static_assert(offsetof(GrassSettings, OverallDensityFactor) == 0x14, "GrassSettings.OverallDensityFactor offset mismatch");
static_assert(offsetof(GrassSettings, EnableGrassDensityReduce) == 0x18, "GrassSettings.EnableGrassDensityReduce offset mismatch");
static_assert(offsetof(GrassSettings, GrassMaxDistance) == 0x1C, "GrassSettings.GrassMaxDistance offset mismatch");
static_assert(offsetof(GrassSettings, GrassConstantDensityRangeFactor) == 0x20, "GrassSettings.GrassConstantDensityRangeFactor offset mismatch");
static_assert(offsetof(GrassSettings, GrassDensityReduceFactor) == 0x24, "GrassSettings.GrassDensityReduceFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
