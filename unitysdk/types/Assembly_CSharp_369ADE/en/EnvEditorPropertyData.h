#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF961360)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct EnvEditorPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54293u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x10u;
    static constexpr ::std::size_t kField_Tooltip = 0x18u;
    static constexpr ::std::size_t kField_DisplayName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF961360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvEditorPropertyData_TypeDefinitionIndex = 54293u;
#pragma pack(push, 1)
class EnvEditorPropertyData : public ::Il2CppObject {
public:
    ::System::String* PropertyName; // 0x10
    ::System::String* Tooltip; // 0x18
    ::System::String* DisplayName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF961360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvEditorPropertyData) == 0x28, "EnvEditorPropertyData size mismatch");
static_assert(offsetof(EnvEditorPropertyData, PropertyName) == 0x10, "EnvEditorPropertyData.PropertyName offset mismatch");
static_assert(offsetof(EnvEditorPropertyData, Tooltip) == 0x18, "EnvEditorPropertyData.Tooltip offset mismatch");
static_assert(offsetof(EnvEditorPropertyData, DisplayName) == 0x20, "EnvEditorPropertyData.DisplayName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
