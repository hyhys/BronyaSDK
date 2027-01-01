#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BOOKLETPAGEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDB50370)
#define RPG_CLIENT_BOOKLETPAGEVIEW_INIT_OFFSET UNITYSDK_OFFSET(0xDB4F880)
#define RPG_CLIENT_BOOKLETPAGEVIEW_LOAD_OFFSET UNITYSDK_OFFSET(0xDB4FF70)
#define RPG_CLIENT_BOOKLETPAGEVIEW_ACCEPT_OFFSET UNITYSDK_OFFSET(0xDB500A0)
#define RPG_CLIENT_BOOKLETPAGEVIEW_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xDB50210)
#define RPG_CLIENT_BOOKLETPAGEVIEW_UNLOAD_OFFSET UNITYSDK_OFFSET(0xDB50030)
#define RPG_CLIENT_BOOKLETPAGEVIEW_DESTROY_OFFSET UNITYSDK_OFFSET(0xDB4F8D0)

namespace RPG::Client {
namespace offsets {
struct BookletPageView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75682u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Content = 0x18u;
    static constexpr ::std::size_t kField_m_IsLive = 0x20u;
    static constexpr ::std::size_t kField_m_View = 0x28u;
    static constexpr ::std::size_t kField_m_Element = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB50370u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB4F880u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Load = 0xDB4FF70u;
    static constexpr int kSlot_Load = 5;
    static constexpr ::std::uintptr_t kRva_Accept = 0xDB500A0u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_RefreshView = 0xDB50210u;
    static constexpr int kSlot_RefreshView = 6;
    static constexpr ::std::uintptr_t kRva_Unload = 0xDB50030u;
    static constexpr int kSlot_Unload = 7;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xDB4F8D0u;
    static constexpr int kSlot_Destroy = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookletPageView_TypeDefinitionIndex = 75682u;
#pragma pack(push, 1)
class BookletPageView : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* Content; // 0x18
    ::System::Boolean m_IsLive; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::IBookletView* m_View; // 0x28
    ::DMDPOFBLBIE* m_Element; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB50370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETPAGEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETPAGEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::IBookletView*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB4F880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::IBookletView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETPAGEVIEW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBookletView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETPAGEVIEW_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::IBookletView* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Load = ::System::Void (*)(void*, ::RPG::GameCore::Booklet::ElementConfig*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xDB4FF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::RPG::GameCore::Booklet::ElementConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETPAGEVIEW_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Booklet::ElementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETPAGEVIEW_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::RPG::GameCore::Booklet::ElementConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Accept = ::System::Void (*)(void*, ::AGDPEHNHDMI*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0xDB500A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Void Accept(::AGDPEHNHDMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETPAGEVIEW_ACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGDPEHNHDMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETPAGEVIEW_ACCEPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Accept(::AGDPEHNHDMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshView { static constexpr ::std::uintptr_t rva = 0xDB50210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RefreshView"; using Fn = Fn_RefreshView; };
    ::System::Void RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETPAGEVIEW_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETPAGEVIEW_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Unload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0xDB50030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETPAGEVIEW_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETPAGEVIEW_UNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Unload() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xDB4F8D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETPAGEVIEW_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETPAGEVIEW_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookletPageView) == 0x38, "BookletPageView size mismatch");
static_assert(offsetof(BookletPageView, Content) == 0x18, "BookletPageView.Content offset mismatch");
static_assert(offsetof(BookletPageView, m_IsLive) == 0x20, "BookletPageView.m_IsLive offset mismatch");
static_assert(offsetof(BookletPageView, m_View) == 0x28, "BookletPageView.m_View offset mismatch");
static_assert(offsetof(BookletPageView, m_Element) == 0x30, "BookletPageView.m_Element offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
