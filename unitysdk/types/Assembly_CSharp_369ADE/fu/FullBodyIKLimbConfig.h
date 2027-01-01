#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FULLBODYIKLIMBCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE39E620)

namespace RPG::Client {
namespace offsets {
struct FullBodyIKLimbConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71753u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectorTarget = 0x10u;
    static constexpr ::std::size_t kField_effectorPositionWeight = 0x18u;
    static constexpr ::std::size_t kField_effectorRotationWeight = 0x1Cu;
    static constexpr ::std::size_t kField_effectorMaintainRelativePositionWeight = 0x20u;
    static constexpr ::std::size_t kField_pull = 0x24u;
    static constexpr ::std::size_t kField_push = 0x28u;
    static constexpr ::std::size_t kField_pushParent = 0x2Cu;
    static constexpr ::std::size_t kField_reach = 0x30u;
    static constexpr ::std::size_t kField_bendGoal = 0x38u;
    static constexpr ::std::size_t kField_bendGoalWeight = 0x40u;
    static constexpr ::std::size_t kField_mappingWeight = 0x44u;
    static constexpr ::std::size_t kField_mappingMaintainRotationWeight = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39E620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FullBodyIKLimbConfig_TypeDefinitionIndex = 71753u;
#pragma pack(push, 1)
class FullBodyIKLimbConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* effectorTarget; // 0x10
    ::System::Single effectorPositionWeight; // 0x18
    ::System::Single effectorRotationWeight; // 0x1C
    ::System::Single effectorMaintainRelativePositionWeight; // 0x20
    ::System::Single pull; // 0x24
    ::System::Single push; // 0x28
    ::System::Single pushParent; // 0x2C
    ::System::Single reach; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* bendGoal; // 0x38
    ::System::Single bendGoalWeight; // 0x40
    ::System::Single mappingWeight; // 0x44
    ::System::Single mappingMaintainRotationWeight; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODYIKLIMBCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODYIKLIMBCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FullBodyIKLimbConfig) == 0x50, "FullBodyIKLimbConfig size mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, effectorTarget) == 0x10, "FullBodyIKLimbConfig.effectorTarget offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, effectorPositionWeight) == 0x18, "FullBodyIKLimbConfig.effectorPositionWeight offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, effectorRotationWeight) == 0x1C, "FullBodyIKLimbConfig.effectorRotationWeight offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, effectorMaintainRelativePositionWeight) == 0x20, "FullBodyIKLimbConfig.effectorMaintainRelativePositionWeight offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, pull) == 0x24, "FullBodyIKLimbConfig.pull offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, push) == 0x28, "FullBodyIKLimbConfig.push offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, pushParent) == 0x2C, "FullBodyIKLimbConfig.pushParent offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, reach) == 0x30, "FullBodyIKLimbConfig.reach offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, bendGoal) == 0x38, "FullBodyIKLimbConfig.bendGoal offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, bendGoalWeight) == 0x40, "FullBodyIKLimbConfig.bendGoalWeight offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, mappingWeight) == 0x44, "FullBodyIKLimbConfig.mappingWeight offset mismatch");
static_assert(offsetof(FullBodyIKLimbConfig, mappingMaintainRotationWeight) == 0x48, "FullBodyIKLimbConfig.mappingMaintainRotationWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
