#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UITransitionAnimType.h"

#define RPG_CLIENT_CUSTOMTRANSITIONFADEOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE99390)

namespace RPG::Client {
namespace offsets {
struct CustomTransitionFadeOut_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76136u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Clip = 0x18u;
    static constexpr ::std::size_t kField_AnimType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE99390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomTransitionFadeOut_TypeDefinitionIndex = 76136u;
#pragma pack(push, 1)
class CustomTransitionFadeOut : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::AnimationClip* Clip; // 0x18
    ::RPG::Client::UITransitionAnimType AnimType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE99390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMTRANSITIONFADEOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMTRANSITIONFADEOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomTransitionFadeOut) == 0x28, "CustomTransitionFadeOut size mismatch");
static_assert(offsetof(CustomTransitionFadeOut, Name) == 0x10, "CustomTransitionFadeOut.Name offset mismatch");
static_assert(offsetof(CustomTransitionFadeOut, Clip) == 0x18, "CustomTransitionFadeOut.Clip offset mismatch");
static_assert(offsetof(CustomTransitionFadeOut, AnimType) == 0x20, "CustomTransitionFadeOut.AnimType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
