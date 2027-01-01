#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ANIMATORCLIPOVERRIDE_ANIMCLIPOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8CEB50)

namespace RPG::Client {
namespace offsets {
struct AnimatorClipOverride__AnimClipOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73536u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClipName = 0x10u;
    static constexpr ::std::size_t kField_OverrideClipPath = 0x18u;
    static constexpr ::std::size_t kField_EditorTmpOverrideClipPath = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8CEB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorClipOverride__AnimClipOverride_TypeDefinitionIndex = 73536u;
#pragma pack(push, 1)
class AnimatorClipOverride__AnimClipOverride : public ::Il2CppObject {
public:
    ::System::String* ClipName; // 0x10
    ::System::String* OverrideClipPath; // 0x18
    ::System::String* EditorTmpOverrideClipPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8CEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCLIPOVERRIDE_ANIMCLIPOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCLIPOVERRIDE_ANIMCLIPOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorClipOverride__AnimClipOverride) == 0x28, "AnimatorClipOverride__AnimClipOverride size mismatch");
static_assert(offsetof(AnimatorClipOverride__AnimClipOverride, ClipName) == 0x10, "AnimatorClipOverride__AnimClipOverride.ClipName offset mismatch");
static_assert(offsetof(AnimatorClipOverride__AnimClipOverride, OverrideClipPath) == 0x18, "AnimatorClipOverride__AnimClipOverride.OverrideClipPath offset mismatch");
static_assert(offsetof(AnimatorClipOverride__AnimClipOverride, EditorTmpOverrideClipPath) == 0x20, "AnimatorClipOverride__AnimClipOverride.EditorTmpOverrideClipPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
