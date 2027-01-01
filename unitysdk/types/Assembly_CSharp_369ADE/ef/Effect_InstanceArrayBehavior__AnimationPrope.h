#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYFLOAT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0990D0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYFLOAT_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xE0981D0)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayBehavior__AnimationPropertyFloat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73808u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_animation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0990D0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xE0981D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceArrayBehavior__AnimationPropertyFloat_TypeDefinitionIndex = 73808u;
#pragma pack(push, 1)
class Effect_InstanceArrayBehavior__AnimationPropertyFloat : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::UnityEngine::AnimationCurve* animation; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0990D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYFLOAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYFLOAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xE0981D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Single KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYFLOAT_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYFLOAT_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceArrayBehavior__AnimationPropertyFloat) == 0x20, "Effect_InstanceArrayBehavior__AnimationPropertyFloat size mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__AnimationPropertyFloat, name) == 0x10, "Effect_InstanceArrayBehavior__AnimationPropertyFloat.name offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__AnimationPropertyFloat, animation) == 0x18, "Effect_InstanceArrayBehavior__AnimationPropertyFloat.animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
