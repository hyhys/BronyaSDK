#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ContactRole.h"

#define RPG_CLIENT_CONTACTIDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7B1B0)
#define RPG_CLIENT_CONTACTIDENTITY_CREATENONE_OFFSET UNITYSDK_OFFSET(0xDE7B160)
#define RPG_CLIENT_CONTACTIDENTITY_CREATEPLAYER_OFFSET UNITYSDK_OFFSET(0xDE7B1C0)
#define RPG_CLIENT_CONTACTIDENTITY_CREATEPAM_OFFSET UNITYSDK_OFFSET(0xDE7B210)
#define RPG_CLIENT_CONTACTIDENTITY_CREATEONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xDE7B260)
#define RPG_CLIENT_CONTACTIDENTITY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xDE7B2B0)
#define RPG_CLIENT_CONTACTIDENTITY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xDE7B3A0)
#define RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0xDE7B340)
#define RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xDE7B400)
#define RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0xDE7B460)
#define RPG_CLIENT_CONTACTIDENTITY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xDE7B510)
#define RPG_CLIENT_CONTACTIDENTITY_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xDE7B5A0)
#define RPG_CLIENT_CONTACTIDENTITY_GET_ID_OFFSET UNITYSDK_OFFSET(0xDE7B5B0)
#define RPG_CLIENT_CONTACTIDENTITY_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xDE7B5C0)
#define RPG_CLIENT_CONTACTIDENTITY_GET_ISPAM_OFFSET UNITYSDK_OFFSET(0xDE7B610)
#define RPG_CLIENT_CONTACTIDENTITY_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xDE7B660)

namespace RPG::Client {
namespace offsets {
struct ContactIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65850u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7B1B0u;
    static constexpr ::std::uintptr_t kRva_CreateNone = 0xDE7B160u;
    static constexpr ::std::uintptr_t kRva_CreatePlayer = 0xDE7B1C0u;
    static constexpr ::std::uintptr_t kRva_CreatePam = 0xDE7B210u;
    static constexpr ::std::uintptr_t kRva_CreateOnlinePlayRoom = 0xDE7B260u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xDE7B2B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xDE7B3A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xDE7B340u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xDE7B400u;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0xDE7B460u;
    static constexpr int kSlot_Equals_3 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xDE7B510u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xDE7B5A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDE7B5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xDE7B5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPam = 0xDE7B610u;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xDE7B660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContactIdentity_TypeDefinitionIndex = 65850u;
#pragma pack(push, 1)
class ContactIdentity : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::RPG::Client::ContactRole m_Role_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ContactRole, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ContactRole a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ContactRole, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateNone = ::RPG::Client::ContactIdentity* (*)(const ::MethodInfo*);
    struct Hook_CreateNone { static constexpr ::std::uintptr_t rva = 0xDE7B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNone"; using Fn = Fn_CreateNone; };
    static ::RPG::Client::ContactIdentity* CreateNone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_CREATENONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContactIdentity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_CREATENONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePlayer = ::RPG::Client::ContactIdentity* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePlayer { static constexpr ::std::uintptr_t rva = 0xDE7B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayer"; using Fn = Fn_CreatePlayer; };
    static ::RPG::Client::ContactIdentity* CreatePlayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_CREATEPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContactIdentity* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_CREATEPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePam = ::RPG::Client::ContactIdentity* (*)(::RPG::Client::ChatContactPam__Mode, const ::MethodInfo*);
    struct Hook_CreatePam { static constexpr ::std::uintptr_t rva = 0xDE7B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePam"; using Fn = Fn_CreatePam; };
    static ::RPG::Client::ContactIdentity* CreatePam(::RPG::Client::ChatContactPam__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_CREATEPAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContactIdentity* (*)(::RPG::Client::ChatContactPam__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_CREATEPAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateOnlinePlayRoom = ::RPG::Client::ContactIdentity* (*)(const ::MethodInfo*);
    struct Hook_CreateOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xDE7B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOnlinePlayRoom"; using Fn = Fn_CreateOnlinePlayRoom; };
    static ::RPG::Client::ContactIdentity* CreateOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_CREATEONLINEPLAYROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContactIdentity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_CREATEONLINEPLAYROOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::ContactIdentity*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xDE7B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::ContactIdentity* a1, ::RPG::Client::ContactIdentity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ContactIdentity*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::ContactIdentity*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xDE7B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::ContactIdentity* a1, ::RPG::Client::ContactIdentity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ContactIdentity*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xDE7B340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::ContactIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::ContactIdentity* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::ContactRole, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xDE7B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::ContactRole a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ContactRole, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0xDE7B460u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xDE7B510u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_Role = ::RPG::Client::ContactRole (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xDE7B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::ContactRole get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_GET_ROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContactRole (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDE7B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xDE7B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPam { static constexpr ::std::uintptr_t rva = 0xDE7B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPam"; using Fn = Fn_get_IsPam; };
    ::System::Boolean get_IsPam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_GET_ISPAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_GET_ISPAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xDE7B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTACTIDENTITY_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTACTIDENTITY_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContactIdentity) == 0x18, "ContactIdentity size mismatch");
static_assert(offsetof(ContactIdentity, m_ID_k_u_BackingField) == 0x10, "ContactIdentity.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ContactIdentity, m_Role_k_u_BackingField) == 0x14, "ContactIdentity.m_Role_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
