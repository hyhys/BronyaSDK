#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE79E9E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE79E9F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_HASMAINENTRANCEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79EA80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETSHOWMAINENTRANCEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79EC00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETMESSAGESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE79EC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_REFRESHPENDINGMESSAGES_OFFSET UNITYSDK_OFFSET(0xE79F1D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_ADDPENDINGMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79F610)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_REMOVEPENDINGMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79F690)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_SENDFINISHMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79F6F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETSHOWMAINENTRANCEMESSAGEID_OFFSET UNITYSDK_OFFSET(0xE79EAD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_BUILDMESSAGESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE79ED20)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMessageService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85009u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NetworkService = 0x10u;
    static constexpr ::std::size_t kField_m_CurPendingMessageIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79E9E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE79E9F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HasMainEntranceMessage = 0xE79EA80u;
    static constexpr ::std::uintptr_t kRva_GetShowMainEntranceMessage = 0xE79EC00u;
    static constexpr ::std::uintptr_t kRva_GetMessageSequence = 0xE79EC60u;
    static constexpr ::std::uintptr_t kRva_RefreshPendingMessages = 0xE79F1D0u;
    static constexpr ::std::uintptr_t kRva_AddPendingMessage = 0xE79F610u;
    static constexpr ::std::uintptr_t kRva_RemovePendingMessage = 0xE79F690u;
    static constexpr ::std::uintptr_t kRva_SendFinishMessage = 0xE79F6F0u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMainEntranceMessageID = 0xE79EAD0u;
    static constexpr ::std::uintptr_t kRva_m_BuildMessageSequence = 0xE79ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMessageService_TypeDefinitionIndex = 85009u;
#pragma pack(push, 1)
class LimaoNewsMessageService : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsNetworkService* m_NetworkService; // 0x10
    ::Il2CppObject* m_CurPendingMessageIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsNetworkService*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsNetworkService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsNetworkService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE79E9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HasMainEntranceMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMainEntranceMessage { static constexpr ::std::uintptr_t rva = 0xE79EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMainEntranceMessage"; using Fn = Fn_HasMainEntranceMessage; };
    ::System::Boolean HasMainEntranceMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_HASMAINENTRANCEMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_HASMAINENTRANCEMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowMainEntranceMessage = ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMainEntranceMessage { static constexpr ::std::uintptr_t rva = 0xE79EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowMainEntranceMessage"; using Fn = Fn_GetShowMainEntranceMessage; };
    ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* GetShowMainEntranceMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETSHOWMAINENTRANCEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMessageSequence* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETSHOWMAINENTRANCEMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMessageSequence = ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMessageSequence { static constexpr ::std::uintptr_t rva = 0xE79EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageSequence"; using Fn = Fn_GetMessageSequence; };
    ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* GetMessageSequence(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETMESSAGESEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMessageSequence* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETMESSAGESEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPendingMessages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshPendingMessages { static constexpr ::std::uintptr_t rva = 0xE79F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPendingMessages"; using Fn = Fn_RefreshPendingMessages; };
    ::System::Void RefreshPendingMessages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_REFRESHPENDINGMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_REFRESHPENDINGMESSAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPendingMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddPendingMessage { static constexpr ::std::uintptr_t rva = 0xE79F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPendingMessage"; using Fn = Fn_AddPendingMessage; };
    ::System::Void AddPendingMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_ADDPENDINGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_ADDPENDINGMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePendingMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemovePendingMessage { static constexpr ::std::uintptr_t rva = 0xE79F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePendingMessage"; using Fn = Fn_RemovePendingMessage; };
    ::System::Void RemovePendingMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_REMOVEPENDINGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_REMOVEPENDINGMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendFinishMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendFinishMessage { static constexpr ::std::uintptr_t rva = 0xE79F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFinishMessage"; using Fn = Fn_SendFinishMessage; };
    ::System::Void SendFinishMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_SENDFINISHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_SENDFINISHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShowMainEntranceMessageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetShowMainEntranceMessageID { static constexpr ::std::uintptr_t rva = 0xE79EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShowMainEntranceMessageID"; using Fn = Fn_m_GetShowMainEntranceMessageID; };
    ::System::UInt32 m_GetShowMainEntranceMessageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETSHOWMAINENTRANCEMESSAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_GETSHOWMAINENTRANCEMESSAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildMessageSequence = ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildMessageSequence { static constexpr ::std::uintptr_t rva = 0xE79ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildMessageSequence"; using Fn = Fn_m_BuildMessageSequence; };
    ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* m_BuildMessageSequence(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_BUILDMESSAGESEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMessageSequence* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESERVICE_BUILDMESSAGESEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMessageService) == 0x20, "LimaoNewsMessageService size mismatch");
static_assert(offsetof(LimaoNewsMessageService, m_NetworkService) == 0x10, "LimaoNewsMessageService.m_NetworkService offset mismatch");
static_assert(offsetof(LimaoNewsMessageService, m_CurPendingMessageIDs) == 0x18, "LimaoNewsMessageService.m_CurPendingMessageIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
