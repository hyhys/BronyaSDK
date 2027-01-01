#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvEditorBlock.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9612B0)
#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_GET_FOLDERON_OFFSET UNITYSDK_OFFSET(0xF961220)
#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_SET_FOLDERON_OFFSET UNITYSDK_OFFSET(0xF961230)
#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_GET_PREFKEY_OFFSET UNITYSDK_OFFSET(0xF961240)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct EnvEditorFoldout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54291u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FoldoutText = 0x10u;
    static constexpr ::std::size_t kField_Properties = 0x18u;
    static constexpr ::std::size_t kField_m_FolderOn_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9612B0u;
    static constexpr ::std::uintptr_t kRva_get_FolderOn = 0xF961220u;
    static constexpr ::std::uintptr_t kRva_set_FolderOn = 0xF961230u;
    static constexpr ::std::uintptr_t kRva_get_PrefKey = 0xF961240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvEditorFoldout_TypeDefinitionIndex = 54291u;
#pragma pack(push, 1)
class EnvEditorFoldout : public ::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorBlock {
public:
    ::System::String* FoldoutText; // 0x10
    ::Il2CppList<::RPG::Editor::EnvironmentSystemV2Editor::EnvEditorSingleProperty*>* Properties; // 0x18
    ::System::Boolean m_FolderOn_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9612B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FolderOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FolderOn { static constexpr ::std::uintptr_t rva = 0xF961220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FolderOn"; using Fn = Fn_get_FolderOn; };
    ::System::Boolean get_FolderOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_GET_FOLDERON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_GET_FOLDERON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FolderOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FolderOn { static constexpr ::std::uintptr_t rva = 0xF961230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FolderOn"; using Fn = Fn_set_FolderOn; };
    ::System::Void set_FolderOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_SET_FOLDERON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_SET_FOLDERON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefKey { static constexpr ::std::uintptr_t rva = 0xF961240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefKey"; using Fn = Fn_get_PrefKey; };
    ::System::String* get_PrefKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_GET_PREFKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORFOLDOUT_GET_PREFKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvEditorFoldout) == 0x28, "EnvEditorFoldout size mismatch");
static_assert(offsetof(EnvEditorFoldout, FoldoutText) == 0x10, "EnvEditorFoldout.FoldoutText offset mismatch");
static_assert(offsetof(EnvEditorFoldout, Properties) == 0x18, "EnvEditorFoldout.Properties offset mismatch");
static_assert(offsetof(EnvEditorFoldout, m_FolderOn_k_u_BackingField) == 0x20, "EnvEditorFoldout.m_FolderOn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
