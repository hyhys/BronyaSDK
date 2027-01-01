#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCATEGORYSUBVERSION_CTOR_OFFSET UNITYSDK_OFFSET(0xF9611B0)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct EnvEditorCategorySubVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54290u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubVersionName = 0x10u;
    static constexpr ::std::size_t kField_Blocks = 0x18u;
    static constexpr ::std::size_t kField_PropertyDefaultValues = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9611B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvEditorCategorySubVersion_TypeDefinitionIndex = 54290u;
#pragma pack(push, 1)
class EnvEditorCategorySubVersion : public ::Il2CppObject {
public:
    ::System::String* SubVersionName; // 0x10
    ::Il2CppList<::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorBlock*>* Blocks; // 0x18
    ::Il2CppList<::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorSubVersionPropertyDefaultValue*>* PropertyDefaultValues; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9611B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCATEGORYSUBVERSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCATEGORYSUBVERSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvEditorCategorySubVersion) == 0x28, "EnvEditorCategorySubVersion size mismatch");
static_assert(offsetof(EnvEditorCategorySubVersion, SubVersionName) == 0x10, "EnvEditorCategorySubVersion.SubVersionName offset mismatch");
static_assert(offsetof(EnvEditorCategorySubVersion, Blocks) == 0x18, "EnvEditorCategorySubVersion.Blocks offset mismatch");
static_assert(offsetof(EnvEditorCategorySubVersion, PropertyDefaultValues) == 0x20, "EnvEditorCategorySubVersion.PropertyDefaultValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
