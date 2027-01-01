#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC675F0)
#define RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC67360)
#define RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC67600)

namespace RPG::GameCore {
namespace offsets {
struct StageGrassOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19945u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableGrass = 0x10u;
    static constexpr ::std::size_t kField_overallDensityFactor = 0x14u;
    static constexpr ::std::size_t kField_enableGrassDensityReduce = 0x18u;
    static constexpr ::std::size_t kField_grassMaxDistance = 0x1Cu;
    static constexpr ::std::size_t kField_grassConstantDensityRangeFactor = 0x20u;
    static constexpr ::std::size_t kField_grassDensityReduceFactor = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC675F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC67360u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC67600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageGrassOverrideConfig_TypeDefinitionIndex = 19945u;
#pragma pack(push, 1)
class StageGrassOverrideConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean EnableGrass; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single overallDensityFactor; // 0x14
    ::System::Boolean enableGrassDensityReduce; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single grassMaxDistance; // 0x1C
    ::System::Single grassConstantDensityRangeFactor; // 0x20
    ::System::Single grassDensityReduceFactor; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC675F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageGrassOverrideConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC67360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageGrassOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageGrassOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageGrassOverrideConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC67600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StageGrassOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageGrassOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEGRASSOVERRIDECONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageGrassOverrideConfig) == 0x28, "StageGrassOverrideConfig size mismatch");
static_assert(offsetof(StageGrassOverrideConfig, EnableGrass) == 0x10, "StageGrassOverrideConfig.EnableGrass offset mismatch");
static_assert(offsetof(StageGrassOverrideConfig, overallDensityFactor) == 0x14, "StageGrassOverrideConfig.overallDensityFactor offset mismatch");
static_assert(offsetof(StageGrassOverrideConfig, enableGrassDensityReduce) == 0x18, "StageGrassOverrideConfig.enableGrassDensityReduce offset mismatch");
static_assert(offsetof(StageGrassOverrideConfig, grassMaxDistance) == 0x1C, "StageGrassOverrideConfig.grassMaxDistance offset mismatch");
static_assert(offsetof(StageGrassOverrideConfig, grassConstantDensityRangeFactor) == 0x20, "StageGrassOverrideConfig.grassConstantDensityRangeFactor offset mismatch");
static_assert(offsetof(StageGrassOverrideConfig, grassDensityReduceFactor) == 0x24, "StageGrassOverrideConfig.grassDensityReduceFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
