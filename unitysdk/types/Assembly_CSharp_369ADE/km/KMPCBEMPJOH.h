#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMPCBEMPJOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC4C9030)
#define KMPCBEMPJOH_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xC4C8E30)
#define KMPCBEMPJOH_GET_ISBUTTONFOCUSED_OFFSET UNITYSDK_OFFSET(0xC4C8E40)
#define KMPCBEMPJOH_GET_FOCUSENTERCOUNT_OFFSET UNITYSDK_OFFSET(0xC4C8E50)
#define KMPCBEMPJOH_JKHIHPBHEEP_OFFSET UNITYSDK_OFFSET(0xC4C8E60)
#define KMPCBEMPJOH_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xC4C9020)

namespace offsets {
struct KMPCBEMPJOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76829u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsButtonFocused_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsFocused_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FocusEnterCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4C9030u;
    static constexpr ::std::uintptr_t kRva_get_IsFocused = 0xC4C8E30u;
    static constexpr int kSlot_get_IsFocused = 4;
    static constexpr ::std::uintptr_t kRva_get_IsButtonFocused = 0xC4C8E40u;
    static constexpr int kSlot_get_IsButtonFocused = 5;
    static constexpr ::std::uintptr_t kRva_get_FocusEnterCount = 0xC4C8E50u;
    static constexpr ::std::uintptr_t kRva_JKHIHPBHEEP = 0xC4C8E60u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xC4C9020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMPCBEMPJOH_TypeDefinitionIndex = 76829u;
#pragma pack(push, 1)
class KMPCBEMPJOH : public ::Il2CppObject {
public:
    using u_u_c = ::KMPCBEMPJOH__u_u_c;
    ::Il2CppObject* m_IsButtonFocused_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsFocused_k_u_BackingField; // 0x18
    ::Il2CppObject* m_FocusEnterCount_k_u_BackingField; // 0x20
    ::Il2CppList<::NABFBNBJNKK*>* m_Items_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4C9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFocused = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocused { static constexpr ::std::uintptr_t rva = 0xC4C8E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsFocused"; using Fn = Fn_get_IsFocused; };
    ::Il2CppObject* get_IsFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_GET_ISFOCUSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFocused() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsButtonFocused = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsButtonFocused { static constexpr ::std::uintptr_t rva = 0xC4C8E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsButtonFocused"; using Fn = Fn_get_IsButtonFocused; };
    ::Il2CppObject* get_IsButtonFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_GET_ISBUTTONFOCUSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_GET_ISBUTTONFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsButtonFocused() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_FocusEnterCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FocusEnterCount { static constexpr ::std::uintptr_t rva = 0xC4C8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FocusEnterCount"; using Fn = Fn_get_FocusEnterCount; };
    ::Il2CppObject* get_FocusEnterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_GET_FOCUSENTERCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_GET_FOCUSENTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKHIHPBHEEP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JKHIHPBHEEP { static constexpr ::std::uintptr_t rva = 0xC4C8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHIHPBHEEP"; using Fn = Fn_JKHIHPBHEEP; };
    ::Il2CppObject* JKHIHPBHEEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_JKHIHPBHEEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_JKHIHPBHEEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::NABFBNBJNKK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xC4C9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::NABFBNBJNKK*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPCBEMPJOH_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NABFBNBJNKK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPCBEMPJOH_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMPCBEMPJOH) == 0x30, "KMPCBEMPJOH size mismatch");
static_assert(offsetof(KMPCBEMPJOH, m_IsButtonFocused_k_u_BackingField) == 0x10, "KMPCBEMPJOH.m_IsButtonFocused_k_u_BackingField offset mismatch");
static_assert(offsetof(KMPCBEMPJOH, m_IsFocused_k_u_BackingField) == 0x18, "KMPCBEMPJOH.m_IsFocused_k_u_BackingField offset mismatch");
static_assert(offsetof(KMPCBEMPJOH, m_FocusEnterCount_k_u_BackingField) == 0x20, "KMPCBEMPJOH.m_FocusEnterCount_k_u_BackingField offset mismatch");
static_assert(offsetof(KMPCBEMPJOH, m_Items_k_u_BackingField) == 0x28, "KMPCBEMPJOH.m_Items_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
