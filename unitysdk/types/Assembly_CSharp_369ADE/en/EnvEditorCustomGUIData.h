#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCUSTOMGUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF961210)

namespace RPG::Editor::EnvironmentSystemV2Editor {
namespace offsets {
struct EnvEditorCustomGUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54294u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CallbackName = 0x10u;
    static constexpr ::std::size_t kField_CallbackInstance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF961210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvEditorCustomGUIData_TypeDefinitionIndex = 54294u;
#pragma pack(push, 1)
class EnvEditorCustomGUIData : public ::Il2CppObject {
public:
    ::System::String* CallbackName; // 0x10
    ::System::Reflection::MethodInfo_* CallbackInstance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF961210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCUSTOMGUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_ENVIRONMENTSYSTEMV2EDITOR_ENVEDITORCUSTOMGUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvEditorCustomGUIData) == 0x20, "EnvEditorCustomGUIData size mismatch");
static_assert(offsetof(EnvEditorCustomGUIData, CallbackName) == 0x10, "EnvEditorCustomGUIData.CallbackName offset mismatch");
static_assert(offsetof(EnvEditorCustomGUIData, CallbackInstance) == 0x18, "EnvEditorCustomGUIData.CallbackInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::EnvironmentSystemV2Editor
