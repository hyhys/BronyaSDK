#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/Compute_DistanceTransform_EventTypes.h"

#define TMPRO_COMPUTE_DT_EVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x2148D6B0)
#define TMPRO_COMPUTE_DT_EVENTARGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2148D6C0)

namespace TMPro {
namespace offsets {
struct Compute_DT_EventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46580u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Colors = 0x10u;
    static constexpr ::std::size_t kField_EventType = 0x18u;
    static constexpr ::std::size_t kField_ProgressPercentage = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148D6B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2148D6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Compute_DT_EventArgs_TypeDefinitionIndex = 46580u;
#pragma pack(push, 1)
class Compute_DT_EventArgs : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Color>* Colors; // 0x10
    ::TMPro::Compute_DistanceTransform_EventTypes EventType; // 0x18
    ::System::Single ProgressPercentage; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::TMPro::Compute_DistanceTransform_EventTypes, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::TMPro::Compute_DistanceTransform_EventTypes a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_COMPUTE_DT_EVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::Compute_DistanceTransform_EventTypes, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_COMPUTE_DT_EVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::TMPro::Compute_DistanceTransform_EventTypes, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2148D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::TMPro::Compute_DistanceTransform_EventTypes a1, ::Il2CppArray<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_COMPUTE_DT_EVENTARGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::Compute_DistanceTransform_EventTypes, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_COMPUTE_DT_EVENTARGS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Compute_DT_EventArgs) == 0x20, "Compute_DT_EventArgs size mismatch");
static_assert(offsetof(Compute_DT_EventArgs, Colors) == 0x10, "Compute_DT_EventArgs.Colors offset mismatch");
static_assert(offsetof(Compute_DT_EventArgs, EventType) == 0x18, "Compute_DT_EventArgs.EventType offset mismatch");
static_assert(offsetof(Compute_DT_EventArgs, ProgressPercentage) == 0x1C, "Compute_DT_EventArgs.ProgressPercentage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
