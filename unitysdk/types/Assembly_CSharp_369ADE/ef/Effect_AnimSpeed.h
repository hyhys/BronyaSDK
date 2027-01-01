#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_ANIMSPEED_CTOR_OFFSET UNITYSDK_OFFSET(0xE076040)
#define RPG_CLIENT_EFFECT_ANIMSPEED_UPDATE_OFFSET UNITYSDK_OFFSET(0xE075E70)

namespace RPG::Client {
namespace offsets {
struct Effect_AnimSpeed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73612u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_PlaySpeed = 0x20u;
    static constexpr ::std::size_t kField_TargetAnimator = 0x28u;
    static constexpr ::std::size_t kField_IsFollowAnimatorSpeed = 0x30u;
    static constexpr ::std::size_t kField_DMOKGPMOFGM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE076040u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE075E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_AnimSpeed_TypeDefinitionIndex = 73612u;
#pragma pack(push, 1)
class Effect_AnimSpeed : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* Target; // 0x18
    ::System::Single PlaySpeed; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Animator* TargetAnimator; // 0x28
    ::System::Boolean IsFollowAnimatorSpeed; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::MaterialPropertyBlock* DMOKGPMOFGM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE076040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ANIMSPEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ANIMSPEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE075E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ANIMSPEED_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ANIMSPEED_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_AnimSpeed) == 0x40, "Effect_AnimSpeed size mismatch");
static_assert(offsetof(Effect_AnimSpeed, Target) == 0x18, "Effect_AnimSpeed.Target offset mismatch");
static_assert(offsetof(Effect_AnimSpeed, PlaySpeed) == 0x20, "Effect_AnimSpeed.PlaySpeed offset mismatch");
static_assert(offsetof(Effect_AnimSpeed, TargetAnimator) == 0x28, "Effect_AnimSpeed.TargetAnimator offset mismatch");
static_assert(offsetof(Effect_AnimSpeed, IsFollowAnimatorSpeed) == 0x30, "Effect_AnimSpeed.IsFollowAnimatorSpeed offset mismatch");
static_assert(offsetof(Effect_AnimSpeed, DMOKGPMOFGM) == 0x38, "Effect_AnimSpeed.DMOKGPMOFGM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
