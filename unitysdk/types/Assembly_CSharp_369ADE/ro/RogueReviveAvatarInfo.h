#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D6350)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_SETSENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF3D6360)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3D63B0)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF3D6420)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET_2 UNITYSDK_OFFSET(0xF3D6480)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET_3 UNITYSDK_OFFSET(0xF3D66D0)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_GET_REVIVEAVATARCOSTITEMS_OFFSET UNITYSDK_OFFSET(0xF3D6800)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_SET_REVIVEAVATARCOSTITEMS_OFFSET UNITYSDK_OFFSET(0xF3D6810)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_GET_SENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF3D6820)
#define RPG_CLIENT_ROGUEREVIVEAVATARINFO_SET_SENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF3D6830)

namespace RPG::Client {
namespace offsets {
struct RogueReviveAvatarInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70309u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReviveAvatarCostItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SendPacketCmd_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D6350u;
    static constexpr ::std::uintptr_t kRva_SetSendPacketCmd = 0xF3D6360u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3D63B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshReviveAvatarInfo = 0xF3D6420u;
    static constexpr ::std::uintptr_t kRva_RefreshReviveAvatarInfo_2 = 0xF3D6480u;
    static constexpr ::std::uintptr_t kRva_RefreshReviveAvatarInfo_3 = 0xF3D66D0u;
    static constexpr ::std::uintptr_t kRva_get_ReviveAvatarCostItems = 0xF3D6800u;
    static constexpr ::std::uintptr_t kRva_set_ReviveAvatarCostItems = 0xF3D6810u;
    static constexpr ::std::uintptr_t kRva_get_SendPacketCmd = 0xF3D6820u;
    static constexpr ::std::uintptr_t kRva_set_SendPacketCmd = 0xF3D6830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueReviveAvatarInfo_TypeDefinitionIndex = 70309u;
#pragma pack(push, 1)
class RogueReviveAvatarInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_ReviveAvatarCostItems_k_u_BackingField; // 0x10
    ::IDGMJOKCDEI* m_SendPacketCmd_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSendPacketCmd = ::System::Void (*)(void*, ::IDGMJOKCDEI*, const ::MethodInfo*);
    struct Hook_SetSendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF3D6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendPacketCmd"; using Fn = Fn_SetSendPacketCmd; };
    ::System::Void SetSendPacketCmd(::IDGMJOKCDEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_SETSENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDGMJOKCDEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_SETSENDPACKETCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3D63B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshReviveAvatarInfo = ::System::Void (*)(void*, ::KCMFAIBMOHB*, const ::MethodInfo*);
    struct Hook_RefreshReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF3D6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshReviveAvatarInfo"; using Fn = Fn_RefreshReviveAvatarInfo; };
    ::System::Void RefreshReviveAvatarInfo(::KCMFAIBMOHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMFAIBMOHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshReviveAvatarInfo_2 = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_RefreshReviveAvatarInfo_2 { static constexpr ::std::uintptr_t rva = 0xF3D6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshReviveAvatarInfo"; using Fn = Fn_RefreshReviveAvatarInfo_2; };
    ::System::Void RefreshReviveAvatarInfo_2(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshReviveAvatarInfo_3 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshReviveAvatarInfo_3 { static constexpr ::std::uintptr_t rva = 0xF3D66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshReviveAvatarInfo"; using Fn = Fn_RefreshReviveAvatarInfo_3; };
    ::System::Void RefreshReviveAvatarInfo_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_REFRESHREVIVEAVATARINFO_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReviveAvatarCostItems = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviveAvatarCostItems { static constexpr ::std::uintptr_t rva = 0xF3D6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReviveAvatarCostItems"; using Fn = Fn_get_ReviveAvatarCostItems; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* get_ReviveAvatarCostItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_GET_REVIVEAVATARCOSTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_GET_REVIVEAVATARCOSTITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReviveAvatarCostItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_ReviveAvatarCostItems { static constexpr ::std::uintptr_t rva = 0xF3D6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReviveAvatarCostItems"; using Fn = Fn_set_ReviveAvatarCostItems; };
    ::System::Void set_ReviveAvatarCostItems(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_SET_REVIVEAVATARCOSTITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_SET_REVIVEAVATARCOSTITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SendPacketCmd = ::IDGMJOKCDEI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF3D6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendPacketCmd"; using Fn = Fn_get_SendPacketCmd; };
    ::IDGMJOKCDEI* get_SendPacketCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_GET_SENDPACKETCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDGMJOKCDEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_GET_SENDPACKETCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendPacketCmd = ::System::Void (*)(void*, ::IDGMJOKCDEI*, const ::MethodInfo*);
    struct Hook_set_SendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF3D6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendPacketCmd"; using Fn = Fn_set_SendPacketCmd; };
    ::System::Void set_SendPacketCmd(::IDGMJOKCDEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEREVIVEAVATARINFO_SET_SENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDGMJOKCDEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEREVIVEAVATARINFO_SET_SENDPACKETCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueReviveAvatarInfo) == 0x20, "RogueReviveAvatarInfo size mismatch");
static_assert(offsetof(RogueReviveAvatarInfo, m_ReviveAvatarCostItems_k_u_BackingField) == 0x10, "RogueReviveAvatarInfo.m_ReviveAvatarCostItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueReviveAvatarInfo, m_SendPacketCmd_k_u_BackingField) == 0x18, "RogueReviveAvatarInfo.m_SendPacketCmd_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
