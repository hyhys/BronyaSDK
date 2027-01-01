#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTDECORATELINECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAA8B0)
#define RPG_CLIENT_MONOEFFECTDECORATELINECONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEBAA550)

namespace RPG::Client {
namespace offsets {
struct MonoEffectDecorateLineControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73925u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderer = 0x18u;
    static constexpr ::std::size_t kField_TargetCamera = 0x20u;
    static constexpr ::std::size_t kField_minPostition = 0x28u;
    static constexpr ::std::size_t kField_maxPosition = 0x2Cu;
    static constexpr ::std::size_t kField_minLineWidth = 0x30u;
    static constexpr ::std::size_t kField_maxLineWidth = 0x34u;
    static constexpr ::std::size_t kField_destination = 0x38u;
    static constexpr ::std::size_t kField_destinationFadeoutRange = 0x40u;
    static constexpr ::std::size_t kField_showDestinations = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAA8B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEBAA550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectDecorateLineControl_TypeDefinitionIndex = 73925u;
#pragma pack(push, 1)
class MonoEffectDecorateLineControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* TargetRenderer; // 0x18
    ::UnityEngine::GameObject* TargetCamera; // 0x20
    ::System::Single minPostition; // 0x28
    ::System::Single maxPosition; // 0x2C
    ::System::Single minLineWidth; // 0x30
    ::System::Single maxLineWidth; // 0x34
    ::Il2CppArray<::UnityEngine::GameObject*>* destination; // 0x38
    ::Il2CppArray<::System::Single>* destinationFadeoutRange; // 0x40
    ::System::Int32 showDestinations; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDECORATELINECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDECORATELINECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEBAA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDECORATELINECONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDECORATELINECONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectDecorateLineControl) == 0x50, "MonoEffectDecorateLineControl size mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, TargetRenderer) == 0x18, "MonoEffectDecorateLineControl.TargetRenderer offset mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, TargetCamera) == 0x20, "MonoEffectDecorateLineControl.TargetCamera offset mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, minPostition) == 0x28, "MonoEffectDecorateLineControl.minPostition offset mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, maxPosition) == 0x2C, "MonoEffectDecorateLineControl.maxPosition offset mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, minLineWidth) == 0x30, "MonoEffectDecorateLineControl.minLineWidth offset mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, maxLineWidth) == 0x34, "MonoEffectDecorateLineControl.maxLineWidth offset mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, destination) == 0x38, "MonoEffectDecorateLineControl.destination offset mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, destinationFadeoutRange) == 0x40, "MonoEffectDecorateLineControl.destinationFadeoutRange offset mismatch");
static_assert(offsetof(MonoEffectDecorateLineControl, showDestinations) == 0x48, "MonoEffectDecorateLineControl.showDestinations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
