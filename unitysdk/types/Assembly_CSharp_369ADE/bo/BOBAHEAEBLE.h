#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOBAHEAEBLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD138190)
#define BOBAHEAEBLE_GET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380A0)
#define BOBAHEAEBLE_SET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380B0)
#define BOBAHEAEBLE_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380C0)
#define BOBAHEAEBLE_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380D0)
#define BOBAHEAEBLE_GET_HASCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380E0)
#define BOBAHEAEBLE_SET_HASCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380F0)
#define BOBAHEAEBLE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD138100)
#define BOBAHEAEBLE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD138110)
#define BOBAHEAEBLE_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD138120)
#define BOBAHEAEBLE_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD138130)
#define BOBAHEAEBLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD138140)

namespace offsets {
struct BOBAHEAEBLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87959u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HasCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD138190u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCount = 0xD1380A0u;
    static constexpr int kSlot_get_CurrentCount = 4;
    static constexpr ::std::uintptr_t kRva_set_CurrentCount = 0xD1380B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxCount = 0xD1380C0u;
    static constexpr int kSlot_get_MaxCount = 5;
    static constexpr ::std::uintptr_t kRva_set_MaxCount = 0xD1380D0u;
    static constexpr ::std::uintptr_t kRva_get_HasCount = 0xD1380E0u;
    static constexpr int kSlot_get_HasCount = 6;
    static constexpr ::std::uintptr_t kRva_set_HasCount = 0xD1380F0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xD138100u;
    static constexpr int kSlot_get_IsVisible = 7;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xD138110u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xD138120u;
    static constexpr int kSlot_get_Items = 8;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xD138130u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD138140u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOBAHEAEBLE_TypeDefinitionIndex = 87959u;
#pragma pack(push, 1)
class BOBAHEAEBLE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Items_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HasCount_k_u_BackingField; // 0x18
    ::Il2CppObject* m_CurrentCount_k_u_BackingField; // 0x20
    ::Il2CppObject* m_MaxCount_k_u_BackingField; // 0x28
    ::Il2CppObject* m_IsVisible_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD138190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCount { static constexpr ::std::uintptr_t rva = 0xD1380A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentCount"; using Fn = Fn_get_CurrentCount; };
    ::Il2CppObject* get_CurrentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_GET_CURRENTCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_GET_CURRENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurrentCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentCount { static constexpr ::std::uintptr_t rva = 0xD1380B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCount"; using Fn = Fn_set_CurrentCount; };
    ::System::Void set_CurrentCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_SET_CURRENTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_SET_CURRENTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCount { static constexpr ::std::uintptr_t rva = 0xD1380C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MaxCount"; using Fn = Fn_get_MaxCount; };
    ::Il2CppObject* get_MaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_GET_MAXCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_GET_MAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MaxCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_MaxCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MaxCount { static constexpr ::std::uintptr_t rva = 0xD1380D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCount"; using Fn = Fn_set_MaxCount; };
    ::System::Void set_MaxCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_SET_MAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_SET_MAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCount { static constexpr ::std::uintptr_t rva = 0xD1380E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HasCount"; using Fn = Fn_get_HasCount; };
    ::Il2CppObject* get_HasCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_GET_HASCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_GET_HASCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_HasCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasCount { static constexpr ::std::uintptr_t rva = 0xD1380F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasCount"; using Fn = Fn_set_HasCount; };
    ::System::Void set_HasCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_SET_HASCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_SET_HASCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xD138100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::Il2CppObject* get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_GET_ISVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xD138110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xD138120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xD138130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD138140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBAHEAEBLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBAHEAEBLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOBAHEAEBLE) == 0x40, "BOBAHEAEBLE size mismatch");
static_assert(offsetof(BOBAHEAEBLE, m_Items_k_u_BackingField) == 0x10, "BOBAHEAEBLE.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBAHEAEBLE, m_HasCount_k_u_BackingField) == 0x18, "BOBAHEAEBLE.m_HasCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBAHEAEBLE, m_CurrentCount_k_u_BackingField) == 0x20, "BOBAHEAEBLE.m_CurrentCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBAHEAEBLE, m_MaxCount_k_u_BackingField) == 0x28, "BOBAHEAEBLE.m_MaxCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBAHEAEBLE, m_IsVisible_k_u_BackingField) == 0x30, "BOBAHEAEBLE.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBAHEAEBLE, GFAMGLFOMGI) == 0x38, "BOBAHEAEBLE.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
