#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pb/PBHPDJNGECA.h"

#define RPG_CLIENT_UPGRADEAVATARPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C4660)
#define RPG_CLIENT_UPGRADEAVATARPROXY_GET_ORIGIN_OFFSET UNITYSDK_OFFSET(0xF8C43E0)
#define RPG_CLIENT_UPGRADEAVATARPROXY_GET_UPGRADE_OFFSET UNITYSDK_OFFSET(0xF8C4420)
#define RPG_CLIENT_UPGRADEAVATARPROXY_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xF8C45C0)
#define RPG_CLIENT_UPGRADEAVATARPROXY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xF8C4640)
#define RPG_CLIENT_UPGRADEAVATARPROXY_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xF8C4650)
#define RPG_CLIENT_UPGRADEAVATARPROXY_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xF8C46C0)
#define RPG_CLIENT_UPGRADEAVATARPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF8C4840)
#define RPG_CLIENT_UPGRADEAVATARPROXY_ENSUREENTRYREFRESHED_OFFSET UNITYSDK_OFFSET(0xF8C4480)

namespace RPG::Client {
namespace offsets {
struct UpgradeAvatarProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65479u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entry = 0x10u;
    static constexpr ::std::size_t kField_m_UpgradeAvatarRefresher = 0x38u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C4660u;
    static constexpr ::std::uintptr_t kRva_get_Origin = 0xF8C43E0u;
    static constexpr ::std::uintptr_t kRva_get_Upgrade = 0xF8C4420u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xF8C45C0u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xF8C4640u;
    static constexpr int kSlot_get_Version = 5;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xF8C4650u;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0xF8C46C0u;
    static constexpr int kSlot_ExportProfile = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF8C4840u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_m_EnsureEntryRefreshed = 0xF8C4480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UpgradeAvatarProxy_TypeDefinitionIndex = 65479u;
#pragma pack(push, 1)
class UpgradeAvatarProxy : public ::Il2CppObject {
public:
    ::PBHPDJNGECA m_Entry; // 0x10
    ::CBMGEIGCPHG* m_UpgradeAvatarRefresher; // 0x38
    ::System::UInt32 m_Version_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBHPDJNGECA*, ::CBMGEIGCPHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBHPDJNGECA* a1, ::CBMGEIGCPHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBHPDJNGECA*, ::CBMGEIGCPHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Origin = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Origin { static constexpr ::std::uintptr_t rva = 0xF8C43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Origin"; using Fn = Fn_get_Origin; };
    ::RPG::AvatarSystem::IAvatar* get_Origin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_GET_ORIGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_GET_ORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Upgrade = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Upgrade { static constexpr ::std::uintptr_t rva = 0xF8C4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Upgrade"; using Fn = Fn_get_Upgrade; };
    ::RPG::AvatarSystem::IAvatar* get_Upgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_GET_UPGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_GET_UPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identifier = ::AHHNGJGLOKA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xF8C45C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::AHHNGJGLOKA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AHHNGJGLOKA CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::AHHNGJGLOKA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xF8C4640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xF8C4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0xF8C46C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF8C4840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_EnsureEntryRefreshed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureEntryRefreshed { static constexpr ::std::uintptr_t rva = 0xF8C4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureEntryRefreshed"; using Fn = Fn_m_EnsureEntryRefreshed; };
    ::System::Void m_EnsureEntryRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPGRADEAVATARPROXY_ENSUREENTRYREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPGRADEAVATARPROXY_ENSUREENTRYREFRESHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UpgradeAvatarProxy) == 0x48, "UpgradeAvatarProxy size mismatch");
static_assert(offsetof(UpgradeAvatarProxy, m_Entry) == 0x10, "UpgradeAvatarProxy.m_Entry offset mismatch");
static_assert(offsetof(UpgradeAvatarProxy, m_UpgradeAvatarRefresher) == 0x38, "UpgradeAvatarProxy.m_UpgradeAvatarRefresher offset mismatch");
static_assert(offsetof(UpgradeAvatarProxy, m_Version_k_u_BackingField) == 0x40, "UpgradeAvatarProxy.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
