#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEROGUEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F3170)
#define RPG_CLIENT_BASEROGUEINFO_GET_REVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD9F2C10)
#define RPG_CLIENT_BASEROGUEINFO_SET_REVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD9F2C20)
#define RPG_CLIENT_BASEROGUEINFO_GET_PICKAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD9F2C30)
#define RPG_CLIENT_BASEROGUEINFO_SET_PICKAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD9F2C40)
#define RPG_CLIENT_BASEROGUEINFO_GET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xD9F2C50)
#define RPG_CLIENT_BASEROGUEINFO_SET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xD9F2C60)
#define RPG_CLIENT_BASEROGUEINFO_GET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xD9F2C70)
#define RPG_CLIENT_BASEROGUEINFO_SET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xD9F2C80)
#define RPG_CLIENT_BASEROGUEINFO_INITSIMULATEDROGUESENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xD9F2C90)
#define RPG_CLIENT_BASEROGUEINFO_INITCHESSROGUESENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xD9F2DE0)
#define RPG_CLIENT_BASEROGUEINFO_SETSENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xD9F2CF0)
#define RPG_CLIENT_BASEROGUEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9F2E40)
#define RPG_CLIENT_BASEROGUEINFO_GETROGUEREVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD9F3070)
#define RPG_CLIENT_BASEROGUEINFO_GETROGUEPICKAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD9F30B0)
#define RPG_CLIENT_BASEROGUEINFO_GETROGUEBUFFINFO_OFFSET UNITYSDK_OFFSET(0xD9F30F0)
#define RPG_CLIENT_BASEROGUEINFO_GETROGUEMIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xD9F3130)

namespace RPG::Client {
namespace offsets {
struct BaseRogueInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70310u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PickAvatarInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MiracleInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ReviveAvatarInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F3170u;
    static constexpr ::std::uintptr_t kRva_get_ReviveAvatarInfo = 0xD9F2C10u;
    static constexpr ::std::uintptr_t kRva_set_ReviveAvatarInfo = 0xD9F2C20u;
    static constexpr ::std::uintptr_t kRva_get_PickAvatarInfo = 0xD9F2C30u;
    static constexpr ::std::uintptr_t kRva_set_PickAvatarInfo = 0xD9F2C40u;
    static constexpr ::std::uintptr_t kRva_get_BuffInfo = 0xD9F2C50u;
    static constexpr ::std::uintptr_t kRva_set_BuffInfo = 0xD9F2C60u;
    static constexpr ::std::uintptr_t kRva_get_MiracleInfo = 0xD9F2C70u;
    static constexpr ::std::uintptr_t kRva_set_MiracleInfo = 0xD9F2C80u;
    static constexpr ::std::uintptr_t kRva_m_InitSimulatedRogueSendPacketCmd = 0xD9F2C90u;
    static constexpr ::std::uintptr_t kRva_m_InitChessRogueSendPacketCmd = 0xD9F2DE0u;
    static constexpr ::std::uintptr_t kRva_m_SetSendPacketCmd = 0xD9F2CF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9F2E40u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr int kSlot_GetRogueAvatarCollection = 5;
    static constexpr ::std::uintptr_t kRva_GetRogueReviveAvatarInfo = 0xD9F3070u;
    static constexpr int kSlot_GetRogueReviveAvatarInfo = 6;
    static constexpr ::std::uintptr_t kRva_GetRoguePickAvatarInfo = 0xD9F30B0u;
    static constexpr int kSlot_GetRoguePickAvatarInfo = 7;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffInfo = 0xD9F30F0u;
    static constexpr int kSlot_GetRogueBuffInfo = 8;
    static constexpr ::std::uintptr_t kRva_GetRogueMiracleInfo = 0xD9F3130u;
    static constexpr int kSlot_GetRogueMiracleInfo = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseRogueInfo_TypeDefinitionIndex = 70310u;
#pragma pack(push, 1)
class BaseRogueInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RogueBuffInfo* m_BuffInfo_k_u_BackingField; // 0x10
    ::RPG::Client::RoguePickAvatarInfo* m_PickAvatarInfo_k_u_BackingField; // 0x18
    ::RPG::Client::RogueMiracleInfo* m_MiracleInfo_k_u_BackingField; // 0x20
    ::RPG::Client::RogueReviveAvatarInfo* m_ReviveAvatarInfo_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReviveAvatarInfo = ::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD9F2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReviveAvatarInfo"; using Fn = Fn_get_ReviveAvatarInfo; };
    ::RPG::Client::RogueReviveAvatarInfo* get_ReviveAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_GET_REVIVEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_GET_REVIVEAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReviveAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::RogueReviveAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_ReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD9F2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReviveAvatarInfo"; using Fn = Fn_set_ReviveAvatarInfo; };
    ::System::Void set_ReviveAvatarInfo(::RPG::Client::RogueReviveAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_SET_REVIVEAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueReviveAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_SET_REVIVEAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PickAvatarInfo = ::RPG::Client::RoguePickAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PickAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD9F2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PickAvatarInfo"; using Fn = Fn_get_PickAvatarInfo; };
    ::RPG::Client::RoguePickAvatarInfo* get_PickAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_GET_PICKAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoguePickAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_GET_PICKAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PickAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::RoguePickAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_PickAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD9F2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PickAvatarInfo"; using Fn = Fn_set_PickAvatarInfo; };
    ::System::Void set_PickAvatarInfo(::RPG::Client::RoguePickAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_SET_PICKAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoguePickAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_SET_PICKAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffInfo = ::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffInfo { static constexpr ::std::uintptr_t rva = 0xD9F2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffInfo"; using Fn = Fn_get_BuffInfo; };
    ::RPG::Client::RogueBuffInfo* get_BuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_GET_BUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_GET_BUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffInfo = ::System::Void (*)(void*, ::RPG::Client::RogueBuffInfo*, const ::MethodInfo*);
    struct Hook_set_BuffInfo { static constexpr ::std::uintptr_t rva = 0xD9F2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffInfo"; using Fn = Fn_set_BuffInfo; };
    ::System::Void set_BuffInfo(::RPG::Client::RogueBuffInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_SET_BUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBuffInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_SET_BUFFINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleInfo = ::RPG::Client::RogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xD9F2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleInfo"; using Fn = Fn_get_MiracleInfo; };
    ::RPG::Client::RogueMiracleInfo* get_MiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_GET_MIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_GET_MIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMiracleInfo*, const ::MethodInfo*);
    struct Hook_set_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xD9F2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleInfo"; using Fn = Fn_set_MiracleInfo; };
    ::System::Void set_MiracleInfo(::RPG::Client::RogueMiracleInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_SET_MIRACLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMiracleInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_SET_MIRACLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSimulatedRogueSendPacketCmd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSimulatedRogueSendPacketCmd { static constexpr ::std::uintptr_t rva = 0xD9F2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSimulatedRogueSendPacketCmd"; using Fn = Fn_m_InitSimulatedRogueSendPacketCmd; };
    ::System::Void m_InitSimulatedRogueSendPacketCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_INITSIMULATEDROGUESENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_INITSIMULATEDROGUESENDPACKETCMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitChessRogueSendPacketCmd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChessRogueSendPacketCmd { static constexpr ::std::uintptr_t rva = 0xD9F2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChessRogueSendPacketCmd"; using Fn = Fn_m_InitChessRogueSendPacketCmd; };
    ::System::Void m_InitChessRogueSendPacketCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_INITCHESSROGUESENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_INITCHESSROGUESENDPACKETCMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSendPacketCmd = ::System::Void (*)(void*, ::GANNBCLHFPI*, const ::MethodInfo*);
    struct Hook_m_SetSendPacketCmd { static constexpr ::std::uintptr_t rva = 0xD9F2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSendPacketCmd"; using Fn = Fn_m_SetSendPacketCmd; };
    ::System::Void m_SetSendPacketCmd(::GANNBCLHFPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_SETSENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GANNBCLHFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_SETSENDPACKETCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9F2E40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_GetRogueAvatarCollection() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetRogueReviveAvatarInfo = ::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD9F3070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetRogueReviveAvatarInfo"; using Fn = Fn_GetRogueReviveAvatarInfo; };
    ::RPG::Client::RogueReviveAvatarInfo* GetRogueReviveAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_GETROGUEREVIVEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_GETROGUEREVIVEAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueReviveAvatarInfo* CallVirtual_GetRogueReviveAvatarInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueReviveAvatarInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRoguePickAvatarInfo = ::RPG::Client::RoguePickAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoguePickAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD9F30B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRoguePickAvatarInfo"; using Fn = Fn_GetRoguePickAvatarInfo; };
    ::RPG::Client::RoguePickAvatarInfo* GetRoguePickAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_GETROGUEPICKAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoguePickAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_GETROGUEPICKAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RoguePickAvatarInfo* CallVirtual_GetRoguePickAvatarInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RoguePickAvatarInfo*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRogueBuffInfo = ::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffInfo { static constexpr ::std::uintptr_t rva = 0xD9F30F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRogueBuffInfo"; using Fn = Fn_GetRogueBuffInfo; };
    ::RPG::Client::RogueBuffInfo* GetRogueBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_GETROGUEBUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_GETROGUEBUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueBuffInfo* CallVirtual_GetRogueBuffInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueBuffInfo*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRogueMiracleInfo = ::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueMiracleInfo { static constexpr ::std::uintptr_t rva = 0xD9F3130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetRogueMiracleInfo"; using Fn = Fn_GetRogueMiracleInfo; };
    ::RPG::Client::IRogueMiracleInfo* GetRogueMiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEROGUEINFO_GETROGUEMIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEROGUEINFO_GETROGUEMIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleInfo* CallVirtual_GetRogueMiracleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseRogueInfo) == 0x30, "BaseRogueInfo size mismatch");
static_assert(offsetof(BaseRogueInfo, m_BuffInfo_k_u_BackingField) == 0x10, "BaseRogueInfo.m_BuffInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseRogueInfo, m_PickAvatarInfo_k_u_BackingField) == 0x18, "BaseRogueInfo.m_PickAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseRogueInfo, m_MiracleInfo_k_u_BackingField) == 0x20, "BaseRogueInfo.m_MiracleInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseRogueInfo, m_ReviveAvatarInfo_k_u_BackingField) == 0x28, "BaseRogueInfo.m_ReviveAvatarInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
