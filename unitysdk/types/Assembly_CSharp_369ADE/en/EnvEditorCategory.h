#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCATEGORY_CTOR_OFFSET UNITYSDK_OFFSET(0xF961150)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct EnvEditorCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54288u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CategoryName = 0x10u;
    static constexpr ::std::size_t kField_Blocks = 0x18u;
    static constexpr ::std::size_t kField_SubVersions = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF961150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvEditorCategory_TypeDefinitionIndex = 54288u;
#pragma pack(push, 1)
class EnvEditorCategory : public ::Il2CppObject {
public:
    ::System::String* CategoryName; // 0x10
    ::Il2CppList<::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorBlock*>* Blocks; // 0x18
    ::Il2CppList<::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorCategorySubVersion*>* SubVersions; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF961150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCATEGORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCATEGORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvEditorCategory) == 0x28, "EnvEditorCategory size mismatch");
static_assert(offsetof(EnvEditorCategory, CategoryName) == 0x10, "EnvEditorCategory.CategoryName offset mismatch");
static_assert(offsetof(EnvEditorCategory, Blocks) == 0x18, "EnvEditorCategory.Blocks offset mismatch");
static_assert(offsetof(EnvEditorCategory, SubVersions) == 0x20, "EnvEditorCategory.SubVersions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
