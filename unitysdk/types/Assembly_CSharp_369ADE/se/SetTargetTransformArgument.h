#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_SETTARGETTRANSFORMARGUMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE9350)

namespace RPGTools::Timeline {
namespace offsets {
struct SetTargetTransformArgument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50328u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Roation = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE9350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTargetTransformArgument_TypeDefinitionIndex = 50328u;
#pragma pack(push, 1)
class SetTargetTransformArgument : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Roation; // 0x10
    ::UnityEngine::Vector3 Position; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETTARGETTRANSFORMARGUMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETTARGETTRANSFORMARGUMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTargetTransformArgument) == 0x28, "SetTargetTransformArgument size mismatch");
static_assert(offsetof(SetTargetTransformArgument, Roation) == 0x10, "SetTargetTransformArgument.Roation offset mismatch");
static_assert(offsetof(SetTargetTransformArgument, Position) == 0x1C, "SetTargetTransformArgument.Position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
