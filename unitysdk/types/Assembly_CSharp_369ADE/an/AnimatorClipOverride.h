#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ANIMATORCLIPOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8CEB40)
#define RPG_CLIENT_ANIMATORCLIPOVERRIDE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8CE9C0)
#define RPG_CLIENT_ANIMATORCLIPOVERRIDE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8CEAE0)

namespace RPG::Client {
namespace offsets {
struct AnimatorClipOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73535u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimClipOverrides = 0x18u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8CEB40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD8CE9C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD8CEAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorClipOverride_TypeDefinitionIndex = 73535u;
#pragma pack(push, 1)
class AnimatorClipOverride : public ::UnityEngine::MonoBehaviour {
public:
    using AnimClipOverride = ::RPG::Client::AnimatorClipOverride__AnimClipOverride;
    ::Il2CppArray<::RPG::Client::AnimatorClipOverride__AnimClipOverride*>* AnimClipOverrides; // 0x18
    ::LMPPBDNFCJF* KADDKEGNCHE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8CEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCLIPOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCLIPOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD8CE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCLIPOVERRIDE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCLIPOVERRIDE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD8CEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCLIPOVERRIDE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCLIPOVERRIDE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorClipOverride) == 0x28, "AnimatorClipOverride size mismatch");
static_assert(offsetof(AnimatorClipOverride, AnimClipOverrides) == 0x18, "AnimatorClipOverride.AnimClipOverrides offset mismatch");
static_assert(offsetof(AnimatorClipOverride, KADDKEGNCHE) == 0x20, "AnimatorClipOverride.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
