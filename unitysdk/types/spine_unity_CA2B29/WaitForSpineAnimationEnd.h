#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/WaitForSpineAnimation.h"

#define SPINE_UNITY_WAITFORSPINEANIMATIONEND_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE0580)
#define SPINE_UNITY_WAITFORSPINEANIMATIONEND_NOWWAITFOR_OFFSET UNITYSDK_OFFSET(0x20EE0590)

namespace Spine::Unity {
namespace offsets {
struct WaitForSpineAnimationEnd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47011u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE0580u;
    static constexpr ::std::uintptr_t kRva_NowWaitFor = 0x20EE0590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForSpineAnimationEnd_TypeDefinitionIndex = 47011u;
#pragma pack(push, 1)
class WaitForSpineAnimationEnd : public ::Spine::Unity::WaitForSpineAnimation {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATIONEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATIONEND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NowWaitFor = ::Spine::Unity::WaitForSpineAnimationEnd* (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_NowWaitFor { static constexpr ::std::uintptr_t rva = 0x20EE0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NowWaitFor"; using Fn = Fn_NowWaitFor; };
    ::Spine::Unity::WaitForSpineAnimationEnd* NowWaitFor(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATIONEND_NOWWAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::WaitForSpineAnimationEnd* (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATIONEND_NOWWAITFOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForSpineAnimationEnd) == 0x18, "WaitForSpineAnimationEnd size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
