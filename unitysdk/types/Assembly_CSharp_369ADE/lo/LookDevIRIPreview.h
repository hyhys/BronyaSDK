#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_EDITOR_SCENEEDITOR_LOOKDEVIRIPREVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF9614A0)

namespace RPG::Editor::SceneEditor {
namespace offsets {
struct LookDevIRIPreview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54301u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9614A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookDevIRIPreview_TypeDefinitionIndex = 54301u;
#pragma pack(push, 1)
class LookDevIRIPreview : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9614A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SCENEEDITOR_LOOKDEVIRIPREVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SCENEEDITOR_LOOKDEVIRIPREVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookDevIRIPreview) == 0x18, "LookDevIRIPreview size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::SceneEditor
