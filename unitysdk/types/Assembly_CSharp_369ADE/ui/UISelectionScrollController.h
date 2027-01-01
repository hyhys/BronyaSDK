#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISelectionScrollController__GroupConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A57D0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_REQUESTENSUREVISIBLE_OFFSET UNITYSDK_OFFSET(0xF8A3A10)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONSCROLL_OFFSET UNITYSDK_OFFSET(0xF8A4020)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF8A4110)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CBCOPNCFKHN_OFFSET UNITYSDK_OFFSET(0xF8A40B0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CANCELREQUEST_OFFSET UNITYSDK_OFFSET(0xF8A3880)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8A41A0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF8A4200)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LAEFBMPMBNL_OFFSET UNITYSDK_OFFSET(0xF8A4E80)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ALLMDMFHGHH_OFFSET UNITYSDK_OFFSET(0xF8A4FF0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_FJEKIKJBEGM_OFFSET UNITYSDK_OFFSET(0xF8A5330)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LDIHFNJIBMH_OFFSET UNITYSDK_OFFSET(0xF8A5620)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xF8A4A50)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGFOLEOG_OFFSET UNITYSDK_OFFSET(0xF8A4CC0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_JONJEIJMBEL_OFFSET UNITYSDK_OFFSET(0xF8A54C0)

namespace RPG::Client {
namespace offsets {
struct UISelectionScrollController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75937u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScrollRect = 0x18u;
    static constexpr ::std::size_t kField_m_Groups = 0x20u;
    static constexpr ::std::size_t kField_FLCEANAONIP = 0x28u;
    static constexpr ::std::size_t kField_FJKLKJCBJGC = 0x30u;
    static constexpr ::std::size_t kField_FKPBCHIJNME = 0x38u;
    static constexpr ::std::size_t kField_BMGLMNMNBNB = 0x40u;
    static constexpr ::std::size_t kField_DBHPKLAIFNL = 0x48u;
    static constexpr ::std::size_t kField_GMOGDGEMHKE = 0x50u;
    static constexpr ::std::size_t kField_PAKKBNDJEKG = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A57D0u;
    static constexpr ::std::uintptr_t kRva_RequestEnsureVisible = 0xF8A3A10u;
    static constexpr ::std::uintptr_t kRva_OnScroll = 0xF8A4020u;
    static constexpr int kSlot_OnScroll = 4;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xF8A4110u;
    static constexpr int kSlot_OnBeginDrag = 5;
    static constexpr ::std::uintptr_t kRva_CBCOPNCFKHN = 0xF8A40B0u;
    static constexpr ::std::uintptr_t kRva_CancelRequest = 0xF8A3880u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF8A41A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF8A4200u;
    static constexpr ::std::uintptr_t kRva_LAEFBMPMBNL = 0xF8A4E80u;
    static constexpr ::std::uintptr_t kRva_ALLMDMFHGHH = 0xF8A4FF0u;
    static constexpr ::std::uintptr_t kRva_FJEKIKJBEGM = 0xF8A5330u;
    static constexpr ::std::uintptr_t kRva_LDIHFNJIBMH = 0xF8A5620u;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0xF8A4A50u;
    static constexpr ::std::uintptr_t kRva_ONBEGFOLEOG = 0xF8A4CC0u;
    static constexpr ::std::uintptr_t kRva_JONJEIJMBEL = 0xF8A54C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UISelectionScrollController_TypeDefinitionIndex = 75937u;
#pragma pack(push, 1)
class UISelectionScrollController : public ::UnityEngine::MonoBehaviour {
public:
    using GroupConfig = ::RPG::Client::UISelectionScrollController__GroupConfig;
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0x18
    ::Il2CppArray<::RPG::Client::UISelectionScrollController__GroupConfig>* m_Groups; // 0x20
    ::UnityEngine::RectTransform* FLCEANAONIP; // 0x28
    ::Il2CppArray<::UnityEngine::Vector3>* FJKLKJCBJGC; // 0x30
    ::Il2CppList<::RPG::Client::UIScrollIntoViewTarget*>* FKPBCHIJNME; // 0x38
    ::RPG::Client::UIScrollIntoViewTarget* BMGLMNMNBNB; // 0x40
    ::RPG::Client::UIScrollIntoViewTarget* DBHPKLAIFNL; // 0x48
    ::System::Boolean GMOGDGEMHKE; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 PAKKBNDJEKG; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestEnsureVisible = ::System::Void (*)(void*, ::RPG::Client::UIScrollIntoViewTarget*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestEnsureVisible { static constexpr ::std::uintptr_t rva = 0xF8A3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestEnsureVisible"; using Fn = Fn_RequestEnsureVisible; };
    ::System::Void RequestEnsureVisible(::RPG::Client::UIScrollIntoViewTarget* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_REQUESTENSUREVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIScrollIntoViewTarget*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_REQUESTENSUREVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnScroll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnScroll { static constexpr ::std::uintptr_t rva = 0xF8A4020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnScroll"; using Fn = Fn_OnScroll; };
    ::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnScroll(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xF8A4110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CBCOPNCFKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBCOPNCFKHN { static constexpr ::std::uintptr_t rva = 0xF8A40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCOPNCFKHN"; using Fn = Fn_CBCOPNCFKHN; };
    ::System::Void CBCOPNCFKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CBCOPNCFKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CBCOPNCFKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelRequest = ::System::Void (*)(void*, ::RPG::Client::UIScrollIntoViewTarget*, const ::MethodInfo*);
    struct Hook_CancelRequest { static constexpr ::std::uintptr_t rva = 0xF8A3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelRequest"; using Fn = Fn_CancelRequest; };
    ::System::Void CancelRequest(::RPG::Client::UIScrollIntoViewTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CANCELREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIScrollIntoViewTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CANCELREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF8A41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF8A4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAEFBMPMBNL = ::RPG::Client::UISelectionScrollController__GroupConfig (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_LAEFBMPMBNL { static constexpr ::std::uintptr_t rva = 0xF8A4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEFBMPMBNL"; using Fn = Fn_LAEFBMPMBNL; };
    ::RPG::Client::UISelectionScrollController__GroupConfig LAEFBMPMBNL(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LAEFBMPMBNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISelectionScrollController__GroupConfig (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LAEFBMPMBNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALLMDMFHGHH = ::System::Boolean (*)(void*, ::RPG::Client::UIScrollIntoViewTarget*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ALLMDMFHGHH { static constexpr ::std::uintptr_t rva = 0xF8A4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALLMDMFHGHH"; using Fn = Fn_ALLMDMFHGHH; };
    ::System::Boolean ALLMDMFHGHH(::RPG::Client::UIScrollIntoViewTarget* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::UnityEngine::RectTransform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ALLMDMFHGHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIScrollIntoViewTarget*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ALLMDMFHGHH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FJEKIKJBEGM = ::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_FJEKIKJBEGM { static constexpr ::std::uintptr_t rva = 0xF8A5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJEKIKJBEGM"; using Fn = Fn_FJEKIKJBEGM; };
    ::System::Boolean FJEKIKJBEGM(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_FJEKIKJBEGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_FJEKIKJBEGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDIHFNJIBMH = ::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_LDIHFNJIBMH { static constexpr ::std::uintptr_t rva = 0xF8A5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIHFNJIBMH"; using Fn = Fn_LDIHFNJIBMH; };
    ::System::Boolean LDIHFNJIBMH(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LDIHFNJIBMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LDIHFNJIBMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(::RPG::Client::UIScrollIntoViewTarget*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0xF8A4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    static ::System::Boolean DLGFMPNEHGO(::RPG::Client::UIScrollIntoViewTarget* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIScrollIntoViewTarget*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_DLGFMPNEHGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ONBEGFOLEOG = ::UnityEngine::Rect (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ONBEGFOLEOG { static constexpr ::std::uintptr_t rva = 0xF8A4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONBEGFOLEOG"; using Fn = Fn_ONBEGFOLEOG; };
    ::UnityEngine::Rect ONBEGFOLEOG(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGFOLEOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGFOLEOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JONJEIJMBEL = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JONJEIJMBEL { static constexpr ::std::uintptr_t rva = 0xF8A54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONJEIJMBEL"; using Fn = Fn_JONJEIJMBEL; };
    static ::System::Single JONJEIJMBEL(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_JONJEIJMBEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_JONJEIJMBEL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UISelectionScrollController) == 0x58, "UISelectionScrollController size mismatch");
static_assert(offsetof(UISelectionScrollController, m_ScrollRect) == 0x18, "UISelectionScrollController.m_ScrollRect offset mismatch");
static_assert(offsetof(UISelectionScrollController, m_Groups) == 0x20, "UISelectionScrollController.m_Groups offset mismatch");
static_assert(offsetof(UISelectionScrollController, FLCEANAONIP) == 0x28, "UISelectionScrollController.FLCEANAONIP offset mismatch");
static_assert(offsetof(UISelectionScrollController, FJKLKJCBJGC) == 0x30, "UISelectionScrollController.FJKLKJCBJGC offset mismatch");
static_assert(offsetof(UISelectionScrollController, FKPBCHIJNME) == 0x38, "UISelectionScrollController.FKPBCHIJNME offset mismatch");
static_assert(offsetof(UISelectionScrollController, BMGLMNMNBNB) == 0x40, "UISelectionScrollController.BMGLMNMNBNB offset mismatch");
static_assert(offsetof(UISelectionScrollController, DBHPKLAIFNL) == 0x48, "UISelectionScrollController.DBHPKLAIFNL offset mismatch");
static_assert(offsetof(UISelectionScrollController, GMOGDGEMHKE) == 0x50, "UISelectionScrollController.GMOGDGEMHKE offset mismatch");
static_assert(offsetof(UISelectionScrollController, PAKKBNDJEKG) == 0x54, "UISelectionScrollController.PAKKBNDJEKG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
