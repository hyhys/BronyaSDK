#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEPICKAVATARINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D4030)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_SETSENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF3D40E0)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3D4130)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF3D41B0)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_REFRESHPICKAVATARS_OFFSET UNITYSDK_OFFSET(0xF3D4220)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_REFRESHPICKTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xF3D4330)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_ADDPICKAVATAR_OFFSET UNITYSDK_OFFSET(0xF3D4500)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_ADDPICKTRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xF3D4670)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_GET_PICKAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF3D47E0)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_SET_PICKAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF3D47F0)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_GET_PICKTRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF3D4800)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_SET_PICKTRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF3D4810)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_GET_SENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF3D4820)
#define RPG_CLIENT_ROGUEPICKAVATARINFO_SET_SENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF3D4830)

namespace RPG::Client {
namespace offsets {
struct RoguePickAvatarInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70308u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PickTrialAvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SendPacketCmd_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PickAvatarIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D4030u;
    static constexpr ::std::uintptr_t kRva_SetSendPacketCmd = 0xF3D40E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3D4130u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3D41B0u;
    static constexpr ::std::uintptr_t kRva_RefreshPickAvatars = 0xF3D4220u;
    static constexpr ::std::uintptr_t kRva_RefreshPickTrialAvatars = 0xF3D4330u;
    static constexpr ::std::uintptr_t kRva_AddPickAvatar = 0xF3D4500u;
    static constexpr ::std::uintptr_t kRva_AddPickTrialAvatar = 0xF3D4670u;
    static constexpr ::std::uintptr_t kRva_get_PickAvatarIDs = 0xF3D47E0u;
    static constexpr ::std::uintptr_t kRva_set_PickAvatarIDs = 0xF3D47F0u;
    static constexpr ::std::uintptr_t kRva_get_PickTrialAvatarIDs = 0xF3D4800u;
    static constexpr ::std::uintptr_t kRva_set_PickTrialAvatarIDs = 0xF3D4810u;
    static constexpr ::std::uintptr_t kRva_get_SendPacketCmd = 0xF3D4820u;
    static constexpr ::std::uintptr_t kRva_set_SendPacketCmd = 0xF3D4830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoguePickAvatarInfo_TypeDefinitionIndex = 70308u;
#pragma pack(push, 1)
class RoguePickAvatarInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_PickTrialAvatarIDs_k_u_BackingField; // 0x10
    ::GLJEONJGIFB* m_SendPacketCmd_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_PickAvatarIDs_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSendPacketCmd = ::System::Void (*)(void*, ::GLJEONJGIFB*, const ::MethodInfo*);
    struct Hook_SetSendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF3D40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendPacketCmd"; using Fn = Fn_SetSendPacketCmd; };
    ::System::Void SetSendPacketCmd(::GLJEONJGIFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_SETSENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLJEONJGIFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_SETSENDPACKETCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3D4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::ENOBKLGCHOD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3D41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::ENOBKLGCHOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENOBKLGCHOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPickAvatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshPickAvatars { static constexpr ::std::uintptr_t rva = 0xF3D4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPickAvatars"; using Fn = Fn_RefreshPickAvatars; };
    ::System::Void RefreshPickAvatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_REFRESHPICKAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_REFRESHPICKAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPickTrialAvatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshPickTrialAvatars { static constexpr ::std::uintptr_t rva = 0xF3D4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPickTrialAvatars"; using Fn = Fn_RefreshPickTrialAvatars; };
    ::System::Void RefreshPickTrialAvatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_REFRESHPICKTRIALAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_REFRESHPICKTRIALAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPickAvatar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddPickAvatar { static constexpr ::std::uintptr_t rva = 0xF3D4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPickAvatar"; using Fn = Fn_AddPickAvatar; };
    ::System::Void AddPickAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_ADDPICKAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_ADDPICKAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPickTrialAvatar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddPickTrialAvatar { static constexpr ::std::uintptr_t rva = 0xF3D4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPickTrialAvatar"; using Fn = Fn_AddPickTrialAvatar; };
    ::System::Void AddPickTrialAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_ADDPICKTRIALAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_ADDPICKTRIALAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PickAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PickAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF3D47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PickAvatarIDs"; using Fn = Fn_get_PickAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_PickAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_GET_PICKAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_GET_PICKAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PickAvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PickAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF3D47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PickAvatarIDs"; using Fn = Fn_set_PickAvatarIDs; };
    ::System::Void set_PickAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_SET_PICKAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_SET_PICKAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PickTrialAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PickTrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF3D4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PickTrialAvatarIDs"; using Fn = Fn_get_PickTrialAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_PickTrialAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_GET_PICKTRIALAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_GET_PICKTRIALAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PickTrialAvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PickTrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF3D4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PickTrialAvatarIDs"; using Fn = Fn_set_PickTrialAvatarIDs; };
    ::System::Void set_PickTrialAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_SET_PICKTRIALAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_SET_PICKTRIALAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SendPacketCmd = ::GLJEONJGIFB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF3D4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendPacketCmd"; using Fn = Fn_get_SendPacketCmd; };
    ::GLJEONJGIFB* get_SendPacketCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_GET_SENDPACKETCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLJEONJGIFB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_GET_SENDPACKETCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendPacketCmd = ::System::Void (*)(void*, ::GLJEONJGIFB*, const ::MethodInfo*);
    struct Hook_set_SendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF3D4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendPacketCmd"; using Fn = Fn_set_SendPacketCmd; };
    ::System::Void set_SendPacketCmd(::GLJEONJGIFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPICKAVATARINFO_SET_SENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLJEONJGIFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPICKAVATARINFO_SET_SENDPACKETCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoguePickAvatarInfo) == 0x28, "RoguePickAvatarInfo size mismatch");
static_assert(offsetof(RoguePickAvatarInfo, m_PickTrialAvatarIDs_k_u_BackingField) == 0x10, "RoguePickAvatarInfo.m_PickTrialAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePickAvatarInfo, m_SendPacketCmd_k_u_BackingField) == 0x18, "RoguePickAvatarInfo.m_SendPacketCmd_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePickAvatarInfo, m_PickAvatarIDs_k_u_BackingField) == 0x20, "RoguePickAvatarInfo.m_PickAvatarIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
