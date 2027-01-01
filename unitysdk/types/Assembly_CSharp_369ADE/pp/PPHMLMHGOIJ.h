#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPHMLMHGOIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EA4E0)
#define PPHMLMHGOIJ_GET_DAMAGETYPEISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4EA460)
#define PPHMLMHGOIJ_SET_DAMAGETYPEISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4EA470)
#define PPHMLMHGOIJ_GET_LEVELISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4EA480)
#define PPHMLMHGOIJ_SET_LEVELISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4EA490)
#define PPHMLMHGOIJ_GET_NAMEISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4EA4A0)
#define PPHMLMHGOIJ_SET_NAMEISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4EA4B0)
#define PPHMLMHGOIJ_GET_CHECKMARKISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4EA4C0)
#define PPHMLMHGOIJ_SET_CHECKMARKISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4EA4D0)

namespace offsets {
struct PPHMLMHGOIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62513u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageTypeIsVisible_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NameIsVisible_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_LevelIsVisible_k_u_BackingField = 0x12u;
    static constexpr ::std::size_t kField_m_CheckMarkIsVisible_k_u_BackingField = 0x13u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EA4E0u;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeIsVisible = 0xD4EA460u;
    static constexpr ::std::uintptr_t kRva_set_DamageTypeIsVisible = 0xD4EA470u;
    static constexpr ::std::uintptr_t kRva_get_LevelIsVisible = 0xD4EA480u;
    static constexpr ::std::uintptr_t kRva_set_LevelIsVisible = 0xD4EA490u;
    static constexpr ::std::uintptr_t kRva_get_NameIsVisible = 0xD4EA4A0u;
    static constexpr ::std::uintptr_t kRva_set_NameIsVisible = 0xD4EA4B0u;
    static constexpr ::std::uintptr_t kRva_get_CheckMarkIsVisible = 0xD4EA4C0u;
    static constexpr ::std::uintptr_t kRva_set_CheckMarkIsVisible = 0xD4EA4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPHMLMHGOIJ_TypeDefinitionIndex = 62513u;
#pragma pack(push, 1)
class PPHMLMHGOIJ : public ::Il2CppObject {
public:
    ::System::Boolean m_DamageTypeIsVisible_k_u_BackingField; // 0x10
    ::System::Boolean m_NameIsVisible_k_u_BackingField; // 0x11
    ::System::Boolean m_LevelIsVisible_k_u_BackingField; // 0x12
    ::System::Boolean m_CheckMarkIsVisible_k_u_BackingField; // 0x13
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageTypeIsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeIsVisible { static constexpr ::std::uintptr_t rva = 0xD4EA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageTypeIsVisible"; using Fn = Fn_get_DamageTypeIsVisible; };
    ::System::Boolean get_DamageTypeIsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_GET_DAMAGETYPEISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_GET_DAMAGETYPEISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageTypeIsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DamageTypeIsVisible { static constexpr ::std::uintptr_t rva = 0xD4EA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageTypeIsVisible"; using Fn = Fn_set_DamageTypeIsVisible; };
    ::System::Void set_DamageTypeIsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_SET_DAMAGETYPEISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_SET_DAMAGETYPEISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelIsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIsVisible { static constexpr ::std::uintptr_t rva = 0xD4EA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIsVisible"; using Fn = Fn_get_LevelIsVisible; };
    ::System::Boolean get_LevelIsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_GET_LEVELISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_GET_LEVELISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelIsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LevelIsVisible { static constexpr ::std::uintptr_t rva = 0xD4EA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelIsVisible"; using Fn = Fn_set_LevelIsVisible; };
    ::System::Void set_LevelIsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_SET_LEVELISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_SET_LEVELISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameIsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameIsVisible { static constexpr ::std::uintptr_t rva = 0xD4EA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameIsVisible"; using Fn = Fn_get_NameIsVisible; };
    ::System::Boolean get_NameIsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_GET_NAMEISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_GET_NAMEISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameIsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NameIsVisible { static constexpr ::std::uintptr_t rva = 0xD4EA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameIsVisible"; using Fn = Fn_set_NameIsVisible; };
    ::System::Void set_NameIsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_SET_NAMEISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_SET_NAMEISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheckMarkIsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckMarkIsVisible { static constexpr ::std::uintptr_t rva = 0xD4EA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckMarkIsVisible"; using Fn = Fn_get_CheckMarkIsVisible; };
    ::System::Boolean get_CheckMarkIsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_GET_CHECKMARKISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_GET_CHECKMARKISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CheckMarkIsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CheckMarkIsVisible { static constexpr ::std::uintptr_t rva = 0xD4EA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheckMarkIsVisible"; using Fn = Fn_set_CheckMarkIsVisible; };
    ::System::Void set_CheckMarkIsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHMLMHGOIJ_SET_CHECKMARKISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHMLMHGOIJ_SET_CHECKMARKISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPHMLMHGOIJ) == 0x18, "PPHMLMHGOIJ size mismatch");
static_assert(offsetof(PPHMLMHGOIJ, m_DamageTypeIsVisible_k_u_BackingField) == 0x10, "PPHMLMHGOIJ.m_DamageTypeIsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(PPHMLMHGOIJ, m_NameIsVisible_k_u_BackingField) == 0x11, "PPHMLMHGOIJ.m_NameIsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(PPHMLMHGOIJ, m_LevelIsVisible_k_u_BackingField) == 0x12, "PPHMLMHGOIJ.m_LevelIsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(PPHMLMHGOIJ, m_CheckMarkIsVisible_k_u_BackingField) == 0x13, "PPHMLMHGOIJ.m_CheckMarkIsVisible_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
