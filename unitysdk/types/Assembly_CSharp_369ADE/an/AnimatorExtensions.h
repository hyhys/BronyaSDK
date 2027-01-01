#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ANIMATOREXTENSIONS_REBINDWITHPRESTATUS_OFFSET UNITYSDK_OFFSET(0xD8CF120)

namespace RPG::Client {
namespace offsets {
struct AnimatorExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62503u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RebindWithPreStatus = 0xD8CF120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorExtensions_TypeDefinitionIndex = 62503u;
#pragma pack(push, 1)
class AnimatorExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RebindWithPreStatus = ::System::Void (*)(::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_RebindWithPreStatus { static constexpr ::std::uintptr_t rva = 0xD8CF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebindWithPreStatus"; using Fn = Fn_RebindWithPreStatus; };
    static ::System::Void RebindWithPreStatus(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOREXTENSIONS_REBINDWITHPRESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOREXTENSIONS_REBINDWITHPRESTATUS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorExtensions) == 0x10, "AnimatorExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
