#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_ASIDEDIALOG_ISVALID_OFFSET UNITYSDK_OFFSET(0xFE2D0)

namespace RPG::Client {
namespace offsets {
struct MonoSpineStoryController__AsideDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62730u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x0u;
    static constexpr ::std::size_t kField_name = 0x8u;
    static constexpr ::std::size_t kField_text = 0x10u;
    static constexpr ::std::size_t kField_wait = 0x18u;
    static constexpr ::std::size_t kField_next = 0x20u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xFE2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSpineStoryController__AsideDialog_TypeDefinitionIndex = 62730u;
#pragma pack(push, 1)
struct MonoSpineStoryController__AsideDialog {
    ::UnityEngine::GameObject* root; // 0x0
    ::RPG::Client::LocalizedText* name; // 0x8
    ::RPG::Client::Motions::MonoTextMotion* text; // 0x10
    ::UnityEngine::Animation* wait; // 0x18
    ::UnityEngine::Animation* next; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xFE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_ASIDEDIALOG_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_ASIDEDIALOG_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSpineStoryController__AsideDialog) == 0x28, "MonoSpineStoryController__AsideDialog size mismatch");
static_assert(offsetof(MonoSpineStoryController__AsideDialog, root) == 0x0, "MonoSpineStoryController__AsideDialog.root offset mismatch");
static_assert(offsetof(MonoSpineStoryController__AsideDialog, name) == 0x8, "MonoSpineStoryController__AsideDialog.name offset mismatch");
static_assert(offsetof(MonoSpineStoryController__AsideDialog, text) == 0x10, "MonoSpineStoryController__AsideDialog.text offset mismatch");
static_assert(offsetof(MonoSpineStoryController__AsideDialog, wait) == 0x18, "MonoSpineStoryController__AsideDialog.wait offset mismatch");
static_assert(offsetof(MonoSpineStoryController__AsideDialog, next) == 0x20, "MonoSpineStoryController__AsideDialog.next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
