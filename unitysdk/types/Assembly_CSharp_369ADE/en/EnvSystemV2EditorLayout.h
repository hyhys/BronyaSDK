#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVSYSTEMV2EDITORLAYOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9613B0)
#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVSYSTEMV2EDITORLAYOUT_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF9613A0)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct EnvSystemV2EditorLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54298u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableEditorLayoutConfig = 0x18u;
    static constexpr ::std::size_t kField_Categories = 0x20u;
    static constexpr ::std::size_t kField_KeyPropertyNames = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9613B0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF9613A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvSystemV2EditorLayout_TypeDefinitionIndex = 54298u;
#pragma pack(push, 1)
class EnvSystemV2EditorLayout : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean EnableEditorLayoutConfig; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorCategory*>* Categories; // 0x20
    ::Il2CppList<::System::String*>* KeyPropertyNames; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9613B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVSYSTEMV2EDITORLAYOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVSYSTEMV2EDITORLAYOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Editor::EnvironmentSystemV2Editor::EnvSystemV2EditorLayout* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF9613A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Editor::EnvironmentSystemV2Editor::EnvSystemV2EditorLayout* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVSYSTEMV2EDITORLAYOUT_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Editor::EnvironmentSystemV2Editor::EnvSystemV2EditorLayout* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVSYSTEMV2EDITORLAYOUT_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvSystemV2EditorLayout) == 0x30, "EnvSystemV2EditorLayout size mismatch");
static_assert(offsetof(EnvSystemV2EditorLayout, EnableEditorLayoutConfig) == 0x18, "EnvSystemV2EditorLayout.EnableEditorLayoutConfig offset mismatch");
static_assert(offsetof(EnvSystemV2EditorLayout, Categories) == 0x20, "EnvSystemV2EditorLayout.Categories offset mismatch");
static_assert(offsetof(EnvSystemV2EditorLayout, KeyPropertyNames) == 0x28, "EnvSystemV2EditorLayout.KeyPropertyNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
