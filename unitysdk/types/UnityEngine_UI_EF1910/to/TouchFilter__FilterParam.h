#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_TOUCHFILTER_FILTERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC030)

namespace UnityEngine::UI {
namespace offsets {
struct TouchFilter__FilterParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6897u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FilterLength = 0x0u;
    static constexpr ::std::size_t kField_FilterRadianFromHorizon = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchFilter__FilterParam_TypeDefinitionIndex = 6897u;
#pragma pack(push, 1)
struct TouchFilter__FilterParam {
    ::System::Single FilterLength; // 0x0
    ::System::Single FilterRadianFromHorizon; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOUCHFILTER_FILTERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOUCHFILTER_FILTERPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchFilter__FilterParam) == 0x8, "TouchFilter__FilterParam size mismatch");
static_assert(offsetof(TouchFilter__FilterParam, FilterLength) == 0x0, "TouchFilter__FilterParam.FilterLength offset mismatch");
static_assert(offsetof(TouchFilter__FilterParam, FilterRadianFromHorizon) == 0x4, "TouchFilter__FilterParam.FilterRadianFromHorizon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
