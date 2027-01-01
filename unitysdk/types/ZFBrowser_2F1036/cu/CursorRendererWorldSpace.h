#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/cu/CursorRendererBase.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_CTOR_OFFSET UNITYSDK_OFFSET(0x217FF260)
#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_AWAKE_OFFSET UNITYSDK_OFFSET(0x217FE750)
#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_CURSORCHANGE_OFFSET UNITYSDK_OFFSET(0x217FEB40)
#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x217FEFA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x217FF230)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct CursorRendererWorldSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41059u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_zOffset = 0x20u;
    static constexpr ::std::size_t kField_size = 0x24u;
    static constexpr ::std::size_t kField_cursorHolder = 0x28u;
    static constexpr ::std::size_t kField_cursorImage = 0x30u;
    static constexpr ::std::size_t kField_pointerUI = 0x38u;
    static constexpr ::std::size_t kField_cursorVisible = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FF260u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217FE750u;
    static constexpr ::std::uintptr_t kRva_CursorChange = 0x217FEB40u;
    static constexpr int kSlot_CursorChange = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x217FEFA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x217FF230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CursorRendererWorldSpace_TypeDefinitionIndex = 41059u;
#pragma pack(push, 1)
class CursorRendererWorldSpace : public ::ZenFulcrum::EmbeddedBrowser::CursorRendererBase {
public:
    ::System::Single zOffset; // 0x20
    ::System::Single size; // 0x24
    ::UnityEngine::GameObject* cursorHolder; // 0x28
    ::UnityEngine::GameObject* cursorImage; // 0x30
    ::ZenFulcrum::EmbeddedBrowser::PointerUIBase* pointerUI; // 0x38
    ::System::Boolean cursorVisible; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217FE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CursorChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CursorChange { static constexpr ::std::uintptr_t rva = 0x217FEB40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CursorChange"; using Fn = Fn_CursorChange; };
    ::System::Void CursorChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_CURSORCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_CURSORCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CursorChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x217FEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x217FF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDERERWORLDSPACE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CursorRendererWorldSpace) == 0x48, "CursorRendererWorldSpace size mismatch");
static_assert(offsetof(CursorRendererWorldSpace, zOffset) == 0x20, "CursorRendererWorldSpace.zOffset offset mismatch");
static_assert(offsetof(CursorRendererWorldSpace, size) == 0x24, "CursorRendererWorldSpace.size offset mismatch");
static_assert(offsetof(CursorRendererWorldSpace, cursorHolder) == 0x28, "CursorRendererWorldSpace.cursorHolder offset mismatch");
static_assert(offsetof(CursorRendererWorldSpace, cursorImage) == 0x30, "CursorRendererWorldSpace.cursorImage offset mismatch");
static_assert(offsetof(CursorRendererWorldSpace, pointerUI) == 0x38, "CursorRendererWorldSpace.pointerUI offset mismatch");
static_assert(offsetof(CursorRendererWorldSpace, cursorVisible) == 0x40, "CursorRendererWorldSpace.cursorVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
