#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGUI_VECTOR2FIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x21468CD0)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__Vector2Field_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37226u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_decimals = 0x50u;
    static constexpr ::std::size_t kField_incStepMult = 0x54u;
    static constexpr ::std::size_t kField_incStep = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21468CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__Vector2Field_TypeDefinitionIndex = 37226u;
#pragma pack(push, 1)
class DebugUI__Vector2Field : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::System::Int32 decimals; // 0x50
    ::System::Single incStepMult; // 0x54
    ::System::Single incStep; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21468CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_VECTOR2FIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_VECTOR2FIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__Vector2Field) == 0x60, "DebugUI__Vector2Field size mismatch");
static_assert(offsetof(DebugUI__Vector2Field, decimals) == 0x50, "DebugUI__Vector2Field.decimals offset mismatch");
static_assert(offsetof(DebugUI__Vector2Field, incStepMult) == 0x54, "DebugUI__Vector2Field.incStepMult offset mismatch");
static_assert(offsetof(DebugUI__Vector2Field, incStep) == 0x58, "DebugUI__Vector2Field.incStep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
