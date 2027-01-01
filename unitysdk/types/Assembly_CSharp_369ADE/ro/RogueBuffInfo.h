#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEBUFFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF360920)
#define RPG_CLIENT_ROGUEBUFFINFO_SETSENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF360960)
#define RPG_CLIENT_ROGUEBUFFINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3609B0)
#define RPG_CLIENT_ROGUEBUFFINFO_SYNCACHIVEDBUFF_OFFSET UNITYSDK_OFFSET(0xF360A10)
#define RPG_CLIENT_ROGUEBUFFINFO_REFRESHACHIVEDBUFFS_OFFSET UNITYSDK_OFFSET(0xF360AA0)
#define RPG_CLIENT_ROGUEBUFFINFO_REFRESHORADDACHIVEDBUFF_OFFSET UNITYSDK_OFFSET(0xF360B10)
#define RPG_CLIENT_ROGUEBUFFINFO_REMOVEACHIVEDBUFF_OFFSET UNITYSDK_OFFSET(0xF360B80)
#define RPG_CLIENT_ROGUEBUFFINFO_REFRESHACHIVEDBUFFS_OFFSET_2 UNITYSDK_OFFSET(0xF360BF0)
#define RPG_CLIENT_ROGUEBUFFINFO_REFRESHORADDACHIVEDBUFF_OFFSET_2 UNITYSDK_OFFSET(0xF360C60)
#define RPG_CLIENT_ROGUEBUFFINFO_REMOVEACHIVEDBUFF_OFFSET_2 UNITYSDK_OFFSET(0xF360CD0)
#define RPG_CLIENT_ROGUEBUFFINFO_GETACHIVEDBUFFLIST_OFFSET UNITYSDK_OFFSET(0xF360D40)
#define RPG_CLIENT_ROGUEBUFFINFO_GETACHIVEDBUFF_OFFSET UNITYSDK_OFFSET(0xF360DA0)
#define RPG_CLIENT_ROGUEBUFFINFO_HASACHIVEDBUFF_OFFSET UNITYSDK_OFFSET(0xF360E90)
#define RPG_CLIENT_ROGUEBUFFINFO_COUNTACHIVEDBUFFBYBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF360EF0)
#define RPG_CLIENT_ROGUEBUFFINFO_GETROGUEBUFFENHANCEITEM_OFFSET UNITYSDK_OFFSET(0xF3610D0)
#define RPG_CLIENT_ROGUEBUFFINFO_GET_BUFFACHIVEDDATA_OFFSET UNITYSDK_OFFSET(0xF361130)
#define RPG_CLIENT_ROGUEBUFFINFO_SET_BUFFACHIVEDDATA_OFFSET UNITYSDK_OFFSET(0xF361140)
#define RPG_CLIENT_ROGUEBUFFINFO_GET_ACHIVEDBUFFS_OFFSET UNITYSDK_OFFSET(0xF361070)
#define RPG_CLIENT_ROGUEBUFFINFO_GET_SENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF361150)
#define RPG_CLIENT_ROGUEBUFFINFO_SET_SENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0xF361160)

namespace RPG::Client {
namespace offsets {
struct RogueBuffInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70342u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SendPacketCmd_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuffAchivedData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF360920u;
    static constexpr ::std::uintptr_t kRva_SetSendPacketCmd = 0xF360960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3609B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAchivedBuff = 0xF360A10u;
    static constexpr ::std::uintptr_t kRva_RefreshAchivedBuffs = 0xF360AA0u;
    static constexpr ::std::uintptr_t kRva_RefreshOrAddAchivedBuff = 0xF360B10u;
    static constexpr ::std::uintptr_t kRva_RemoveAchivedBuff = 0xF360B80u;
    static constexpr ::std::uintptr_t kRva_RefreshAchivedBuffs_2 = 0xF360BF0u;
    static constexpr ::std::uintptr_t kRva_RefreshOrAddAchivedBuff_2 = 0xF360C60u;
    static constexpr ::std::uintptr_t kRva_RemoveAchivedBuff_2 = 0xF360CD0u;
    static constexpr ::std::uintptr_t kRva_GetAchivedBuffList = 0xF360D40u;
    static constexpr ::std::uintptr_t kRva_GetAchivedBuff = 0xF360DA0u;
    static constexpr ::std::uintptr_t kRva_HasAchivedBuff = 0xF360E90u;
    static constexpr ::std::uintptr_t kRva_CountAchivedBuffByBuffType = 0xF360EF0u;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffEnhanceItem = 0xF3610D0u;
    static constexpr ::std::uintptr_t kRva_get_BuffAchivedData = 0xF361130u;
    static constexpr ::std::uintptr_t kRva_set_BuffAchivedData = 0xF361140u;
    static constexpr ::std::uintptr_t kRva_get_AchivedBuffs = 0xF361070u;
    static constexpr ::std::uintptr_t kRva_get_SendPacketCmd = 0xF361150u;
    static constexpr ::std::uintptr_t kRva_set_SendPacketCmd = 0xF361160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffInfo_TypeDefinitionIndex = 70342u;
#pragma pack(push, 1)
class RogueBuffInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::RogueBuffInfo__u_u_c_u_DisplayClass11_0;
    ::OLOIDIGCEIP* m_SendPacketCmd_k_u_BackingField; // 0x10
    ::CHEKNAEPBJH* m_BuffAchivedData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF360920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSendPacketCmd = ::System::Void (*)(void*, ::OLOIDIGCEIP*, const ::MethodInfo*);
    struct Hook_SetSendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF360960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendPacketCmd"; using Fn = Fn_SetSendPacketCmd; };
    ::System::Void SetSendPacketCmd(::OLOIDIGCEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_SETSENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLOIDIGCEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_SETSENDPACKETCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3609B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAchivedBuff = ::System::Void (*)(void*, ::CFMHEMGEANC*, const ::MethodInfo*);
    struct Hook_SyncAchivedBuff { static constexpr ::std::uintptr_t rva = 0xF360A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAchivedBuff"; using Fn = Fn_SyncAchivedBuff; };
    ::System::Void SyncAchivedBuff(::CFMHEMGEANC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_SYNCACHIVEDBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFMHEMGEANC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_SYNCACHIVEDBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAchivedBuffs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshAchivedBuffs { static constexpr ::std::uintptr_t rva = 0xF360AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAchivedBuffs"; using Fn = Fn_RefreshAchivedBuffs; };
    ::System::Void RefreshAchivedBuffs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_REFRESHACHIVEDBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_REFRESHACHIVEDBUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOrAddAchivedBuff = ::System::Void (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*);
    struct Hook_RefreshOrAddAchivedBuff { static constexpr ::std::uintptr_t rva = 0xF360B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOrAddAchivedBuff"; using Fn = Fn_RefreshOrAddAchivedBuff; };
    ::System::Void RefreshOrAddAchivedBuff(::ABOFJEIMLLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_REFRESHORADDACHIVEDBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_REFRESHORADDACHIVEDBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAchivedBuff = ::System::Void (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*);
    struct Hook_RemoveAchivedBuff { static constexpr ::std::uintptr_t rva = 0xF360B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAchivedBuff"; using Fn = Fn_RemoveAchivedBuff; };
    ::System::Void RemoveAchivedBuff(::ABOFJEIMLLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_REMOVEACHIVEDBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_REMOVEACHIVEDBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAchivedBuffs_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshAchivedBuffs_2 { static constexpr ::std::uintptr_t rva = 0xF360BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAchivedBuffs"; using Fn = Fn_RefreshAchivedBuffs_2; };
    ::System::Void RefreshAchivedBuffs_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_REFRESHACHIVEDBUFFS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_REFRESHACHIVEDBUFFS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOrAddAchivedBuff_2 = ::System::Void (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*);
    struct Hook_RefreshOrAddAchivedBuff_2 { static constexpr ::std::uintptr_t rva = 0xF360C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOrAddAchivedBuff"; using Fn = Fn_RefreshOrAddAchivedBuff_2; };
    ::System::Void RefreshOrAddAchivedBuff_2(::KJAMNOGFAMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_REFRESHORADDACHIVEDBUFF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_REFRESHORADDACHIVEDBUFF_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAchivedBuff_2 = ::System::Void (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*);
    struct Hook_RemoveAchivedBuff_2 { static constexpr ::std::uintptr_t rva = 0xF360CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAchivedBuff"; using Fn = Fn_RemoveAchivedBuff_2; };
    ::System::Void RemoveAchivedBuff_2(::KJAMNOGFAMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_REMOVEACHIVEDBUFF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_REMOVEACHIVEDBUFF_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAchivedBuffList = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAchivedBuffList { static constexpr ::std::uintptr_t rva = 0xF360D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchivedBuffList"; using Fn = Fn_GetAchivedBuffList; };
    ::Il2CppList<::RPG::Client::RogueBuffData*>* GetAchivedBuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_GETACHIVEDBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_GETACHIVEDBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAchivedBuff = ::RPG::Client::RogueBuffData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAchivedBuff { static constexpr ::std::uintptr_t rva = 0xF360DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchivedBuff"; using Fn = Fn_GetAchivedBuff; };
    ::RPG::Client::RogueBuffData* GetAchivedBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_GETACHIVEDBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_GETACHIVEDBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAchivedBuff = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasAchivedBuff { static constexpr ::std::uintptr_t rva = 0xF360E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAchivedBuff"; using Fn = Fn_HasAchivedBuff; };
    ::System::Boolean HasAchivedBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_HASACHIVEDBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_HASACHIVEDBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CountAchivedBuffByBuffType = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CountAchivedBuffByBuffType { static constexpr ::std::uintptr_t rva = 0xF360EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountAchivedBuffByBuffType"; using Fn = Fn_CountAchivedBuffByBuffType; };
    ::System::UInt32 CountAchivedBuffByBuffType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_COUNTACHIVEDBUFFBYBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_COUNTACHIVEDBUFFBYBUFFTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueBuffEnhanceItem = ::RPG::Client::RogueBuffEnhanceItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueBuffEnhanceItem { static constexpr ::std::uintptr_t rva = 0xF3610D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueBuffEnhanceItem"; using Fn = Fn_GetRogueBuffEnhanceItem; };
    ::RPG::Client::RogueBuffEnhanceItem* GetRogueBuffEnhanceItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_GETROGUEBUFFENHANCEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffEnhanceItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_GETROGUEBUFFENHANCEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffAchivedData = ::CHEKNAEPBJH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffAchivedData { static constexpr ::std::uintptr_t rva = 0xF361130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffAchivedData"; using Fn = Fn_get_BuffAchivedData; };
    ::CHEKNAEPBJH* get_BuffAchivedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_GET_BUFFACHIVEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHEKNAEPBJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_GET_BUFFACHIVEDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffAchivedData = ::System::Void (*)(void*, ::CHEKNAEPBJH*, const ::MethodInfo*);
    struct Hook_set_BuffAchivedData { static constexpr ::std::uintptr_t rva = 0xF361140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffAchivedData"; using Fn = Fn_set_BuffAchivedData; };
    ::System::Void set_BuffAchivedData(::CHEKNAEPBJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_SET_BUFFACHIVEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHEKNAEPBJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_SET_BUFFACHIVEDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchivedBuffs = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchivedBuffs { static constexpr ::std::uintptr_t rva = 0xF361070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchivedBuffs"; using Fn = Fn_get_AchivedBuffs; };
    ::Il2CppList<::RPG::Client::RogueBuffData*>* get_AchivedBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_GET_ACHIVEDBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_GET_ACHIVEDBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SendPacketCmd = ::OLOIDIGCEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF361150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendPacketCmd"; using Fn = Fn_get_SendPacketCmd; };
    ::OLOIDIGCEIP* get_SendPacketCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_GET_SENDPACKETCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLOIDIGCEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_GET_SENDPACKETCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendPacketCmd = ::System::Void (*)(void*, ::OLOIDIGCEIP*, const ::MethodInfo*);
    struct Hook_set_SendPacketCmd { static constexpr ::std::uintptr_t rva = 0xF361160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendPacketCmd"; using Fn = Fn_set_SendPacketCmd; };
    ::System::Void set_SendPacketCmd(::OLOIDIGCEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_SET_SENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLOIDIGCEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_SET_SENDPACKETCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffInfo) == 0x20, "RogueBuffInfo size mismatch");
static_assert(offsetof(RogueBuffInfo, m_SendPacketCmd_k_u_BackingField) == 0x10, "RogueBuffInfo.m_SendPacketCmd_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffInfo, m_BuffAchivedData_k_u_BackingField) == 0x18, "RogueBuffInfo.m_BuffAchivedData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
