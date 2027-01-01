#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SCROLLRECTEXTENSIONS_FORCEUPDATECANSCROLL_OFFSET UNITYSDK_OFFSET(0xF4CE530)

namespace RPG::Client {
namespace offsets {
struct ScrollRectExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ForceUpdateCanScroll = 0xF4CE530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScrollRectExtensions_TypeDefinitionIndex = 76088u;
#pragma pack(push, 1)
class ScrollRectExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ForceUpdateCanScroll = ::System::Void (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_ForceUpdateCanScroll { static constexpr ::std::uintptr_t rva = 0xF4CE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateCanScroll"; using Fn = Fn_ForceUpdateCanScroll; };
    static ::System::Void ForceUpdateCanScroll(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCROLLRECTEXTENSIONS_FORCEUPDATECANSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCROLLRECTEXTENSIONS_FORCEUPDATECANSCROLL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScrollRectExtensions) == 0x10, "ScrollRectExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
