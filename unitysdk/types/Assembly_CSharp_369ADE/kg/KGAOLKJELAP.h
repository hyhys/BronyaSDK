#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGAOLKJELAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC34A910)
#define KGAOLKJELAP_GET_ICON_OFFSET UNITYSDK_OFFSET(0xC34A7D0)
#define KGAOLKJELAP_SET_ICON_OFFSET UNITYSDK_OFFSET(0xC34A7E0)
#define KGAOLKJELAP_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC34A7F0)
#define KGAOLKJELAP_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC34A800)
#define KGAOLKJELAP_EMGBFKLEFMA_OFFSET UNITYSDK_OFFSET(0xC34A810)
#define KGAOLKJELAP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC34A850)
#define KGAOLKJELAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC34A920)

namespace offsets {
struct KGAOLKJELAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86580u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_AEMILEDDCIP = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC34A910u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xC34A7D0u;
    static constexpr int kSlot_get_Icon = 4;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0xC34A7E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xC34A7F0u;
    static constexpr int kSlot_get_IsSelected = 5;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xC34A800u;
    static constexpr ::std::uintptr_t kRva_EMGBFKLEFMA = 0xC34A810u;
    static constexpr int kSlot_EMGBFKLEFMA = 6;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC34A850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC34A920u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGAOLKJELAP_TypeDefinitionIndex = 86580u;
#pragma pack(push, 1)
class KGAOLKJELAP : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Icon_k_u_BackingField; // 0x18
    ::Il2CppObject* AEMILEDDCIP; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC34A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAOLKJELAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAOLKJELAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xC34A7D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::Il2CppObject* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAOLKJELAP_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAOLKJELAP_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Icon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0xC34A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAOLKJELAP_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAOLKJELAP_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xC34A7F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAOLKJELAP_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAOLKJELAP_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xC34A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAOLKJELAP_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAOLKJELAP_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMGBFKLEFMA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EMGBFKLEFMA { static constexpr ::std::uintptr_t rva = 0xC34A810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EMGBFKLEFMA"; using Fn = Fn_EMGBFKLEFMA; };
    ::Il2CppObject* EMGBFKLEFMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAOLKJELAP_EMGBFKLEFMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAOLKJELAP_EMGBFKLEFMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EMGBFKLEFMA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BPLPBPMEODA = ::KGAOLKJELAP* (*)(::JDJIDCGFMNA*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC34A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KGAOLKJELAP* BPLPBPMEODA(::JDJIDCGFMNA* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAOLKJELAP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGAOLKJELAP* (*)(::JDJIDCGFMNA*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAOLKJELAP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC34A920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAOLKJELAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAOLKJELAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGAOLKJELAP) == 0x30, "KGAOLKJELAP size mismatch");
static_assert(offsetof(KGAOLKJELAP, m_IsSelected_k_u_BackingField) == 0x10, "KGAOLKJELAP.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAOLKJELAP, m_Icon_k_u_BackingField) == 0x18, "KGAOLKJELAP.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAOLKJELAP, AEMILEDDCIP) == 0x20, "KGAOLKJELAP.AEMILEDDCIP offset mismatch");
static_assert(offsetof(KGAOLKJELAP, GFAMGLFOMGI) == 0x28, "KGAOLKJELAP.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
