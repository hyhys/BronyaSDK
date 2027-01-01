#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_TransformAdjustViewport__AdjustScaleM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_TRANSFORMADJUSTVIEWPORT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D02C0)

namespace RPG::Client {
namespace offsets {
struct Effect_TransformAdjustViewport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73761u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdjustPos = 0x30u;
    static constexpr ::std::size_t kField_ViewportPos = 0x34u;
    static constexpr ::std::size_t kField_LocalOffset = 0x3Cu;
    static constexpr ::std::size_t kField_ScaleMode = 0x48u;
    static constexpr ::std::size_t kField_ScaleMultiplier = 0x4Cu;
    static constexpr ::std::size_t kField_DefaultAspect = 0x50u;
    static constexpr ::std::size_t kField_DefaultFov = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D02C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TransformAdjustViewport_TypeDefinitionIndex = 73761u;
#pragma pack(push, 1)
class Effect_TransformAdjustViewport : public ::Il2CppObject {
public:
    using AdjustScaleMode = ::RPG::Client::Effect_TransformAdjustViewport__AdjustScaleMode;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean AdjustPos; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector2 ViewportPos; // 0x34
    ::UnityEngine::Vector3 LocalOffset; // 0x3C
    ::RPG::Client::Effect_TransformAdjustViewport__AdjustScaleMode ScaleMode; // 0x48
    ::System::Single ScaleMultiplier; // 0x4C
    ::System::Single DefaultAspect; // 0x50
    ::System::Single DefaultFov; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMADJUSTVIEWPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMADJUSTVIEWPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TransformAdjustViewport) == 0x58, "Effect_TransformAdjustViewport size mismatch");
static_assert(offsetof(Effect_TransformAdjustViewport, AdjustPos) == 0x30, "Effect_TransformAdjustViewport.AdjustPos offset mismatch");
static_assert(offsetof(Effect_TransformAdjustViewport, ViewportPos) == 0x34, "Effect_TransformAdjustViewport.ViewportPos offset mismatch");
static_assert(offsetof(Effect_TransformAdjustViewport, LocalOffset) == 0x3C, "Effect_TransformAdjustViewport.LocalOffset offset mismatch");
static_assert(offsetof(Effect_TransformAdjustViewport, ScaleMode) == 0x48, "Effect_TransformAdjustViewport.ScaleMode offset mismatch");
static_assert(offsetof(Effect_TransformAdjustViewport, ScaleMultiplier) == 0x4C, "Effect_TransformAdjustViewport.ScaleMultiplier offset mismatch");
static_assert(offsetof(Effect_TransformAdjustViewport, DefaultAspect) == 0x50, "Effect_TransformAdjustViewport.DefaultAspect offset mismatch");
static_assert(offsetof(Effect_TransformAdjustViewport, DefaultFov) == 0x54, "Effect_TransformAdjustViewport.DefaultFov offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
