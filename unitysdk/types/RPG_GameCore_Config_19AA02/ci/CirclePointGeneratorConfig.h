#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/po/PointGeneratorConfig.h"

#define RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F671BB0)
#define RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F671B70)
#define RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F671BC0)

namespace RPG::GameCore {
namespace offsets {
struct CirclePointGeneratorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16154u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_StartAngle = 0x18u;
    static constexpr ::std::size_t kField_DistanceInerval = 0x1Cu;
    static constexpr ::std::size_t kField_AngleInterval = 0x20u;
    static constexpr ::std::size_t kField_DistanceInervalRepeatCount = 0x24u;
    static constexpr ::std::size_t kField_MaxAngle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F671BB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F671B70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F671BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CirclePointGeneratorConfig_TypeDefinitionIndex = 16154u;
#pragma pack(push, 1)
class CirclePointGeneratorConfig : public ::RPG::GameCore::PointGeneratorConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x10
    ::System::Single StartAngle; // 0x18
    ::System::Single DistanceInerval; // 0x1C
    ::System::Single AngleInterval; // 0x20
    ::System::UInt32 DistanceInervalRepeatCount; // 0x24
    ::System::Single MaxAngle; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F671BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CirclePointGeneratorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F671B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CirclePointGeneratorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CirclePointGeneratorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CirclePointGeneratorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F671BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CirclePointGeneratorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CirclePointGeneratorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CIRCLEPOINTGENERATORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CirclePointGeneratorConfig) == 0x30, "CirclePointGeneratorConfig size mismatch");
static_assert(offsetof(CirclePointGeneratorConfig, Target) == 0x10, "CirclePointGeneratorConfig.Target offset mismatch");
static_assert(offsetof(CirclePointGeneratorConfig, StartAngle) == 0x18, "CirclePointGeneratorConfig.StartAngle offset mismatch");
static_assert(offsetof(CirclePointGeneratorConfig, DistanceInerval) == 0x1C, "CirclePointGeneratorConfig.DistanceInerval offset mismatch");
static_assert(offsetof(CirclePointGeneratorConfig, AngleInterval) == 0x20, "CirclePointGeneratorConfig.AngleInterval offset mismatch");
static_assert(offsetof(CirclePointGeneratorConfig, DistanceInervalRepeatCount) == 0x24, "CirclePointGeneratorConfig.DistanceInervalRepeatCount offset mismatch");
static_assert(offsetof(CirclePointGeneratorConfig, MaxAngle) == 0x28, "CirclePointGeneratorConfig.MaxAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
