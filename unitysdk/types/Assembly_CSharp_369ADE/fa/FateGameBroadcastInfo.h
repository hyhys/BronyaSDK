#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEGAMEBROADCASTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E9A90)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE1E9AD0)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_REFRESHCURBROADCAST_OFFSET UNITYSDK_OFFSET(0xE1E9D00)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_ONBEFOREROUNDSETTLESYNC_OFFSET UNITYSDK_OFFSET(0xE1EA050)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_ONAFTERROUNDSETTLESYNC_OFFSET UNITYSDK_OFFSET(0xE1EA170)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE1EA290)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BROADCASTID_OFFSET UNITYSDK_OFFSET(0xE1EA400)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BROADCASTCONTENT_OFFSET UNITYSDK_OFFSET(0xE1EA440)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_AUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xE1EA580)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BATTLEZONEROW_OFFSET UNITYSDK_OFFSET(0xE1E9F60)
#define RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1EA520)

namespace RPG::Client {
namespace offsets {
struct FateGameBroadcastInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66622u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmergentBroadcasts = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x18u;
    static constexpr ::std::size_t kField_m_BroadcastID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E9A90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1E9AD0u;
    static constexpr ::std::uintptr_t kRva_RefreshCurBroadcast = 0xE1E9D00u;
    static constexpr ::std::uintptr_t kRva_OnBeforeRoundSettleSync = 0xE1EA050u;
    static constexpr ::std::uintptr_t kRva_OnAfterRoundSettleSync = 0xE1EA170u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE1EA290u;
    static constexpr ::std::uintptr_t kRva_get_BroadcastID = 0xE1EA400u;
    static constexpr ::std::uintptr_t kRva_get_BroadcastContent = 0xE1EA440u;
    static constexpr ::std::uintptr_t kRva_get_AudioEvent = 0xE1EA580u;
    static constexpr ::std::uintptr_t kRva_get_u_BattleZoneRow = 0xE1E9F60u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1EA520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameBroadcastInfo_TypeDefinitionIndex = 66622u;
#pragma pack(push, 1)
class FateGameBroadcastInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateGameBroadcastInfo__u_u_c;
    ::Il2CppList<::DIKFNDGHLPP*>* m_EmergentBroadcasts; // 0x10
    ::RPG::Client::FateGameData* m_OwnerRef; // 0x18
    ::System::UInt32 m_BroadcastID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateGameData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1E9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCurBroadcast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCurBroadcast { static constexpr ::std::uintptr_t rva = 0xE1E9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurBroadcast"; using Fn = Fn_RefreshCurBroadcast; };
    ::System::Void RefreshCurBroadcast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_REFRESHCURBROADCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_REFRESHCURBROADCAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeRoundSettleSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeRoundSettleSync { static constexpr ::std::uintptr_t rva = 0xE1EA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeRoundSettleSync"; using Fn = Fn_OnBeforeRoundSettleSync; };
    ::System::Void OnBeforeRoundSettleSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_ONBEFOREROUNDSETTLESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_ONBEFOREROUNDSETTLESYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAfterRoundSettleSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterRoundSettleSync { static constexpr ::std::uintptr_t rva = 0xE1EA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAfterRoundSettleSync"; using Fn = Fn_OnAfterRoundSettleSync; };
    ::System::Void OnAfterRoundSettleSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_ONAFTERROUNDSETTLESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_ONAFTERROUNDSETTLESYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE1EA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BroadcastID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BroadcastID { static constexpr ::std::uintptr_t rva = 0xE1EA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BroadcastID"; using Fn = Fn_get_BroadcastID; };
    ::System::UInt32 get_BroadcastID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BROADCASTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BROADCASTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BroadcastContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BroadcastContent { static constexpr ::std::uintptr_t rva = 0xE1EA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BroadcastContent"; using Fn = Fn_get_BroadcastContent; };
    ::RPG::Client::TextID get_BroadcastContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BROADCASTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BROADCASTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioEvent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioEvent { static constexpr ::std::uintptr_t rva = 0xE1EA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioEvent"; using Fn = Fn_get_AudioEvent; };
    ::System::String* get_AudioEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_AUDIOEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_AUDIOEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BattleZoneRow = ::PMONKDKNIFG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BattleZoneRow { static constexpr ::std::uintptr_t rva = 0xE1E9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BattleZoneRow"; using Fn = Fn_get_u_BattleZoneRow; };
    ::PMONKDKNIFG* get_u_BattleZoneRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BATTLEZONEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMONKDKNIFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_BATTLEZONEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::LABIBNCBFCD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1EA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::LABIBNCBFCD* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABIBNCBFCD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBROADCASTINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameBroadcastInfo) == 0x28, "FateGameBroadcastInfo size mismatch");
static_assert(offsetof(FateGameBroadcastInfo, m_EmergentBroadcasts) == 0x10, "FateGameBroadcastInfo.m_EmergentBroadcasts offset mismatch");
static_assert(offsetof(FateGameBroadcastInfo, m_OwnerRef) == 0x18, "FateGameBroadcastInfo.m_OwnerRef offset mismatch");
static_assert(offsetof(FateGameBroadcastInfo, m_BroadcastID) == 0x20, "FateGameBroadcastInfo.m_BroadcastID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
