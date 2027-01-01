#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CUSTOMTRANSITIONFADEIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDE99380)

namespace RPG::Client {
namespace offsets {
struct CustomTransitionFadeIn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76135u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Clip = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE99380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomTransitionFadeIn_TypeDefinitionIndex = 76135u;
#pragma pack(push, 1)
class CustomTransitionFadeIn : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::AnimationClip* Clip; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE99380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMTRANSITIONFADEIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMTRANSITIONFADEIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomTransitionFadeIn) == 0x20, "CustomTransitionFadeIn size mismatch");
static_assert(offsetof(CustomTransitionFadeIn, Name) == 0x10, "CustomTransitionFadeIn.Name offset mismatch");
static_assert(offsetof(CustomTransitionFadeIn, Clip) == 0x18, "CustomTransitionFadeIn.Clip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
