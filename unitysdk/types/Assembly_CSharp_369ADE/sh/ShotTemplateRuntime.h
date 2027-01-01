#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/ViewSide.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_SHOTTEMPLATERUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E29F0)

namespace RPG::Client {
namespace offsets {
struct ShotTemplateRuntime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72860u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActorCount = 0x18u;
    static constexpr ::std::size_t kField_Composition1 = 0x1Cu;
    static constexpr ::std::size_t kField_Composition2 = 0x24u;
    static constexpr ::std::size_t kField_Yaw = 0x2Cu;
    static constexpr ::std::size_t kField_Pitch = 0x30u;
    static constexpr ::std::size_t kField_Fov = 0x34u;
    static constexpr ::std::size_t kField_ViewSize = 0x38u;
    static constexpr ::std::size_t kField_Side = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E29F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShotTemplateRuntime_TypeDefinitionIndex = 72860u;
#pragma pack(push, 1)
class ShotTemplateRuntime : public ::UnityEngine::ScriptableObject {
public:
    ::System::Int32 ActorCount; // 0x18
    ::UnityEngine::Vector2 Composition1; // 0x1C
    ::UnityEngine::Vector2 Composition2; // 0x24
    ::System::Single Yaw; // 0x2C
    ::System::Single Pitch; // 0x30
    ::System::Single Fov; // 0x34
    ::System::Single ViewSize; // 0x38
    ::Cinemachine::ViewSide Side; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOTTEMPLATERUNTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOTTEMPLATERUNTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShotTemplateRuntime) == 0x40, "ShotTemplateRuntime size mismatch");
static_assert(offsetof(ShotTemplateRuntime, ActorCount) == 0x18, "ShotTemplateRuntime.ActorCount offset mismatch");
static_assert(offsetof(ShotTemplateRuntime, Composition1) == 0x1C, "ShotTemplateRuntime.Composition1 offset mismatch");
static_assert(offsetof(ShotTemplateRuntime, Composition2) == 0x24, "ShotTemplateRuntime.Composition2 offset mismatch");
static_assert(offsetof(ShotTemplateRuntime, Yaw) == 0x2C, "ShotTemplateRuntime.Yaw offset mismatch");
static_assert(offsetof(ShotTemplateRuntime, Pitch) == 0x30, "ShotTemplateRuntime.Pitch offset mismatch");
static_assert(offsetof(ShotTemplateRuntime, Fov) == 0x34, "ShotTemplateRuntime.Fov offset mismatch");
static_assert(offsetof(ShotTemplateRuntime, ViewSize) == 0x38, "ShotTemplateRuntime.ViewSize offset mismatch");
static_assert(offsetof(ShotTemplateRuntime, Side) == 0x3C, "ShotTemplateRuntime.Side offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
