#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BATTLETOMAZESHOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDA6B3D0)

namespace RPG::Client {
namespace offsets {
struct BattleToMazeShotConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72897u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeTime = 0x10u;
    static constexpr ::std::size_t kField_PosOffset = 0x14u;
    static constexpr ::std::size_t kField_AimOffset = 0x20u;
    static constexpr ::std::size_t kField_BlendTime = 0x2Cu;
    static constexpr ::std::size_t kField_BlendCurve = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA6B3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleToMazeShotConfig_TypeDefinitionIndex = 72897u;
#pragma pack(push, 1)
class BattleToMazeShotConfig : public ::Il2CppObject {
public:
    ::System::Single LifeTime; // 0x10
    ::UnityEngine::Vector3 PosOffset; // 0x14
    ::UnityEngine::Vector3 AimOffset; // 0x20
    ::System::Single BlendTime; // 0x2C
    ::System::String* BlendCurve; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA6B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETOMAZESHOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETOMAZESHOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleToMazeShotConfig) == 0x38, "BattleToMazeShotConfig size mismatch");
static_assert(offsetof(BattleToMazeShotConfig, LifeTime) == 0x10, "BattleToMazeShotConfig.LifeTime offset mismatch");
static_assert(offsetof(BattleToMazeShotConfig, PosOffset) == 0x14, "BattleToMazeShotConfig.PosOffset offset mismatch");
static_assert(offsetof(BattleToMazeShotConfig, AimOffset) == 0x20, "BattleToMazeShotConfig.AimOffset offset mismatch");
static_assert(offsetof(BattleToMazeShotConfig, BlendTime) == 0x2C, "BattleToMazeShotConfig.BlendTime offset mismatch");
static_assert(offsetof(BattleToMazeShotConfig, BlendCurve) == 0x30, "BattleToMazeShotConfig.BlendCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
