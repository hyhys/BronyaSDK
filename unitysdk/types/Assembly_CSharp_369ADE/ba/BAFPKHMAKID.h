#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAFPKHMAKID_CTOR_OFFSET UNITYSDK_OFFSET(0x17946420)
#define BAFPKHMAKID_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17946330)
#define BAFPKHMAKID_SET_ROOMUID_OFFSET UNITYSDK_OFFSET(0x179463A0)
#define BAFPKHMAKID_GET_ROOMUID_OFFSET UNITYSDK_OFFSET(0x179463B0)
#define BAFPKHMAKID_SET_HOST_OFFSET UNITYSDK_OFFSET(0x179463C0)
#define BAFPKHMAKID_GET_HOST_OFFSET UNITYSDK_OFFSET(0x179463D0)
#define BAFPKHMAKID_SET_PORT_OFFSET UNITYSDK_OFFSET(0x179463E0)
#define BAFPKHMAKID_GET_PORT_OFFSET UNITYSDK_OFFSET(0x179463F0)
#define BAFPKHMAKID_SET_FIGHTTOKEN_OFFSET UNITYSDK_OFFSET(0x17946400)
#define BAFPKHMAKID_GET_FIGHTTOKEN_OFFSET UNITYSDK_OFFSET(0x17946410)

namespace offsets {
struct BAFPKHMAKID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72525u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Host_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FightToken_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RoomUID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Port_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17946420u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17946330u;
    static constexpr ::std::uintptr_t kRva_set_RoomUID = 0x179463A0u;
    static constexpr ::std::uintptr_t kRva_get_RoomUID = 0x179463B0u;
    static constexpr ::std::uintptr_t kRva_set_Host = 0x179463C0u;
    static constexpr ::std::uintptr_t kRva_get_Host = 0x179463D0u;
    static constexpr ::std::uintptr_t kRva_set_Port = 0x179463E0u;
    static constexpr ::std::uintptr_t kRva_get_Port = 0x179463F0u;
    static constexpr ::std::uintptr_t kRva_set_FightToken = 0x17946400u;
    static constexpr ::std::uintptr_t kRva_get_FightToken = 0x17946410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAFPKHMAKID_TypeDefinitionIndex = 72525u;
#pragma pack(push, 1)
class BAFPKHMAKID : public ::Il2CppObject {
public:
    ::System::String* m_Host_k_u_BackingField; // 0x10
    ::System::String* m_FightToken_k_u_BackingField; // 0x18
    ::System::UInt64 m_RoomUID_k_u_BackingField; // 0x20
    ::System::UInt16 m_Port_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17946420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HPGIGMPBIBO*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17946330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HPGIGMPBIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPGIGMPBIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_RoomUID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_RoomUID { static constexpr ::std::uintptr_t rva = 0x179463A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomUID"; using Fn = Fn_set_RoomUID; };
    ::System::Void set_RoomUID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_SET_ROOMUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_SET_ROOMUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomUID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomUID { static constexpr ::std::uintptr_t rva = 0x179463B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomUID"; using Fn = Fn_get_RoomUID; };
    ::System::UInt64 get_RoomUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_GET_ROOMUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_GET_ROOMUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Host = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Host { static constexpr ::std::uintptr_t rva = 0x179463C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Host"; using Fn = Fn_set_Host; };
    ::System::Void set_Host(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_SET_HOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_SET_HOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Host = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Host { static constexpr ::std::uintptr_t rva = 0x179463D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Host"; using Fn = Fn_get_Host; };
    ::System::String* get_Host(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_GET_HOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_GET_HOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Port = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_Port { static constexpr ::std::uintptr_t rva = 0x179463E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Port"; using Fn = Fn_set_Port; };
    ::System::Void set_Port(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_SET_PORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_SET_PORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Port = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Port { static constexpr ::std::uintptr_t rva = 0x179463F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Port"; using Fn = Fn_get_Port; };
    ::System::UInt16 get_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_GET_PORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_GET_PORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FightToken = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FightToken { static constexpr ::std::uintptr_t rva = 0x17946400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FightToken"; using Fn = Fn_set_FightToken; };
    ::System::Void set_FightToken(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_SET_FIGHTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_SET_FIGHTTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FightToken = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightToken { static constexpr ::std::uintptr_t rva = 0x17946410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightToken"; using Fn = Fn_get_FightToken; };
    ::System::String* get_FightToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPKHMAKID_GET_FIGHTTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPKHMAKID_GET_FIGHTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAFPKHMAKID) == 0x30, "BAFPKHMAKID size mismatch");
static_assert(offsetof(BAFPKHMAKID, m_Host_k_u_BackingField) == 0x10, "BAFPKHMAKID.m_Host_k_u_BackingField offset mismatch");
static_assert(offsetof(BAFPKHMAKID, m_FightToken_k_u_BackingField) == 0x18, "BAFPKHMAKID.m_FightToken_k_u_BackingField offset mismatch");
static_assert(offsetof(BAFPKHMAKID, m_RoomUID_k_u_BackingField) == 0x20, "BAFPKHMAKID.m_RoomUID_k_u_BackingField offset mismatch");
static_assert(offsetof(BAFPKHMAKID, m_Port_k_u_BackingField) == 0x28, "BAFPKHMAKID.m_Port_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
