#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/te/Text.h"

#define SRF_UI_SRTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2CC90)
#define SRF_UI_SRTEXT_ADD_LAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0x20F25700)
#define SRF_UI_SRTEXT_REMOVE_LAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0x20F259B0)
#define SRF_UI_SRTEXT_SETLAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0x20F2CC50)

namespace SRF::UI {
namespace offsets {
struct SRText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37081u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayoutDirty = 0x190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2CC90u;
    static constexpr ::std::uintptr_t kRva_add_LayoutDirty = 0x20F25700u;
    static constexpr ::std::uintptr_t kRva_remove_LayoutDirty = 0x20F259B0u;
    static constexpr ::std::uintptr_t kRva_SetLayoutDirty = 0x20F2CC50u;
    static constexpr int kSlot_SetLayoutDirty = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRText_TypeDefinitionIndex = 37081u;
#pragma pack(push, 1)
class SRText : public ::UnityEngine::UI::Text {
public:
    ::Il2CppObject* LayoutDirty; // 0x190
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_LayoutDirty = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_LayoutDirty { static constexpr ::std::uintptr_t rva = 0x20F25700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_LayoutDirty"; using Fn = Fn_add_LayoutDirty; };
    ::System::Void add_LayoutDirty(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRTEXT_ADD_LAYOUTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRTEXT_ADD_LAYOUTDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_LayoutDirty = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_LayoutDirty { static constexpr ::std::uintptr_t rva = 0x20F259B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_LayoutDirty"; using Fn = Fn_remove_LayoutDirty; };
    ::System::Void remove_LayoutDirty(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRTEXT_REMOVE_LAYOUTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRTEXT_REMOVE_LAYOUTDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLayoutDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutDirty { static constexpr ::std::uintptr_t rva = 0x20F2CC50u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetLayoutDirty"; using Fn = Fn_SetLayoutDirty; };
    ::System::Void SetLayoutDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRTEXT_SETLAYOUTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRTEXT_SETLAYOUTDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRText) == 0x198, "SRText size mismatch");
static_assert(offsetof(SRText, LayoutDirty) == 0x190, "SRText.LayoutDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
