#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xDB3DFC0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATELOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xDB3E4A0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATEFROMUID_OFFSET UNITYSDK_OFFSET(0xDB3E160)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_RESOLVEUID_OFFSET UNITYSDK_OFFSET(0xDB3E450)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradePlayerInfoFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xDB3DFC0u;
    static constexpr ::std::uintptr_t kRva_CreateLocalPlayer = 0xDB3E4A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateFromUid = 0xDB3E160u;
    static constexpr ::std::uintptr_t kRva_m_ResolveUid = 0xDB3E450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradePlayerInfoFactory_TypeDefinitionIndex = 78455u;
#pragma pack(push, 1)
class BlindBoxTradePlayerInfoFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateFromServer = ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(::MKGODFLGEAM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xDB3DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* CreateFromServer(::MKGODFLGEAM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(::MKGODFLGEAM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateLocalPlayer = ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(const ::MethodInfo*);
    struct Hook_CreateLocalPlayer { static constexpr ::std::uintptr_t rva = 0xDB3E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalPlayer"; using Fn = Fn_CreateLocalPlayer; };
    static ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* CreateLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATELOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATELOCALPLAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateFromUid = ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateFromUid { static constexpr ::std::uintptr_t rva = 0xDB3E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateFromUid"; using Fn = Fn_m_CreateFromUid; };
    static ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* m_CreateFromUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATEFROMUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_CREATEFROMUID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ResolveUid = ::System::UInt32 (*)(::MKGODFLGEAM*, const ::MethodInfo*);
    struct Hook_m_ResolveUid { static constexpr ::std::uintptr_t rva = 0xDB3E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveUid"; using Fn = Fn_m_ResolveUid; };
    static ::System::UInt32 m_ResolveUid(::MKGODFLGEAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_RESOLVEUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::MKGODFLGEAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPLAYERINFOFACTORY_RESOLVEUID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradePlayerInfoFactory) == 0x10, "BlindBoxTradePlayerInfoFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
