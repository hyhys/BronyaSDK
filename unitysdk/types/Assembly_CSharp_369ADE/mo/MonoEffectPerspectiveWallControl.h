#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTPERSPECTIVEWALLCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC7570)
#define RPG_CLIENT_MONOEFFECTPERSPECTIVEWALLCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEBC72F0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPerspectiveWallControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73929u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderer = 0x18u;
    static constexpr ::std::size_t kField_target1 = 0x20u;
    static constexpr ::std::size_t kField_target1PositionOffset = 0x28u;
    static constexpr ::std::size_t kField_target2 = 0x30u;
    static constexpr ::std::size_t kField_target2PositionOffset = 0x38u;
    static constexpr ::std::size_t kField_Alpha = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC7570u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEBC72F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPerspectiveWallControl_TypeDefinitionIndex = 73929u;
#pragma pack(push, 1)
class MonoEffectPerspectiveWallControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* TargetRenderer; // 0x18
    ::UnityEngine::GameObject* target1; // 0x20
    ::System::Single target1PositionOffset; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::GameObject* target2; // 0x30
    ::System::Single target2PositionOffset; // 0x38
    ::System::Single Alpha; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPERSPECTIVEWALLCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPERSPECTIVEWALLCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEBC72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPERSPECTIVEWALLCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPERSPECTIVEWALLCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPerspectiveWallControl) == 0x40, "MonoEffectPerspectiveWallControl size mismatch");
static_assert(offsetof(MonoEffectPerspectiveWallControl, TargetRenderer) == 0x18, "MonoEffectPerspectiveWallControl.TargetRenderer offset mismatch");
static_assert(offsetof(MonoEffectPerspectiveWallControl, target1) == 0x20, "MonoEffectPerspectiveWallControl.target1 offset mismatch");
static_assert(offsetof(MonoEffectPerspectiveWallControl, target1PositionOffset) == 0x28, "MonoEffectPerspectiveWallControl.target1PositionOffset offset mismatch");
static_assert(offsetof(MonoEffectPerspectiveWallControl, target2) == 0x30, "MonoEffectPerspectiveWallControl.target2 offset mismatch");
static_assert(offsetof(MonoEffectPerspectiveWallControl, target2PositionOffset) == 0x38, "MonoEffectPerspectiveWallControl.target2PositionOffset offset mismatch");
static_assert(offsetof(MonoEffectPerspectiveWallControl, Alpha) == 0x3C, "MonoEffectPerspectiveWallControl.Alpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
