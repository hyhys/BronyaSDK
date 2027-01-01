#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_EDITOR_EDITORDICECOMBATREFERENCES_CTOR_OFFSET UNITYSDK_OFFSET(0xF961120)

namespace RPG::Editor {
namespace offsets {
struct EditorDiceCombatReferences_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54266u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF961120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorDiceCombatReferences_TypeDefinitionIndex = 54266u;
#pragma pack(push, 1)
class EditorDiceCombatReferences : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF961120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_EDITORDICECOMBATREFERENCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_EDITORDICECOMBATREFERENCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorDiceCombatReferences) == 0x18, "EditorDiceCombatReferences size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
