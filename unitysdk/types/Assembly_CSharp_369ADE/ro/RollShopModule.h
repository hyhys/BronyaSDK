#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ROLLSHOPMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF494580)
#define RPG_CLIENT_ROLLSHOPMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF493EA0)
#define RPG_CLIENT_ROLLSHOPMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF4940F0)
#define RPG_CLIENT_ROLLSHOPMODULE_GETROLLSHOP_OFFSET UNITYSDK_OFFSET(0xF494130)
#define RPG_CLIENT_ROLLSHOPMODULE_SENDGACHAREQUEST_OFFSET UNITYSDK_OFFSET(0xF4941E0)
#define RPG_CLIENT_ROLLSHOPMODULE_UPDATEROLLSHOPINFO_OFFSET UNITYSDK_OFFSET(0xF494330)
#define RPG_CLIENT_ROLLSHOPMODULE_SETGACHARANDOM_OFFSET UNITYSDK_OFFSET(0xF494430)
#define RPG_CLIENT_ROLLSHOPMODULE_REWARDID2ITEMDATA_OFFSET UNITYSDK_OFFSET(0xF494480)

namespace RPG::Client {
namespace offsets {
struct RollShopModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71036u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RollShops = 0x10u;
    static constexpr ::std::size_t kField_m_GachaRandom = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF494580u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF493EA0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF4940F0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_GetRollShop = 0xF494130u;
    static constexpr ::std::uintptr_t kRva_SendGachaRequest = 0xF4941E0u;
    static constexpr ::std::uintptr_t kRva_UpdateRollShopInfo = 0xF494330u;
    static constexpr ::std::uintptr_t kRva_SetGachaRandom = 0xF494430u;
    static constexpr ::std::uintptr_t kRva_RewardID2ItemData = 0xF494480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollShopModule_TypeDefinitionIndex = 71036u;
#pragma pack(push, 1)
class RollShopModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RollShopData*>* m_RollShops; // 0x10
    ::System::UInt32 m_GachaRandom; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF494580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF493EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF4940F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetRollShop = ::RPG::Client::RollShopData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRollShop { static constexpr ::std::uintptr_t rva = 0xF494130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRollShop"; using Fn = Fn_GetRollShop; };
    ::RPG::Client::RollShopData* GetRollShop(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPMODULE_GETROLLSHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RollShopData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPMODULE_GETROLLSHOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendGachaRequest = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendGachaRequest { static constexpr ::std::uintptr_t rva = 0xF4941E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGachaRequest"; using Fn = Fn_SendGachaRequest; };
    ::System::Void SendGachaRequest(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPMODULE_SENDGACHAREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPMODULE_SENDGACHAREQUEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateRollShopInfo = ::System::Void (*)(void*, ::FHABPBGINDK*, const ::MethodInfo*);
    struct Hook_UpdateRollShopInfo { static constexpr ::std::uintptr_t rva = 0xF494330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRollShopInfo"; using Fn = Fn_UpdateRollShopInfo; };
    ::System::Void UpdateRollShopInfo(::FHABPBGINDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPMODULE_UPDATEROLLSHOPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHABPBGINDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPMODULE_UPDATEROLLSHOPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGachaRandom = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGachaRandom { static constexpr ::std::uintptr_t rva = 0xF494430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGachaRandom"; using Fn = Fn_SetGachaRandom; };
    ::System::Void SetGachaRandom(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPMODULE_SETGACHARANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPMODULE_SETGACHARANDOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RewardID2ItemData = ::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RewardID2ItemData { static constexpr ::std::uintptr_t rva = 0xF494480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RewardID2ItemData"; using Fn = Fn_RewardID2ItemData; };
    ::RPG::Client::ItemData* RewardID2ItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPMODULE_REWARDID2ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPMODULE_REWARDID2ITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollShopModule) == 0x20, "RollShopModule size mismatch");
static_assert(offsetof(RollShopModule, m_RollShops) == 0x10, "RollShopModule.m_RollShops offset mismatch");
static_assert(offsetof(RollShopModule, m_GachaRandom) == 0x18, "RollShopModule.m_GachaRandom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
