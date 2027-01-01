#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"

#define AHEFENOJHLH_CTOR_OFFSET UNITYSDK_OFFSET(0xF584360)
#define AHEFENOJHLH_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xF583DF0)
#define AHEFENOJHLH_SET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xF583E10)
#define AHEFENOJHLH_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xF583E20)
#define AHEFENOJHLH_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xF583E30)
#define AHEFENOJHLH_DNHFCKDIFBC_OFFSET UNITYSDK_OFFSET(0xF583E40)
#define AHEFENOJHLH_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xF583ED0)
#define AHEFENOJHLH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF584170)
#define AHEFENOJHLH_PABKEMGJJAO_OFFSET UNITYSDK_OFFSET(0xF584270)

namespace offsets {
struct AHEFENOJHLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65180u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ONOKAJIHCBO = 0x18u;
    static constexpr ::std::size_t kField_AMJBJGDBBDA = 0x20u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EPBPJGGDJKC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF584360u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xF583DF0u;
    static constexpr ::std::uintptr_t kRva_set_Identifier = 0xF583E10u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xF583E20u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xF583E30u;
    static constexpr ::std::uintptr_t kRva_DNHFCKDIFBC = 0xF583E40u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xF583ED0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF584170u;
    static constexpr ::std::uintptr_t kRva_PABKEMGJJAO = 0xF584270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHEFENOJHLH_TypeDefinitionIndex = 65180u;
#pragma pack(push, 1)
class AHEFENOJHLH : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::Avatar* m_Avatar_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::Type*, ::AEMKMKIBMEE*>* ONOKAJIHCBO; // 0x18
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* AMJBJGDBBDA; // 0x20
    ::AHHNGJGLOKA m_Identifier_k_u_BackingField; // 0x28
    ::System::Boolean EPBPJGGDJKC; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF584360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identifier = ::AHHNGJGLOKA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xF583DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::AHHNGJGLOKA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Identifier = ::System::Void (*)(void*, ::AHHNGJGLOKA, const ::MethodInfo*);
    struct Hook_set_Identifier { static constexpr ::std::uintptr_t rva = 0xF583E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identifier"; using Fn = Fn_set_Identifier; };
    ::System::Void set_Identifier(::AHHNGJGLOKA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_SET_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHNGJGLOKA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_SET_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::Avatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xF583E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::Avatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::Avatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xF583E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::Avatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::Avatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNHFCKDIFBC = ::System::Void (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_DNHFCKDIFBC { static constexpr ::std::uintptr_t rva = 0xF583E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHFCKDIFBC"; using Fn = Fn_DNHFCKDIFBC; };
    ::System::Void DNHFCKDIFBC(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_DNHFCKDIFBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_DNHFCKDIFBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xF583ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::System::Void AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_AKJABINEGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_AKJABINEGDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF584170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PABKEMGJJAO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PABKEMGJJAO { static constexpr ::std::uintptr_t rva = 0xF584270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PABKEMGJJAO"; using Fn = Fn_PABKEMGJJAO; };
    ::System::Void PABKEMGJJAO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFENOJHLH_PABKEMGJJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFENOJHLH_PABKEMGJJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHEFENOJHLH) == 0x48, "AHEFENOJHLH size mismatch");
static_assert(offsetof(AHEFENOJHLH, m_Avatar_k_u_BackingField) == 0x10, "AHEFENOJHLH.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(AHEFENOJHLH, ONOKAJIHCBO) == 0x18, "AHEFENOJHLH.ONOKAJIHCBO offset mismatch");
static_assert(offsetof(AHEFENOJHLH, AMJBJGDBBDA) == 0x20, "AHEFENOJHLH.AMJBJGDBBDA offset mismatch");
static_assert(offsetof(AHEFENOJHLH, m_Identifier_k_u_BackingField) == 0x28, "AHEFENOJHLH.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(AHEFENOJHLH, EPBPJGGDJKC) == 0x40, "AHEFENOJHLH.EPBPJGGDJKC offset mismatch");
UNITYSDK_DIAG_POP
