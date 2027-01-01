#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGUI_CTOR_OFFSET UNITYSDK_OFFSET(0x214654C0)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214654C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI_TypeDefinitionIndex = 37209u;
#pragma pack(push, 1)
class DebugUI : public ::Il2CppObject {
public:
    using Container = ::UnityEngine::Rendering::DebugUI__Container;
    using Foldout = ::UnityEngine::Rendering::DebugUI__Foldout;
    using HBox = ::UnityEngine::Rendering::DebugUI__HBox;
    using VBox = ::UnityEngine::Rendering::DebugUI__VBox;
    using Field_1 = ::UnityEngine::Rendering::DebugUI__Field_1;
    using BoolField = ::UnityEngine::Rendering::DebugUI__BoolField;
    using HistoryBoolField = ::UnityEngine::Rendering::DebugUI__HistoryBoolField;
    using IntField = ::UnityEngine::Rendering::DebugUI__IntField;
    using UIntField = ::UnityEngine::Rendering::DebugUI__UIntField;
    using FloatField = ::UnityEngine::Rendering::DebugUI__FloatField;
    using EnumField = ::UnityEngine::Rendering::DebugUI__EnumField;
    using HistoryEnumField = ::UnityEngine::Rendering::DebugUI__HistoryEnumField;
    using BitField = ::UnityEngine::Rendering::DebugUI__BitField;
    using ColorField = ::UnityEngine::Rendering::DebugUI__ColorField;
    using Vector2Field = ::UnityEngine::Rendering::DebugUI__Vector2Field;
    using Vector3Field = ::UnityEngine::Rendering::DebugUI__Vector3Field;
    using Vector4Field = ::UnityEngine::Rendering::DebugUI__Vector4Field;
    using Panel = ::UnityEngine::Rendering::DebugUI__Panel;
    using Flags = ::UnityEngine::Rendering::DebugUI__Flags;
    using Widget = ::UnityEngine::Rendering::DebugUI__Widget;
    using IContainer = ::UnityEngine::Rendering::DebugUI__IContainer;
    using IValueField = ::UnityEngine::Rendering::DebugUI__IValueField;
    using Button = ::UnityEngine::Rendering::DebugUI__Button;
    using Value = ::UnityEngine::Rendering::DebugUI__Value;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214654C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI) == 0x10, "DebugUI size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
