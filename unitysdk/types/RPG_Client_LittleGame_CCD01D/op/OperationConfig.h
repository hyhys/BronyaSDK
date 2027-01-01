#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_OPERATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA26930)

namespace RPG::Client::LittleGame {
namespace offsets {
struct OperationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43947u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitPropSP = 0x10u;
    static constexpr ::std::size_t kField_HitPropScore = 0x14u;
    static constexpr ::std::size_t kField_HitEnemySP = 0x18u;
    static constexpr ::std::size_t kField_HitEnemyScore = 0x1Cu;
    static constexpr ::std::size_t kField_ImpactEnemySP = 0x20u;
    static constexpr ::std::size_t kField_ImpactEnemyScore = 0x24u;
    static constexpr ::std::size_t kField_NicePassScore = 0x28u;
    static constexpr ::std::size_t kField_FeverTimeScore = 0x2Cu;
    static constexpr ::std::size_t kField_LevelTargetScore = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA26930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OperationConfig_TypeDefinitionIndex = 43947u;
#pragma pack(push, 1)
class OperationConfig : public ::Il2CppObject {
public:
    ::System::Single HitPropSP; // 0x10
    ::System::Single HitPropScore; // 0x14
    ::System::Single HitEnemySP; // 0x18
    ::System::Single HitEnemyScore; // 0x1C
    ::System::Single ImpactEnemySP; // 0x20
    ::System::Single ImpactEnemyScore; // 0x24
    ::System::Single NicePassScore; // 0x28
    ::System::Single FeverTimeScore; // 0x2C
    ::System::Single LevelTargetScore; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA26930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_OPERATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_OPERATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OperationConfig) == 0x38, "OperationConfig size mismatch");
static_assert(offsetof(OperationConfig, HitPropSP) == 0x10, "OperationConfig.HitPropSP offset mismatch");
static_assert(offsetof(OperationConfig, HitPropScore) == 0x14, "OperationConfig.HitPropScore offset mismatch");
static_assert(offsetof(OperationConfig, HitEnemySP) == 0x18, "OperationConfig.HitEnemySP offset mismatch");
static_assert(offsetof(OperationConfig, HitEnemyScore) == 0x1C, "OperationConfig.HitEnemyScore offset mismatch");
static_assert(offsetof(OperationConfig, ImpactEnemySP) == 0x20, "OperationConfig.ImpactEnemySP offset mismatch");
static_assert(offsetof(OperationConfig, ImpactEnemyScore) == 0x24, "OperationConfig.ImpactEnemyScore offset mismatch");
static_assert(offsetof(OperationConfig, NicePassScore) == 0x28, "OperationConfig.NicePassScore offset mismatch");
static_assert(offsetof(OperationConfig, FeverTimeScore) == 0x2C, "OperationConfig.FeverTimeScore offset mismatch");
static_assert(offsetof(OperationConfig, LevelTargetScore) == 0x30, "OperationConfig.LevelTargetScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
