#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/WaitForSpineAnimation.h"

#define SPINE_UNITY_WAITFORSPINEANIMATIONCOMPLETE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE0520)
#define SPINE_UNITY_WAITFORSPINEANIMATIONCOMPLETE_NOWWAITFOR_OFFSET UNITYSDK_OFFSET(0x20EE0550)

namespace Spine::Unity {
namespace offsets {
struct WaitForSpineAnimationComplete_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47010u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE0520u;
    static constexpr ::std::uintptr_t kRva_NowWaitFor = 0x20EE0550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForSpineAnimationComplete_TypeDefinitionIndex = 47010u;
#pragma pack(push, 1)
class WaitForSpineAnimationComplete : public ::Spine::Unity::WaitForSpineAnimation {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::TrackEntry* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATIONCOMPLETE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATIONCOMPLETE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NowWaitFor = ::Spine::Unity::WaitForSpineAnimationComplete* (*)(void*, ::Spine::TrackEntry*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NowWaitFor { static constexpr ::std::uintptr_t rva = 0x20EE0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NowWaitFor"; using Fn = Fn_NowWaitFor; };
    ::Spine::Unity::WaitForSpineAnimationComplete* NowWaitFor(::Spine::TrackEntry* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_WAITFORSPINEANIMATIONCOMPLETE_NOWWAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::WaitForSpineAnimationComplete* (*)(void*, ::Spine::TrackEntry*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_WAITFORSPINEANIMATIONCOMPLETE_NOWWAITFOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForSpineAnimationComplete) == 0x18, "WaitForSpineAnimationComplete size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
