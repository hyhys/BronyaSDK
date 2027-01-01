#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXTIMELINEHELPER_SETCOMPENSATIONROOTS_OFFSET UNITYSDK_OFFSET(0xDB2A220)

namespace RPG::Client::BlindBox::Pool::Ui {
namespace offsets {
struct BlindBoxTimelineHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78537u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetCompensationRoots = 0xDB2A220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTimelineHelper_TypeDefinitionIndex = 78537u;
#pragma pack(push, 1)
class BlindBoxTimelineHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetCompensationRoots = ::System::Void (*)(::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetCompensationRoots { static constexpr ::std::uintptr_t rva = 0xDB2A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompensationRoots"; using Fn = Fn_SetCompensationRoots; };
    static ::System::Void SetCompensationRoots(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXTIMELINEHELPER_SETCOMPENSATIONROOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXTIMELINEHELPER_SETCOMPENSATIONROOTS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTimelineHelper) == 0x10, "BlindBoxTimelineHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool::Ui
