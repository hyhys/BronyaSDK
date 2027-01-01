#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEIKEECFCBI_CTOR_OFFSET UNITYSDK_OFFSET(0xDD49BA0)
#define CEIKEECFCBI_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xDD49B80)
#define CEIKEECFCBI_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xDD49B90)

namespace offsets {
struct CEIKEECFCBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76788u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LNAEGNAAGII = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD49BA0u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xDD49B80u;
    static constexpr int kSlot_get_Items = 4;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xDD49B90u;
    static constexpr int kSlot_set_Items = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEIKEECFCBI_TypeDefinitionIndex = 76788u;
#pragma pack(push, 1)
class CEIKEECFCBI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Items_k_u_BackingField; // 0x10
    ::Il2CppList<::System::String*>* LNAEGNAAGII; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD49BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKEECFCBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKEECFCBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xDD49B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKEECFCBI_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKEECFCBI_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xDD49B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKEECFCBI_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKEECFCBI_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Items(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEIKEECFCBI) == 0x20, "CEIKEECFCBI size mismatch");
static_assert(offsetof(CEIKEECFCBI, m_Items_k_u_BackingField) == 0x10, "CEIKEECFCBI.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(CEIKEECFCBI, LNAEGNAAGII) == 0x18, "CEIKEECFCBI.LNAEGNAAGII offset mismatch");
UNITYSDK_DIAG_POP
