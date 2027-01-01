#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LICGOGNGGID.h"

#define RPG_CLIENT_TEAMBUILD_CTOR_OFFSET UNITYSDK_OFFSET(0xF668660)
#define RPG_CLIENT_TEAMBUILD_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xF6685F0)
#define RPG_CLIENT_TEAMBUILD_GET_TARGETAVATARID_OFFSET UNITYSDK_OFFSET(0xF668600)
#define RPG_CLIENT_TEAMBUILD_GET_TARGETAVATARPOSITION_OFFSET UNITYSDK_OFFSET(0xF668640)
#define RPG_CLIENT_TEAMBUILD_GET_TEAMMATES_OFFSET UNITYSDK_OFFSET(0xF668650)
#define RPG_CLIENT_TEAMBUILD_ADDTEAMMATE_OFFSET UNITYSDK_OFFSET(0xF668670)
#define RPG_CLIENT_TEAMBUILD_EQUALS_OFFSET UNITYSDK_OFFSET(0xF668810)
#define RPG_CLIENT_TEAMBUILD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF668AB0)
#define RPG_CLIENT_TEAMBUILD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF668B60)

namespace RPG::Client {
namespace offsets {
struct TeamBuild_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71231u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Teammates_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetAvatarPosition_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF668660u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xF6685F0u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarID = 0xF668600u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarPosition = 0xF668640u;
    static constexpr ::std::uintptr_t kRva_get_Teammates = 0xF668650u;
    static constexpr ::std::uintptr_t kRva_AddTeammate = 0xF668670u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF668810u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF668AB0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF668B60u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBuild_TypeDefinitionIndex = 71231u;
#pragma pack(push, 1)
class TeamBuild : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TeamBuildUnit*>* m_Teammates_k_u_BackingField; // 0x10
    ::LICGOGNGGID m_Identifier_k_u_BackingField; // 0x18
    ::System::UInt32 m_TargetAvatarPosition_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LICGOGNGGID*, ::System::UInt32, ::Il2CppArray<::RPG::Client::TeamBuildUnit*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF668660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LICGOGNGGID* a1, ::System::UInt32 a2, ::Il2CppArray<::RPG::Client::TeamBuildUnit*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICGOGNGGID*, ::System::UInt32, ::Il2CppArray<::RPG::Client::TeamBuildUnit*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Identifier = ::LICGOGNGGID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xF6685F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::LICGOGNGGID get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LICGOGNGGID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarID { static constexpr ::std::uintptr_t rva = 0xF668600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarID"; using Fn = Fn_get_TargetAvatarID; };
    ::System::UInt32 get_TargetAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_GET_TARGETAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_GET_TARGETAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarPosition = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarPosition { static constexpr ::std::uintptr_t rva = 0xF668640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarPosition"; using Fn = Fn_get_TargetAvatarPosition; };
    ::System::UInt32 get_TargetAvatarPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_GET_TARGETAVATARPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_GET_TARGETAVATARPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Teammates = ::Il2CppArray<::RPG::Client::TeamBuildUnit*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Teammates { static constexpr ::std::uintptr_t rva = 0xF668650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Teammates"; using Fn = Fn_get_Teammates; };
    ::Il2CppArray<::RPG::Client::TeamBuildUnit*>* get_Teammates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_GET_TEAMMATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::TeamBuildUnit*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_GET_TEAMMATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTeammate = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTeammate { static constexpr ::std::uintptr_t rva = 0xF668670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTeammate"; using Fn = Fn_AddTeammate; };
    ::System::Void AddTeammate(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_ADDTEAMMATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_ADDTEAMMATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TeamBuild*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF668810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TeamBuild* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamBuild*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TeamBuild* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF668AB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF668B60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBuild) == 0x28, "TeamBuild size mismatch");
static_assert(offsetof(TeamBuild, m_Teammates_k_u_BackingField) == 0x10, "TeamBuild.m_Teammates_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamBuild, m_Identifier_k_u_BackingField) == 0x18, "TeamBuild.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamBuild, m_TargetAvatarPosition_k_u_BackingField) == 0x20, "TeamBuild.m_TargetAvatarPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
