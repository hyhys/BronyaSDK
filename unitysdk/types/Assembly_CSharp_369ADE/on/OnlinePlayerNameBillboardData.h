#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1AC90)
#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xDB1F0F0)
#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xDB1F100)
#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_PLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xDB1F110)
#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_PLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xDB1F120)
#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0xDB1F130)
#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_ISSELF_OFFSET UNITYSDK_OFFSET(0xDB1F140)
#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xDB1F150)
#define RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xDB1F1B0)

namespace RPG::Client::Billboard {
namespace offsets {
struct OnlinePlayerNameBillboardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78557u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSelf_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1AC90u;
    static constexpr ::std::uintptr_t kRva_get_PlayerName = 0xDB1F0F0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerName = 0xDB1F100u;
    static constexpr ::std::uintptr_t kRva_get_PlayerIndex = 0xDB1F110u;
    static constexpr ::std::uintptr_t kRva_set_PlayerIndex = 0xDB1F120u;
    static constexpr ::std::uintptr_t kRva_get_IsSelf = 0xDB1F130u;
    static constexpr ::std::uintptr_t kRva_set_IsSelf = 0xDB1F140u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xDB1F150u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDB1F1B0u;
    static constexpr int kSlot_Clone = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayerNameBillboardData_TypeDefinitionIndex = 78557u;
#pragma pack(push, 1)
class OnlinePlayerNameBillboardData : public ::Il2CppObject {
public:
    ::System::String* m_PlayerName_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSelf_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_PlayerIndex_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerName { static constexpr ::std::uintptr_t rva = 0xDB1F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerName"; using Fn = Fn_get_PlayerName; };
    ::System::String* get_PlayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_PLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_PLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerName { static constexpr ::std::uintptr_t rva = 0xDB1F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerName"; using Fn = Fn_set_PlayerName; };
    ::System::Void set_PlayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_PLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_PLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerIndex { static constexpr ::std::uintptr_t rva = 0xDB1F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerIndex"; using Fn = Fn_get_PlayerIndex; };
    ::System::UInt32 get_PlayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_PLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_PLAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerIndex { static constexpr ::std::uintptr_t rva = 0xDB1F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerIndex"; using Fn = Fn_set_PlayerIndex; };
    ::System::Void set_PlayerIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_PLAYERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_PLAYERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelf { static constexpr ::std::uintptr_t rva = 0xDB1F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelf"; using Fn = Fn_get_IsSelf; };
    ::System::Boolean get_IsSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_ISSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_GET_ISSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelf { static constexpr ::std::uintptr_t rva = 0xDB1F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelf"; using Fn = Fn_set_IsSelf; };
    ::System::Void set_IsSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_ISSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_SET_ISSELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xDB1F150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clone = ::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDB1F1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::Billboard::IBillboardTypeData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ONLINEPLAYERNAMEBILLBOARDDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::IBillboardTypeData* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::IBillboardTypeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayerNameBillboardData) == 0x20, "OnlinePlayerNameBillboardData size mismatch");
static_assert(offsetof(OnlinePlayerNameBillboardData, m_PlayerName_k_u_BackingField) == 0x10, "OnlinePlayerNameBillboardData.m_PlayerName_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayerNameBillboardData, m_IsSelf_k_u_BackingField) == 0x18, "OnlinePlayerNameBillboardData.m_IsSelf_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayerNameBillboardData, m_PlayerIndex_k_u_BackingField) == 0x1C, "OnlinePlayerNameBillboardData.m_PlayerIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
