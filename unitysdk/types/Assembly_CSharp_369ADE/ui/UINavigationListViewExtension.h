#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationExtension.h"

#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD32BE0)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD32600)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD32850)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_NBCOPKCPJNC_OFFSET UNITYSDK_OFFSET(0xFD32650)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD328C0)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD32940)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD32B80)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationListViewExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53894u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScrollPadding = 0x20u;
    static constexpr ::std::size_t kField_m_ScrollDuration = 0x24u;
    static constexpr ::std::size_t kField_MMHKNDDCKNM = 0x28u;
    static constexpr ::std::size_t kField_FELKBFCHKLI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD32BE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFD32600u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD32850u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_NBCOPKCPJNC = 0xFD32650u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD328C0u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_PostOnChildSelected = 0xFD32940u;
    static constexpr int kSlot_PostOnChildSelected = 5;
    static constexpr ::std::uintptr_t kRva_PostOnChildDeselected = 0xFD32B80u;
    static constexpr int kSlot_PostOnChildDeselected = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationListViewExtension_TypeDefinitionIndex = 53894u;
#pragma pack(push, 1)
class UINavigationListViewExtension : public ::RPG::UINavigation::UINavigationExtension {
public:
    ::System::Single m_ScrollPadding; // 0x20
    ::System::Single m_ScrollDuration; // 0x24
    ::RPG::Client::ListView* MMHKNDDCKNM; // 0x28
    ::BFJPOPNHFKF* FELKBFCHKLI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD32BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFD32600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD32850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NBCOPKCPJNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBCOPKCPJNC { static constexpr ::std::uintptr_t rva = 0xFD32650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBCOPKCPJNC"; using Fn = Fn_NBCOPKCPJNC; };
    ::System::Void NBCOPKCPJNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_NBCOPKCPJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_NBCOPKCPJNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD328C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PostOnChildSelected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildSelected { static constexpr ::std::uintptr_t rva = 0xFD32940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PostOnChildSelected"; using Fn = Fn_PostOnChildSelected; };
    ::System::Void PostOnChildSelected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildSelected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PostOnChildDeselected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildDeselected { static constexpr ::std::uintptr_t rva = 0xFD32B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PostOnChildDeselected"; using Fn = Fn_PostOnChildDeselected; };
    ::System::Void PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDDESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDDESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationListViewExtension) == 0x38, "UINavigationListViewExtension size mismatch");
static_assert(offsetof(UINavigationListViewExtension, m_ScrollPadding) == 0x20, "UINavigationListViewExtension.m_ScrollPadding offset mismatch");
static_assert(offsetof(UINavigationListViewExtension, m_ScrollDuration) == 0x24, "UINavigationListViewExtension.m_ScrollDuration offset mismatch");
static_assert(offsetof(UINavigationListViewExtension, MMHKNDDCKNM) == 0x28, "UINavigationListViewExtension.MMHKNDDCKNM offset mismatch");
static_assert(offsetof(UINavigationListViewExtension, FELKBFCHKLI) == 0x30, "UINavigationListViewExtension.FELKBFCHKLI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
