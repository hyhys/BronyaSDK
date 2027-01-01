#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDB4DDA0)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDB4CA40)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_GET_ISLIVE_OFFSET UNITYSDK_OFFSET(0xDB4CA90)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_SET_ISLIVE_OFFSET UNITYSDK_OFFSET(0xDB4CAD0)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_INITVIEW_OFFSET UNITYSDK_OFFSET(0xDB4CBF0)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xDB4CEC0)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_BEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xDB4D190)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_FADEIN_OFFSET UNITYSDK_OFFSET(0xDB4D3F0)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_HIDE_OFFSET UNITYSDK_OFFSET(0xDB4D450)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_FULLSHOW_OFFSET UNITYSDK_OFFSET(0xDB4D4B0)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_LHBKGOFCBMK_OFFSET UNITYSDK_OFFSET(0xDB4CC40)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_CPOLFLFDKFP_OFFSET UNITYSDK_OFFSET(0xDB4D250)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_OMAGALIHIPE_OFFSET UNITYSDK_OFFSET(0xDB4CB50)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_JCCOEGPFLLH_OFFSET UNITYSDK_OFFSET(0xDB4CD50)
#define RPG_CLIENT_BOOKLETBASICPAGEELEMENT_KKLJCKDKGHI_OFFSET UNITYSDK_OFFSET(0xDB4D2D0)

namespace RPG::Client {
namespace offsets {
struct BookletBasicPageElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75675u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimRoot = 0x40u;
    static constexpr ::std::size_t kField_HideClip = 0x48u;
    static constexpr ::std::size_t kField_FadeInClip = 0x50u;
    static constexpr ::std::size_t kField_ShowClip = 0x58u;
    static constexpr ::std::size_t kField_EnableClip = 0x60u;
    static constexpr ::std::size_t kField_DisableClip = 0x68u;
    static constexpr ::std::size_t kField_Content = 0x70u;
    static constexpr ::std::size_t kField_NIFELEEFFIJ = 0x78u;
    static constexpr ::std::size_t kField_BIGJHPJGDNH = 0x80u;
    static constexpr ::std::size_t kField_IOEFEFMMKFP = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB4DDA0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDB4CA40u;
    static constexpr int kSlot_get_State = 37;
    static constexpr ::std::uintptr_t kRva_get_IsLive = 0xDB4CA90u;
    static constexpr int kSlot_get_IsLive = 41;
    static constexpr ::std::uintptr_t kRva_set_IsLive = 0xDB4CAD0u;
    static constexpr int kSlot_set_IsLive = 42;
    static constexpr ::std::uintptr_t kRva_InitView = 0xDB4CBF0u;
    static constexpr int kSlot_InitView = 33;
    static constexpr ::std::uintptr_t kRva_RefreshView = 0xDB4CEC0u;
    static constexpr int kSlot_RefreshView = 34;
    static constexpr ::std::uintptr_t kRva_m_BeforeDestroy = 0xDB4D190u;
    static constexpr int kSlot_m_BeforeDestroy = 36;
    static constexpr ::std::uintptr_t kRva_FadeIn = 0xDB4D3F0u;
    static constexpr int kSlot_FadeIn = 38;
    static constexpr ::std::uintptr_t kRva_Hide = 0xDB4D450u;
    static constexpr int kSlot_Hide = 39;
    static constexpr ::std::uintptr_t kRva_FullShow = 0xDB4D4B0u;
    static constexpr int kSlot_FullShow = 40;
    static constexpr ::std::uintptr_t kRva_LHBKGOFCBMK = 0xDB4CC40u;
    static constexpr ::std::uintptr_t kRva_CPOLFLFDKFP = 0xDB4D250u;
    static constexpr ::std::uintptr_t kRva_OMAGALIHIPE = 0xDB4CB50u;
    static constexpr ::std::uintptr_t kRva_JCCOEGPFLLH = 0xDB4CD50u;
    static constexpr ::std::uintptr_t kRva_KKLJCKDKGHI = 0xDB4D2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookletBasicPageElement_TypeDefinitionIndex = 75675u;
#pragma pack(push, 1)
class BookletBasicPageElement : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::UnityEngine::Animation* AnimRoot; // 0x40
    ::UnityEngine::AnimationClip* HideClip; // 0x48
    ::UnityEngine::AnimationClip* FadeInClip; // 0x50
    ::UnityEngine::AnimationClip* ShowClip; // 0x58
    ::UnityEngine::AnimationClip* EnableClip; // 0x60
    ::UnityEngine::AnimationClip* DisableClip; // 0x68
    ::UnityEngine::Transform* Content; // 0x70
    ::std::uint8_t NIFELEEFFIJ[0x2]; // 0x78 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x7A[0x6];
    ::OJCKBDEEOCI* BIGJHPJGDNH; // 0x80
    ::Il2CppList<::DMDPOFBLBIE*>* IOEFEFMMKFP; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB4DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::BookletFadeInState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDB4CA40u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::BookletFadeInState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookletFadeInState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BookletFadeInState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BookletFadeInState>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_IsLive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLive { static constexpr ::std::uintptr_t rva = 0xDB4CA90u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_IsLive"; using Fn = Fn_get_IsLive; };
    ::System::Boolean get_IsLive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_GET_ISLIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_GET_ISLIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_set_IsLive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLive { static constexpr ::std::uintptr_t rva = 0xDB4CAD0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "set_IsLive"; using Fn = Fn_set_IsLive; };
    ::System::Void set_IsLive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_SET_ISLIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_SET_ISLIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsLive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitView { static constexpr ::std::uintptr_t rva = 0xDB4CBF0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InitView"; using Fn = Fn_InitView; };
    ::System::Void InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshView { static constexpr ::std::uintptr_t rva = 0xDB4CEC0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "RefreshView"; using Fn = Fn_RefreshView; };
    ::System::Void RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_m_BeforeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeDestroy { static constexpr ::std::uintptr_t rva = 0xDB4D190u; static constexpr int slot = 36; static constexpr ::std::string_view name = "_BeforeDestroy"; using Fn = Fn_m_BeforeDestroy; };
    ::System::Void m_BeforeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_BEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_BEFOREDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_BeforeDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_FadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeIn { static constexpr ::std::uintptr_t rva = 0xDB4D3F0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "FadeIn"; using Fn = Fn_FadeIn; };
    ::System::Void FadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_FADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FadeIn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xDB4D450u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_FullShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FullShow { static constexpr ::std::uintptr_t rva = 0xDB4D4B0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "FullShow"; using Fn = Fn_FullShow; };
    ::System::Void FullShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_FULLSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_FULLSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FullShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_LHBKGOFCBMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHBKGOFCBMK { static constexpr ::std::uintptr_t rva = 0xDB4CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHBKGOFCBMK"; using Fn = Fn_LHBKGOFCBMK; };
    ::System::Void LHBKGOFCBMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_LHBKGOFCBMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_LHBKGOFCBMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPOLFLFDKFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPOLFLFDKFP { static constexpr ::std::uintptr_t rva = 0xDB4D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOLFLFDKFP"; using Fn = Fn_CPOLFLFDKFP; };
    ::System::Void CPOLFLFDKFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_CPOLFLFDKFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_CPOLFLFDKFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMAGALIHIPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMAGALIHIPE { static constexpr ::std::uintptr_t rva = 0xDB4CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAGALIHIPE"; using Fn = Fn_OMAGALIHIPE; };
    ::System::Void OMAGALIHIPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_OMAGALIHIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_OMAGALIHIPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCCOEGPFLLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCCOEGPFLLH { static constexpr ::std::uintptr_t rva = 0xDB4CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCOEGPFLLH"; using Fn = Fn_JCCOEGPFLLH; };
    ::System::Void JCCOEGPFLLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_JCCOEGPFLLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_JCCOEGPFLLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKLJCKDKGHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKLJCKDKGHI { static constexpr ::std::uintptr_t rva = 0xDB4D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKLJCKDKGHI"; using Fn = Fn_KKLJCKDKGHI; };
    ::System::Void KKLJCKDKGHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETBASICPAGEELEMENT_KKLJCKDKGHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETBASICPAGEELEMENT_KKLJCKDKGHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookletBasicPageElement) == 0x90, "BookletBasicPageElement size mismatch");
static_assert(offsetof(BookletBasicPageElement, AnimRoot) == 0x40, "BookletBasicPageElement.AnimRoot offset mismatch");
static_assert(offsetof(BookletBasicPageElement, HideClip) == 0x48, "BookletBasicPageElement.HideClip offset mismatch");
static_assert(offsetof(BookletBasicPageElement, FadeInClip) == 0x50, "BookletBasicPageElement.FadeInClip offset mismatch");
static_assert(offsetof(BookletBasicPageElement, ShowClip) == 0x58, "BookletBasicPageElement.ShowClip offset mismatch");
static_assert(offsetof(BookletBasicPageElement, EnableClip) == 0x60, "BookletBasicPageElement.EnableClip offset mismatch");
static_assert(offsetof(BookletBasicPageElement, DisableClip) == 0x68, "BookletBasicPageElement.DisableClip offset mismatch");
static_assert(offsetof(BookletBasicPageElement, Content) == 0x70, "BookletBasicPageElement.Content offset mismatch");
static_assert(offsetof(BookletBasicPageElement, NIFELEEFFIJ) == 0x78, "BookletBasicPageElement.NIFELEEFFIJ offset mismatch");
static_assert(offsetof(BookletBasicPageElement, BIGJHPJGDNH) == 0x80, "BookletBasicPageElement.BIGJHPJGDNH offset mismatch");
static_assert(offsetof(BookletBasicPageElement, IOEFEFMMKFP) == 0x88, "BookletBasicPageElement.IOEFEFMMKFP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
