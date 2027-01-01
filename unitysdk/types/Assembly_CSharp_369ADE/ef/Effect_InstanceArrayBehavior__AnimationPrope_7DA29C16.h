#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYVECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE099160)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYVECTOR_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xE098240)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayBehavior__AnimationPropertyVector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73809u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_animation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE099160u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xE098240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceArrayBehavior__AnimationPropertyVector_TypeDefinitionIndex = 73809u;
#pragma pack(push, 1)
class Effect_InstanceArrayBehavior__AnimationPropertyVector : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::RPG::Client::TAUtils::Vector4AnimationCurve* animation; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE099160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYVECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYVECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xE098240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::UnityEngine::Vector4 KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYVECTOR_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ANIMATIONPROPERTYVECTOR_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceArrayBehavior__AnimationPropertyVector) == 0x20, "Effect_InstanceArrayBehavior__AnimationPropertyVector size mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__AnimationPropertyVector, name) == 0x10, "Effect_InstanceArrayBehavior__AnimationPropertyVector.name offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__AnimationPropertyVector, animation) == 0x18, "Effect_InstanceArrayBehavior__AnimationPropertyVector.animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
