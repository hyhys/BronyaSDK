#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_EDITOR_PREVIEWEDITORTICKER_CTOR_OFFSET UNITYSDK_OFFSET(0xF961480)
#define RPG_EDITOR_PREVIEWEDITORTICKER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF9613C0)
#define RPG_EDITOR_PREVIEWEDITORTICKER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF961420)

namespace RPG::Editor {
namespace offsets {
struct PreviewEditorTicker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54251u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnUpdate = 0x18u;
    static constexpr ::std::size_t kField_OnLateUpdate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF961480u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF9613C0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF961420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreviewEditorTicker_TypeDefinitionIndex = 54251u;
#pragma pack(push, 1)
class PreviewEditorTicker : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* OnUpdate; // 0x18
    ::System::Action* OnLateUpdate; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF961480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_PREVIEWEDITORTICKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_PREVIEWEDITORTICKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF9613C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_PREVIEWEDITORTICKER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_PREVIEWEDITORTICKER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF961420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_PREVIEWEDITORTICKER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_PREVIEWEDITORTICKER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreviewEditorTicker) == 0x28, "PreviewEditorTicker size mismatch");
static_assert(offsetof(PreviewEditorTicker, OnUpdate) == 0x18, "PreviewEditorTicker.OnUpdate offset mismatch");
static_assert(offsetof(PreviewEditorTicker, OnLateUpdate) == 0x20, "PreviewEditorTicker.OnLateUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
