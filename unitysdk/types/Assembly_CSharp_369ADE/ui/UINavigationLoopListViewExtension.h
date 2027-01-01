#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationExtension.h"

#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD33EB0)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_MJPGFIMKKLC_OFFSET UNITYSDK_OFFSET(0xFD32C40)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD32CF0)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD32FC0)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_POSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD33170)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_POSTONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD33400)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_GETFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD33480)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_HJKIDEBPIKC_OFFSET UNITYSDK_OFFSET(0xFD33730)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_LMOIFLMGPDO_OFFSET UNITYSDK_OFFSET(0xFD33BC0)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_EAANCEEBOBM_OFFSET UNITYSDK_OFFSET(0xFD332B0)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_FDIDOPIFOPA_OFFSET UNITYSDK_OFFSET(0xFD336E0)
#define RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_GKLFJALMMFC_OFFSET UNITYSDK_OFFSET(0xFD33120)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationLoopListViewExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53895u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFDJDHLLNFA = 0x20u;
    static constexpr ::std::size_t kField_JOOIHNFIIJO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD33EB0u;
    static constexpr ::std::uintptr_t kRva_MJPGFIMKKLC = 0xFD32C40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD32CF0u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD32FC0u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_PostOnChildSelected = 0xFD33170u;
    static constexpr int kSlot_PostOnChildSelected = 5;
    static constexpr ::std::uintptr_t kRva_PostOnChildDeselected = 0xFD33400u;
    static constexpr int kSlot_PostOnChildDeselected = 6;
    static constexpr ::std::uintptr_t kRva_GetFirstSelectable = 0xFD33480u;
    static constexpr int kSlot_GetFirstSelectable = 7;
    static constexpr ::std::uintptr_t kRva_HJKIDEBPIKC = 0xFD33730u;
    static constexpr ::std::uintptr_t kRva_LMOIFLMGPDO = 0xFD33BC0u;
    static constexpr ::std::uintptr_t kRva_EAANCEEBOBM = 0xFD332B0u;
    static constexpr ::std::uintptr_t kRva_FDIDOPIFOPA = 0xFD336E0u;
    static constexpr ::std::uintptr_t kRva_GKLFJALMMFC = 0xFD33120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationLoopListViewExtension_TypeDefinitionIndex = 53895u;
#pragma pack(push, 1)
class UINavigationLoopListViewExtension : public ::RPG::UINavigation::UINavigationExtension {
public:
    ::SuperScrollView::LoopListView2* HFDJDHLLNFA; // 0x20
    ::System::Int32 JOOIHNFIIJO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD33EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJPGFIMKKLC = ::SuperScrollView::LoopListView2* (*)(void*, const ::MethodInfo*);
    struct Hook_MJPGFIMKKLC { static constexpr ::std::uintptr_t rva = 0xFD32C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPGFIMKKLC"; using Fn = Fn_MJPGFIMKKLC; };
    ::SuperScrollView::LoopListView2* MJPGFIMKKLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_MJPGFIMKKLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListView2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_MJPGFIMKKLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD32CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD32FC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PostOnChildSelected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildSelected { static constexpr ::std::uintptr_t rva = 0xFD33170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PostOnChildSelected"; using Fn = Fn_PostOnChildSelected; };
    ::System::Void PostOnChildSelected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_POSTONCHILDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_POSTONCHILDSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildSelected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PostOnChildDeselected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildDeselected { static constexpr ::std::uintptr_t rva = 0xFD33400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PostOnChildDeselected"; using Fn = Fn_PostOnChildDeselected; };
    ::System::Void PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_POSTONCHILDDESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_POSTONCHILDDESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_GetFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD33480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFirstSelectable"; using Fn = Fn_GetFirstSelectable; };
    ::UnityEngine::GameObject* GetFirstSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_GETFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_GETFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetFirstSelectable(::FHENBGFPCCB* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HJKIDEBPIKC = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HJKIDEBPIKC { static constexpr ::std::uintptr_t rva = 0xFD33730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIDEBPIKC"; using Fn = Fn_HJKIDEBPIKC; };
    ::UnityEngine::GameObject* HJKIDEBPIKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_HJKIDEBPIKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_HJKIDEBPIKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMOIFLMGPDO = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_LMOIFLMGPDO { static constexpr ::std::uintptr_t rva = 0xFD33BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMOIFLMGPDO"; using Fn = Fn_LMOIFLMGPDO; };
    ::System::Void LMOIFLMGPDO(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_LMOIFLMGPDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_LMOIFLMGPDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAANCEEBOBM = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EAANCEEBOBM { static constexpr ::std::uintptr_t rva = 0xFD332B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAANCEEBOBM"; using Fn = Fn_EAANCEEBOBM; };
    ::SuperScrollView::LoopListViewItem2* EAANCEEBOBM(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_EAANCEEBOBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_EAANCEEBOBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDIDOPIFOPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDIDOPIFOPA { static constexpr ::std::uintptr_t rva = 0xFD336E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDIDOPIFOPA"; using Fn = Fn_FDIDOPIFOPA; };
    ::System::Boolean FDIDOPIFOPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_FDIDOPIFOPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_FDIDOPIFOPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKLFJALMMFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKLFJALMMFC { static constexpr ::std::uintptr_t rva = 0xFD33120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLFJALMMFC"; using Fn = Fn_GKLFJALMMFC; };
    ::System::Void GKLFJALMMFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_GKLFJALMMFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLOOPLISTVIEWEXTENSION_GKLFJALMMFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationLoopListViewExtension) == 0x30, "UINavigationLoopListViewExtension size mismatch");
static_assert(offsetof(UINavigationLoopListViewExtension, HFDJDHLLNFA) == 0x20, "UINavigationLoopListViewExtension.HFDJDHLLNFA offset mismatch");
static_assert(offsetof(UINavigationLoopListViewExtension, JOOIHNFIIJO) == 0x28, "UINavigationLoopListViewExtension.JOOIHNFIIJO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
