#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvEditorBlock.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_CUSTOMEDITORBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xF961130)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct CustomEditorBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54297u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Properties = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF961130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomEditorBlock_TypeDefinitionIndex = 54297u;
#pragma pack(push, 1)
class CustomEditorBlock : public ::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorBlock {
public:
    ::Il2CppList<::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorCustomGUIData*>* Properties; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF961130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_CUSTOMEDITORBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_CUSTOMEDITORBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomEditorBlock) == 0x18, "CustomEditorBlock size mismatch");
static_assert(offsetof(CustomEditorBlock, Properties) == 0x10, "CustomEditorBlock.Properties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
