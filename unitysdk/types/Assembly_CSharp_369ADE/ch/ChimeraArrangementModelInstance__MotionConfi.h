#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_MOTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF09B8D0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementModelInstance__MotionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83102u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09B8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementModelInstance__MotionConfig_TypeDefinitionIndex = 83102u;
#pragma pack(push, 1)
class ChimeraArrangementModelInstance__MotionConfig : public ::Il2CppObject {
public:
    ::System::Single Duration; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::AnimationCurve* Curve; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_MOTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_MOTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementModelInstance__MotionConfig) == 0x20, "ChimeraArrangementModelInstance__MotionConfig size mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionConfig, Duration) == 0x10, "ChimeraArrangementModelInstance__MotionConfig.Duration offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionConfig, Curve) == 0x18, "ChimeraArrangementModelInstance__MotionConfig.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
