#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BookletView.h"

#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDB4F920)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GET_LEFTFLIPAUDIOEVENTNAME_OFFSET UNITYSDK_OFFSET(0xDB4E600)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_SET_LEFTFLIPAUDIOEVENTNAME_OFFSET UNITYSDK_OFFSET(0xDB4E610)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GET_RIGHTFLIPAUDIOEVENTNAME_OFFSET UNITYSDK_OFFSET(0xDB4E620)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_SET_RIGHTFLIPAUDIOEVENTNAME_OFFSET UNITYSDK_OFFSET(0xDB4E630)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INIT_OFFSET UNITYSDK_OFFSET(0xDB4E640)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROY_OFFSET UNITYSDK_OFFSET(0xDB4EB60)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GETPAGE_OFFSET UNITYSDK_OFFSET(0xDB4EF70)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_LEFTFLIP_OFFSET UNITYSDK_OFFSET(0xDB4F040)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_RIGHTFLIP_OFFSET UNITYSDK_OFFSET(0xDB4F540)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ADJUSTUIADAPTATION_OFFSET UNITYSDK_OFFSET(0xDB4F6E0)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ONPREVIOUSFLIPPED_OFFSET UNITYSDK_OFFSET(0xDB4F740)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ONNEXTFLIPPED_OFFSET UNITYSDK_OFFSET(0xDB4F7E0)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INITEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xDB4EA20)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROYEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xDB4EE00)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INITPAGES_OFFSET UNITYSDK_OFFSET(0xDB4E790)
#define RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROYPAGES_OFFSET UNITYSDK_OFFSET(0xDB4EBE0)

namespace RPG::Client {
namespace offsets {
struct BookletFlippableView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75679u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbovePage = 0x48u;
    static constexpr ::std::size_t kField_AutoFlipPlugin = 0x50u;
    static constexpr ::std::size_t kField_PageTurnPlugin = 0x58u;
    static constexpr ::std::size_t kField_m_Pages = 0x60u;
    static constexpr ::std::size_t kField_m_LeftFlipAudioEventName_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_RightFlipAudioEventName_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB4F920u;
    static constexpr ::std::uintptr_t kRva_get_LeftFlipAudioEventName = 0xDB4E600u;
    static constexpr int kSlot_get_LeftFlipAudioEventName = 29;
    static constexpr ::std::uintptr_t kRva_set_LeftFlipAudioEventName = 0xDB4E610u;
    static constexpr int kSlot_set_LeftFlipAudioEventName = 30;
    static constexpr ::std::uintptr_t kRva_get_RightFlipAudioEventName = 0xDB4E620u;
    static constexpr int kSlot_get_RightFlipAudioEventName = 31;
    static constexpr ::std::uintptr_t kRva_set_RightFlipAudioEventName = 0xDB4E630u;
    static constexpr int kSlot_set_RightFlipAudioEventName = 32;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB4E640u;
    static constexpr int kSlot_Init = 26;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xDB4EB60u;
    static constexpr int kSlot_Destroy = 27;
    static constexpr ::std::uintptr_t kRva_GetPage = 0xDB4EF70u;
    static constexpr int kSlot_GetPage = 28;
    static constexpr ::std::uintptr_t kRva_LeftFlip = 0xDB4F040u;
    static constexpr int kSlot_LeftFlip = 33;
    static constexpr ::std::uintptr_t kRva_RightFlip = 0xDB4F540u;
    static constexpr int kSlot_RightFlip = 34;
    static constexpr ::std::uintptr_t kRva_AdjustUIAdaptation = 0xDB4F6E0u;
    static constexpr int kSlot_AdjustUIAdaptation = 25;
    static constexpr ::std::uintptr_t kRva_m_OnPreviousFlipped = 0xDB4F740u;
    static constexpr ::std::uintptr_t kRva_m_OnNextFlipped = 0xDB4F7E0u;
    static constexpr ::std::uintptr_t kRva_m_InitEventListener = 0xDB4EA20u;
    static constexpr ::std::uintptr_t kRva_m_DestroyEventListener = 0xDB4EE00u;
    static constexpr ::std::uintptr_t kRva_m_InitPages = 0xDB4E790u;
    static constexpr ::std::uintptr_t kRva_m_DestroyPages = 0xDB4EBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookletFlippableView_TypeDefinitionIndex = 75679u;
#pragma pack(push, 1)
class BookletFlippableView : public ::RPG::Client::BookletView {
public:
    ::RPG::Client::BookletPageView* AbovePage; // 0x48
    ::RPG::Client::UIAutoFlipMonoPlugin* AutoFlipPlugin; // 0x50
    ::RPG::Client::UIPageTurnMonoPlugin* PageTurnPlugin; // 0x58
    ::Il2CppList<::ONMFFIDIOLN*>* m_Pages; // 0x60
    ::System::String* m_LeftFlipAudioEventName_k_u_BackingField; // 0x68
    ::System::String* m_RightFlipAudioEventName_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB4F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftFlipAudioEventName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftFlipAudioEventName { static constexpr ::std::uintptr_t rva = 0xDB4E600u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_LeftFlipAudioEventName"; using Fn = Fn_get_LeftFlipAudioEventName; };
    ::System::String* get_LeftFlipAudioEventName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GET_LEFTFLIPAUDIOEVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GET_LEFTFLIPAUDIOEVENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LeftFlipAudioEventName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_LeftFlipAudioEventName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LeftFlipAudioEventName { static constexpr ::std::uintptr_t rva = 0xDB4E610u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_LeftFlipAudioEventName"; using Fn = Fn_set_LeftFlipAudioEventName; };
    ::System::Void set_LeftFlipAudioEventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_SET_LEFTFLIPAUDIOEVENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_SET_LEFTFLIPAUDIOEVENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LeftFlipAudioEventName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_RightFlipAudioEventName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightFlipAudioEventName { static constexpr ::std::uintptr_t rva = 0xDB4E620u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_RightFlipAudioEventName"; using Fn = Fn_get_RightFlipAudioEventName; };
    ::System::String* get_RightFlipAudioEventName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GET_RIGHTFLIPAUDIOEVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GET_RIGHTFLIPAUDIOEVENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RightFlipAudioEventName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_RightFlipAudioEventName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RightFlipAudioEventName { static constexpr ::std::uintptr_t rva = 0xDB4E630u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_RightFlipAudioEventName"; using Fn = Fn_set_RightFlipAudioEventName; };
    ::System::Void set_RightFlipAudioEventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_SET_RIGHTFLIPAUDIOEVENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_SET_RIGHTFLIPAUDIOEVENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RightFlipAudioEventName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::Booklet*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB4E640u; static constexpr int slot = 26; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::UIController* a1, ::RPG::Client::Booklet* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::Booklet*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::UIController* a1, ::RPG::Client::Booklet* a2, ::Il2CppObject* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xDB4EB60u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GetPage = ::ONMFFIDIOLN* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPage { static constexpr ::std::uintptr_t rva = 0xDB4EF70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetPage"; using Fn = Fn_GetPage; };
    ::ONMFFIDIOLN* GetPage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GETPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONMFFIDIOLN* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_GETPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ONMFFIDIOLN* CallVirtual_GetPage(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::ONMFFIDIOLN*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_LeftFlip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeftFlip { static constexpr ::std::uintptr_t rva = 0xDB4F040u; static constexpr int slot = 33; static constexpr ::std::string_view name = "LeftFlip"; using Fn = Fn_LeftFlip; };
    ::System::Void LeftFlip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_LEFTFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_LEFTFLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LeftFlip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_RightFlip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RightFlip { static constexpr ::std::uintptr_t rva = 0xDB4F540u; static constexpr int slot = 34; static constexpr ::std::string_view name = "RightFlip"; using Fn = Fn_RightFlip; };
    ::System::Void RightFlip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_RIGHTFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_RIGHTFLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RightFlip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_AdjustUIAdaptation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustUIAdaptation { static constexpr ::std::uintptr_t rva = 0xDB4F6E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "AdjustUIAdaptation"; using Fn = Fn_AdjustUIAdaptation; };
    ::System::Void AdjustUIAdaptation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ADJUSTUIADAPTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ADJUSTUIADAPTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AdjustUIAdaptation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_OnPreviousFlipped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPreviousFlipped { static constexpr ::std::uintptr_t rva = 0xDB4F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreviousFlipped"; using Fn = Fn_m_OnPreviousFlipped; };
    ::System::Void m_OnPreviousFlipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ONPREVIOUSFLIPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ONPREVIOUSFLIPPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNextFlipped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnNextFlipped { static constexpr ::std::uintptr_t rva = 0xDB4F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNextFlipped"; using Fn = Fn_m_OnNextFlipped; };
    ::System::Void m_OnNextFlipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ONNEXTFLIPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_ONNEXTFLIPPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEventListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEventListener { static constexpr ::std::uintptr_t rva = 0xDB4EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEventListener"; using Fn = Fn_m_InitEventListener; };
    ::System::Void m_InitEventListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INITEVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INITEVENTLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyEventListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyEventListener { static constexpr ::std::uintptr_t rva = 0xDB4EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyEventListener"; using Fn = Fn_m_DestroyEventListener; };
    ::System::Void m_DestroyEventListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROYEVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROYEVENTLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPages { static constexpr ::std::uintptr_t rva = 0xDB4E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPages"; using Fn = Fn_m_InitPages; };
    ::System::Void m_InitPages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INITPAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_INITPAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyPages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyPages { static constexpr ::std::uintptr_t rva = 0xDB4EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyPages"; using Fn = Fn_m_DestroyPages; };
    ::System::Void m_DestroyPages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROYPAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETFLIPPABLEVIEW_DESTROYPAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookletFlippableView) == 0x78, "BookletFlippableView size mismatch");
static_assert(offsetof(BookletFlippableView, AbovePage) == 0x48, "BookletFlippableView.AbovePage offset mismatch");
static_assert(offsetof(BookletFlippableView, AutoFlipPlugin) == 0x50, "BookletFlippableView.AutoFlipPlugin offset mismatch");
static_assert(offsetof(BookletFlippableView, PageTurnPlugin) == 0x58, "BookletFlippableView.PageTurnPlugin offset mismatch");
static_assert(offsetof(BookletFlippableView, m_Pages) == 0x60, "BookletFlippableView.m_Pages offset mismatch");
static_assert(offsetof(BookletFlippableView, m_LeftFlipAudioEventName_k_u_BackingField) == 0x68, "BookletFlippableView.m_LeftFlipAudioEventName_k_u_BackingField offset mismatch");
static_assert(offsetof(BookletFlippableView, m_RightFlipAudioEventName_k_u_BackingField) == 0x70, "BookletFlippableView.m_RightFlipAudioEventName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
