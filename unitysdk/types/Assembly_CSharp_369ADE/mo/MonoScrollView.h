#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoScrollView__Dir.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSCROLLVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6AEF0)
#define RPG_CLIENT_MONOSCROLLVIEW_BINDVIEW_OFFSET UNITYSDK_OFFSET(0xEC6AC90)
#define RPG_CLIENT_MONOSCROLLVIEW_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xEC6AE80)

namespace RPG::Client {
namespace offsets {
struct MonoScrollView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75897u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellPrefab = 0x18u;
    static constexpr ::std::size_t kField_Direction = 0x20u;
    static constexpr ::std::size_t kField_StretchCellSize = 0x24u;
    static constexpr ::std::size_t kField_CenterContent = 0x25u;
    static constexpr ::std::size_t kField_AutoPivot = 0x26u;
    static constexpr ::std::size_t kField_OnDragEndAction = 0x28u;
    static constexpr ::std::size_t kField_Content = 0x30u;
    static constexpr ::std::size_t kField_ScrollRect = 0x38u;
    static constexpr ::std::size_t kField_ViewportRect = 0x40u;
    static constexpr ::std::size_t kField_ContentLayout = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6AEF0u;
    static constexpr ::std::uintptr_t kRva_BindView = 0xEC6AC90u;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xEC6AE80u;
    static constexpr int kSlot_OnEndDrag = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoScrollView_TypeDefinitionIndex = 75897u;
#pragma pack(push, 1)
class MonoScrollView : public ::UnityEngine::MonoBehaviour {
public:
    using Dir = ::RPG::Client::MonoScrollView__Dir;
    ::UnityEngine::GameObject* CellPrefab; // 0x18
    ::RPG::Client::MonoScrollView__Dir Direction; // 0x20
    ::System::Boolean StretchCellSize; // 0x24
    ::System::Boolean CenterContent; // 0x25
    ::System::Boolean AutoPivot; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::UnityEngine::Events::UnityAction* OnDragEndAction; // 0x28
    ::UnityEngine::RectTransform* Content; // 0x30
    ::UnityEngine::UI::ScrollRect* ScrollRect; // 0x38
    ::UnityEngine::RectTransform* ViewportRect; // 0x40
    ::UnityEngine::UI::GridLayoutGroup* ContentLayout; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindView { static constexpr ::std::uintptr_t rva = 0xEC6AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindView"; using Fn = Fn_BindView; };
    ::System::Void BindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLVIEW_BINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLVIEW_BINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xEC6AE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLVIEW_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLVIEW_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoScrollView) == 0x50, "MonoScrollView size mismatch");
static_assert(offsetof(MonoScrollView, CellPrefab) == 0x18, "MonoScrollView.CellPrefab offset mismatch");
static_assert(offsetof(MonoScrollView, Direction) == 0x20, "MonoScrollView.Direction offset mismatch");
static_assert(offsetof(MonoScrollView, StretchCellSize) == 0x24, "MonoScrollView.StretchCellSize offset mismatch");
static_assert(offsetof(MonoScrollView, CenterContent) == 0x25, "MonoScrollView.CenterContent offset mismatch");
static_assert(offsetof(MonoScrollView, AutoPivot) == 0x26, "MonoScrollView.AutoPivot offset mismatch");
static_assert(offsetof(MonoScrollView, OnDragEndAction) == 0x28, "MonoScrollView.OnDragEndAction offset mismatch");
static_assert(offsetof(MonoScrollView, Content) == 0x30, "MonoScrollView.Content offset mismatch");
static_assert(offsetof(MonoScrollView, ScrollRect) == 0x38, "MonoScrollView.ScrollRect offset mismatch");
static_assert(offsetof(MonoScrollView, ViewportRect) == 0x40, "MonoScrollView.ViewportRect offset mismatch");
static_assert(offsetof(MonoScrollView, ContentLayout) == 0x48, "MonoScrollView.ContentLayout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
