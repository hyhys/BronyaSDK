#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_TIMELINEEXPOSEDREFERENCE_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0x10C7E0)
#define RPGTOOLS_TIMELINE_TIMELINEEXPOSEDREFERENCE_OABECOGKJPM_OFFSET UNITYSDK_OFFSET(0x10C7F0)

namespace RPGTools::Timeline {
namespace offsets {
struct TimelineExposedReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50421u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reference = 0x0u;
    static constexpr ::std::size_t kField_nodePath = 0x10u;
    static constexpr ::std::size_t kField_attachPointName = 0x18u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0x10C7E0u;
    static constexpr ::std::uintptr_t kRva_OABECOGKJPM = 0x10C7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineExposedReference_TypeDefinitionIndex = 50421u;
#pragma pack(push, 1)
struct TimelineExposedReference {
    ::std::uint8_t reference[0x10]; // 0x0 (opaque: UnityEngine.ExposedReference<UnityEngine.GameObject>)
    ::System::String* nodePath; // 0x10
    ::System::String* attachPointName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHJNHDOJDDP = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::IExposedPropertyTable*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0x10C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::UnityEngine::GameObject* KHJNHDOJDDP(::UnityEngine::IExposedPropertyTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEXPOSEDREFERENCE_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::IExposedPropertyTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEXPOSEDREFERENCE_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OABECOGKJPM = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_OABECOGKJPM { static constexpr ::std::uintptr_t rva = 0x10C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OABECOGKJPM"; using Fn = Fn_OABECOGKJPM; };
    ::UnityEngine::Transform* OABECOGKJPM(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEXPOSEDREFERENCE_OABECOGKJPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEXPOSEDREFERENCE_OABECOGKJPM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineExposedReference) == 0x20, "TimelineExposedReference size mismatch");
static_assert(offsetof(TimelineExposedReference, reference) == 0x0, "TimelineExposedReference.reference offset mismatch");
static_assert(offsetof(TimelineExposedReference, nodePath) == 0x10, "TimelineExposedReference.nodePath offset mismatch");
static_assert(offsetof(TimelineExposedReference, attachPointName) == 0x18, "TimelineExposedReference.attachPointName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
