#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FULLBODYIKBODYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE39E410)

namespace RPG::Client {
namespace offsets {
struct FullBodyIKBodyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71752u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectorTarget = 0x10u;
    static constexpr ::std::size_t kField_effectorPositionWeight = 0x18u;
    static constexpr ::std::size_t kField_effectToThighs = 0x1Cu;
    static constexpr ::std::size_t kField_spineStiffness = 0x20u;
    static constexpr ::std::size_t kField_spinePullBodyVertical = 0x24u;
    static constexpr ::std::size_t kField_spinePullBodyHorizontal = 0x28u;
    static constexpr ::std::size_t kField_spineSolveIterations = 0x2Cu;
    static constexpr ::std::size_t kField_spineTwistWeight = 0x30u;
    static constexpr ::std::size_t kField_maintainRotationWeight = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39E410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FullBodyIKBodyConfig_TypeDefinitionIndex = 71752u;
#pragma pack(push, 1)
class FullBodyIKBodyConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* effectorTarget; // 0x10
    ::System::Single effectorPositionWeight; // 0x18
    ::System::Boolean effectToThighs; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single spineStiffness; // 0x20
    ::System::Single spinePullBodyVertical; // 0x24
    ::System::Single spinePullBodyHorizontal; // 0x28
    ::System::Int32 spineSolveIterations; // 0x2C
    ::System::Single spineTwistWeight; // 0x30
    ::System::Single maintainRotationWeight; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODYIKBODYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODYIKBODYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FullBodyIKBodyConfig) == 0x38, "FullBodyIKBodyConfig size mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, effectorTarget) == 0x10, "FullBodyIKBodyConfig.effectorTarget offset mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, effectorPositionWeight) == 0x18, "FullBodyIKBodyConfig.effectorPositionWeight offset mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, effectToThighs) == 0x1C, "FullBodyIKBodyConfig.effectToThighs offset mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, spineStiffness) == 0x20, "FullBodyIKBodyConfig.spineStiffness offset mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, spinePullBodyVertical) == 0x24, "FullBodyIKBodyConfig.spinePullBodyVertical offset mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, spinePullBodyHorizontal) == 0x28, "FullBodyIKBodyConfig.spinePullBodyHorizontal offset mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, spineSolveIterations) == 0x2C, "FullBodyIKBodyConfig.spineSolveIterations offset mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, spineTwistWeight) == 0x30, "FullBodyIKBodyConfig.spineTwistWeight offset mismatch");
static_assert(offsetof(FullBodyIKBodyConfig, maintainRotationWeight) == 0x34, "FullBodyIKBodyConfig.maintainRotationWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
