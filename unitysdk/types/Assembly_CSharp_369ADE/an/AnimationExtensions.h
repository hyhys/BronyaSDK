#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ANIMATIONEXTENSIONS_WAITANIMATIONEND_OFFSET UNITYSDK_OFFSET(0xD8CA2B0)
#define RPG_CLIENT_ANIMATIONEXTENSIONS_WAITANIMENDCOROUTINE_OFFSET UNITYSDK_OFFSET(0xD8CA380)
#define RPG_CLIENT_ANIMATIONEXTENSIONS_RESETCLIPS_OFFSET UNITYSDK_OFFSET(0xD8CA420)

namespace RPG::Client {
namespace offsets {
struct AnimationExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76072u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_WaitAnimationEnd = 0xD8CA2B0u;
    static constexpr ::std::uintptr_t kRva_WaitAnimEndCoroutine = 0xD8CA380u;
    static constexpr ::std::uintptr_t kRva_ResetClips = 0xD8CA420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationExtensions_TypeDefinitionIndex = 76072u;
#pragma pack(push, 1)
class AnimationExtensions : public ::Il2CppObject {
public:
    using m_WaitAnimEndCoroutine_d_u_1 = ::RPG::Client::AnimationExtensions__m_WaitAnimEndCoroutine_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_WaitAnimationEnd = ::System::Void (*)(::UnityEngine::Animation*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitAnimationEnd { static constexpr ::std::uintptr_t rva = 0xD8CA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAnimationEnd"; using Fn = Fn_WaitAnimationEnd; };
    static ::System::Void WaitAnimationEnd(::UnityEngine::Animation* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATIONEXTENSIONS_WAITANIMATIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATIONEXTENSIONS_WAITANIMATIONEND_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitAnimEndCoroutine = ::System::Collections::IEnumerator* (*)(::UnityEngine::Animation*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitAnimEndCoroutine { static constexpr ::std::uintptr_t rva = 0xD8CA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAnimEndCoroutine"; using Fn = Fn_WaitAnimEndCoroutine; };
    static ::System::Collections::IEnumerator* WaitAnimEndCoroutine(::UnityEngine::Animation* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATIONEXTENSIONS_WAITANIMENDCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::UnityEngine::Animation*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATIONEXTENSIONS_WAITANIMENDCOROUTINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetClips = ::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_ResetClips { static constexpr ::std::uintptr_t rva = 0xD8CA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetClips"; using Fn = Fn_ResetClips; };
    static ::System::Void ResetClips(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATIONEXTENSIONS_RESETCLIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATIONEXTENSIONS_RESETCLIPS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationExtensions) == 0x10, "AnimationExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
