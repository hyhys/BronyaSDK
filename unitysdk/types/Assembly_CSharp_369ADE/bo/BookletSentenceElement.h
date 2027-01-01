#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDB508F0)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDB50380)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_INITVIEW_OFFSET UNITYSDK_OFFSET(0xDB503D0)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xDB50530)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_BEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xDB506F0)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_FADEIN_OFFSET UNITYSDK_OFFSET(0xDB50800)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_HIDE_OFFSET UNITYSDK_OFFSET(0xDB50850)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_FULLSHOW_OFFSET UNITYSDK_OFFSET(0xDB508A0)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_LHBKGOFCBMK_OFFSET UNITYSDK_OFFSET(0xDB50420)
#define RPG_CLIENT_BOOKLETSENTENCEELEMENT_CPOLFLFDKFP_OFFSET UNITYSDK_OFFSET(0xDB50780)

namespace RPG::Client {
namespace offsets {
struct BookletSentenceElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75683u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimRoot = 0x40u;
    static constexpr ::std::size_t kField_HideClip = 0x48u;
    static constexpr ::std::size_t kField_FadeInClip = 0x50u;
    static constexpr ::std::size_t kField_ShowClip = 0x58u;
    static constexpr ::std::size_t kField_Content = 0x60u;
    static constexpr ::std::size_t kField_BIGJHPJGDNH = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB508F0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDB50380u;
    static constexpr int kSlot_get_State = 37;
    static constexpr ::std::uintptr_t kRva_InitView = 0xDB503D0u;
    static constexpr int kSlot_InitView = 33;
    static constexpr ::std::uintptr_t kRva_RefreshView = 0xDB50530u;
    static constexpr int kSlot_RefreshView = 34;
    static constexpr ::std::uintptr_t kRva_m_BeforeDestroy = 0xDB506F0u;
    static constexpr int kSlot_m_BeforeDestroy = 36;
    static constexpr ::std::uintptr_t kRva_FadeIn = 0xDB50800u;
    static constexpr int kSlot_FadeIn = 38;
    static constexpr ::std::uintptr_t kRva_Hide = 0xDB50850u;
    static constexpr int kSlot_Hide = 39;
    static constexpr ::std::uintptr_t kRva_FullShow = 0xDB508A0u;
    static constexpr int kSlot_FullShow = 40;
    static constexpr ::std::uintptr_t kRva_LHBKGOFCBMK = 0xDB50420u;
    static constexpr ::std::uintptr_t kRva_CPOLFLFDKFP = 0xDB50780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookletSentenceElement_TypeDefinitionIndex = 75683u;
#pragma pack(push, 1)
class BookletSentenceElement : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::UnityEngine::Animation* AnimRoot; // 0x40
    ::UnityEngine::AnimationClip* HideClip; // 0x48
    ::UnityEngine::AnimationClip* FadeInClip; // 0x50
    ::UnityEngine::AnimationClip* ShowClip; // 0x58
    ::UnityEngine::UI::Text* Content; // 0x60
    ::OJCKBDEEOCI* BIGJHPJGDNH; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB508F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::BookletFadeInState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDB50380u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::BookletFadeInState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookletFadeInState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BookletFadeInState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BookletFadeInState>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitView { static constexpr ::std::uintptr_t rva = 0xDB503D0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InitView"; using Fn = Fn_InitView; };
    ::System::Void InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshView { static constexpr ::std::uintptr_t rva = 0xDB50530u; static constexpr int slot = 34; static constexpr ::std::string_view name = "RefreshView"; using Fn = Fn_RefreshView; };
    ::System::Void RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_m_BeforeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeDestroy { static constexpr ::std::uintptr_t rva = 0xDB506F0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "_BeforeDestroy"; using Fn = Fn_m_BeforeDestroy; };
    ::System::Void m_BeforeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_BEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_BEFOREDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_BeforeDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_FadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeIn { static constexpr ::std::uintptr_t rva = 0xDB50800u; static constexpr int slot = 38; static constexpr ::std::string_view name = "FadeIn"; using Fn = Fn_FadeIn; };
    ::System::Void FadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_FADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FadeIn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xDB50850u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_FullShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FullShow { static constexpr ::std::uintptr_t rva = 0xDB508A0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "FullShow"; using Fn = Fn_FullShow; };
    ::System::Void FullShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_FULLSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_FULLSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FullShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_LHBKGOFCBMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHBKGOFCBMK { static constexpr ::std::uintptr_t rva = 0xDB50420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHBKGOFCBMK"; using Fn = Fn_LHBKGOFCBMK; };
    ::System::Void LHBKGOFCBMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_LHBKGOFCBMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_LHBKGOFCBMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPOLFLFDKFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPOLFLFDKFP { static constexpr ::std::uintptr_t rva = 0xDB50780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOLFLFDKFP"; using Fn = Fn_CPOLFLFDKFP; };
    ::System::Void CPOLFLFDKFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETSENTENCEELEMENT_CPOLFLFDKFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETSENTENCEELEMENT_CPOLFLFDKFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookletSentenceElement) == 0x70, "BookletSentenceElement size mismatch");
static_assert(offsetof(BookletSentenceElement, AnimRoot) == 0x40, "BookletSentenceElement.AnimRoot offset mismatch");
static_assert(offsetof(BookletSentenceElement, HideClip) == 0x48, "BookletSentenceElement.HideClip offset mismatch");
static_assert(offsetof(BookletSentenceElement, FadeInClip) == 0x50, "BookletSentenceElement.FadeInClip offset mismatch");
static_assert(offsetof(BookletSentenceElement, ShowClip) == 0x58, "BookletSentenceElement.ShowClip offset mismatch");
static_assert(offsetof(BookletSentenceElement, Content) == 0x60, "BookletSentenceElement.Content offset mismatch");
static_assert(offsetof(BookletSentenceElement, BIGJHPJGDNH) == 0x68, "BookletSentenceElement.BIGJHPJGDNH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
