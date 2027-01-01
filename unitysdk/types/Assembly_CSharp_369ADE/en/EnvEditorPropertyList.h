#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvEditorBlock.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORPROPERTYLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xF961370)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct EnvEditorPropertyList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54295u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Properties = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF961370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvEditorPropertyList_TypeDefinitionIndex = 54295u;
#pragma pack(push, 1)
class EnvEditorPropertyList : public ::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorBlock {
public:
    ::Il2CppList<::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorSingleProperty*>* Properties; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF961370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORPROPERTYLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORPROPERTYLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvEditorPropertyList) == 0x18, "EnvEditorPropertyList size mismatch");
static_assert(offsetof(EnvEditorPropertyList, Properties) == 0x10, "EnvEditorPropertyList.Properties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
