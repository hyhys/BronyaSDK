#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBGNFKBHDJK_CTOR_OFFSET UNITYSDK_OFFSET(0x176669D0)
#define HBGNFKBHDJK_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17666990)
#define HBGNFKBHDJK_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x176669A0)
#define HBGNFKBHDJK_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x176669B0)
#define HBGNFKBHDJK_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x176669C0)

namespace offsets {
struct HBGNFKBHDJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87171u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176669D0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x17666990u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x176669A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0x176669B0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0x176669C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBGNFKBHDJK_TypeDefinitionIndex = 87171u;
#pragma pack(push, 1)
class HBGNFKBHDJK : public ::Il2CppObject {
public:
    ::AEANOGAFBGK* m_Config_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176669D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGNFKBHDJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGNFKBHDJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::AEANOGAFBGK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x17666990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::AEANOGAFBGK* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGNFKBHDJK_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEANOGAFBGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGNFKBHDJK_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::AEANOGAFBGK*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x176669A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::AEANOGAFBGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGNFKBHDJK_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEANOGAFBGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGNFKBHDJK_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x176669B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGNFKBHDJK_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGNFKBHDJK_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x176669C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGNFKBHDJK_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGNFKBHDJK_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBGNFKBHDJK) == 0x20, "HBGNFKBHDJK size mismatch");
static_assert(offsetof(HBGNFKBHDJK, m_Config_k_u_BackingField) == 0x10, "HBGNFKBHDJK.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(HBGNFKBHDJK, m_IsUnlocked_k_u_BackingField) == 0x18, "HBGNFKBHDJK.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
