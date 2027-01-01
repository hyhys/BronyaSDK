#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPBKBOAEMKC_CTOR_OFFSET UNITYSDK_OFFSET(0x144BC5E0)
#define DPBKBOAEMKC_GET_ID_OFFSET UNITYSDK_OFFSET(0x144BC4B0)
#define DPBKBOAEMKC_SET_ID_OFFSET UNITYSDK_OFFSET(0x144BC4C0)
#define DPBKBOAEMKC_GET_ICON_OFFSET UNITYSDK_OFFSET(0x144BC4D0)
#define DPBKBOAEMKC_SET_ICON_OFFSET UNITYSDK_OFFSET(0x144BC4E0)
#define DPBKBOAEMKC_GET_NAME_OFFSET UNITYSDK_OFFSET(0x144BC4F0)
#define DPBKBOAEMKC_SET_NAME_OFFSET UNITYSDK_OFFSET(0x144BC500)
#define DPBKBOAEMKC_GET_DESC_OFFSET UNITYSDK_OFFSET(0x144BC510)
#define DPBKBOAEMKC_SET_DESC_OFFSET UNITYSDK_OFFSET(0x144BC520)
#define DPBKBOAEMKC_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x144BC530)
#define DPBKBOAEMKC_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x144BC540)
#define DPBKBOAEMKC_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x144BC550)
#define DPBKBOAEMKC_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x144BC560)
#define DPBKBOAEMKC_GET_SELECT_OFFSET UNITYSDK_OFFSET(0x144BC570)
#define DPBKBOAEMKC_SET_SELECT_OFFSET UNITYSDK_OFFSET(0x144BC580)
#define DPBKBOAEMKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144BC590)

namespace offsets {
struct DPBKBOAEMKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86529u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsInteractable_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Select_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BC5E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x144BC4B0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x144BC4C0u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0x144BC4D0u;
    static constexpr int kSlot_get_Icon = 5;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0x144BC4E0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x144BC4F0u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x144BC500u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0x144BC510u;
    static constexpr int kSlot_get_Desc = 7;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0x144BC520u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0x144BC530u;
    static constexpr int kSlot_get_IsSelected = 8;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0x144BC540u;
    static constexpr ::std::uintptr_t kRva_get_IsInteractable = 0x144BC550u;
    static constexpr int kSlot_get_IsInteractable = 9;
    static constexpr ::std::uintptr_t kRva_set_IsInteractable = 0x144BC560u;
    static constexpr ::std::uintptr_t kRva_get_Select = 0x144BC570u;
    static constexpr int kSlot_get_Select = 10;
    static constexpr ::std::uintptr_t kRva_set_Select = 0x144BC580u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144BC590u;
    static constexpr int kSlot_Dispose = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPBKBOAEMKC_TypeDefinitionIndex = 86529u;
#pragma pack(push, 1)
class DPBKBOAEMKC : public ::Il2CppObject {
public:
    using NMNAIOOEJPI = ::DPBKBOAEMKC__NMNAIOOEJPI;
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsInteractable_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Icon_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x28
    ::Il2CppObject* m_Desc_k_u_BackingField; // 0x30
    ::Il2CppObject* m_Select_k_u_BackingField; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x144BC4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x144BC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0x144BC4D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::Il2CppObject* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Icon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0x144BC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x144BC4F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x144BC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0x144BC510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::Il2CppObject* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0x144BC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0x144BC530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0x144BC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInteractable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteractable { static constexpr ::std::uintptr_t rva = 0x144BC550u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsInteractable"; using Fn = Fn_get_IsInteractable; };
    ::Il2CppObject* get_IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_GET_ISINTERACTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_GET_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsInteractable() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsInteractable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsInteractable { static constexpr ::std::uintptr_t rva = 0x144BC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInteractable"; using Fn = Fn_set_IsInteractable; };
    ::System::Void set_IsInteractable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_SET_ISINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_SET_ISINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Select = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Select { static constexpr ::std::uintptr_t rva = 0x144BC570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Select"; using Fn = Fn_get_Select; };
    ::Il2CppObject* get_Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_GET_SELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_GET_SELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Select() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Select = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Select { static constexpr ::std::uintptr_t rva = 0x144BC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Select"; using Fn = Fn_set_Select; };
    ::System::Void set_Select(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_SET_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_SET_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144BC590u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPBKBOAEMKC) == 0x48, "DPBKBOAEMKC size mismatch");
static_assert(offsetof(DPBKBOAEMKC, m_IsSelected_k_u_BackingField) == 0x10, "DPBKBOAEMKC.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(DPBKBOAEMKC, m_IsInteractable_k_u_BackingField) == 0x18, "DPBKBOAEMKC.m_IsInteractable_k_u_BackingField offset mismatch");
static_assert(offsetof(DPBKBOAEMKC, m_Icon_k_u_BackingField) == 0x20, "DPBKBOAEMKC.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(DPBKBOAEMKC, m_Name_k_u_BackingField) == 0x28, "DPBKBOAEMKC.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(DPBKBOAEMKC, m_Desc_k_u_BackingField) == 0x30, "DPBKBOAEMKC.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(DPBKBOAEMKC, m_Select_k_u_BackingField) == 0x38, "DPBKBOAEMKC.m_Select_k_u_BackingField offset mismatch");
static_assert(offsetof(DPBKBOAEMKC, GFAMGLFOMGI) == 0x40, "DPBKBOAEMKC.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(DPBKBOAEMKC, m_ID_k_u_BackingField) == 0x44, "DPBKBOAEMKC.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
