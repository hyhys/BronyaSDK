#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORSUBVERSIONPROPERTYDEFAULTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xF961390)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct EnvEditorSubVersionPropertyDefaultValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54289u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF961390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvEditorSubVersionPropertyDefaultValue_TypeDefinitionIndex = 54289u;
#pragma pack(push, 1)
class EnvEditorSubVersionPropertyDefaultValue : public ::Il2CppObject {
public:
    ::System::String* PropertyName; // 0x10
    ::System::Int32 Value; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF961390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORSUBVERSIONPROPERTYDEFAULTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORSUBVERSIONPROPERTYDEFAULTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvEditorSubVersionPropertyDefaultValue) == 0x20, "EnvEditorSubVersionPropertyDefaultValue size mismatch");
static_assert(offsetof(EnvEditorSubVersionPropertyDefaultValue, PropertyName) == 0x10, "EnvEditorSubVersionPropertyDefaultValue.PropertyName offset mismatch");
static_assert(offsetof(EnvEditorSubVersionPropertyDefaultValue, Value) == 0x18, "EnvEditorSubVersionPropertyDefaultValue.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
