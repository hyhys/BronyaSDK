#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF04DC50)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF04DA10)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CREATEHCOINITEMDATA_OFFSET UNITYSDK_OFFSET(0xF04DC60)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_GET_REWARDITEMDATA_OFFSET UNITYSDK_OFFSET(0xF04DCE0)

namespace RPG::Client {
namespace offsets {
struct PlayerReturnExtraHcoinItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64459u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItemData = 0x10u;
    static constexpr ::std::size_t kField_ExtraHcoinNum = 0x18u;
    static constexpr ::std::size_t kField_HcoinThreshold = 0x1Cu;
    static constexpr ::std::size_t kField_CurrentProgressHcoin = 0x20u;
    static constexpr ::std::size_t kField_ExtraHcoinUIProgressRatio = 0x24u;
    static constexpr ::std::size_t kField_BeginUIRatio = 0x28u;
    static constexpr ::std::size_t kField_RewardID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04DC50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF04DA10u;
    static constexpr ::std::uintptr_t kRva_m_CreateHCoinItemData = 0xF04DC60u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemData = 0xF04DCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnExtraHcoinItemData_TypeDefinitionIndex = 64459u;
#pragma pack(push, 1)
class PlayerReturnExtraHcoinItemData : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* m_RewardItemData; // 0x10
    ::System::UInt32 ExtraHcoinNum; // 0x18
    ::System::UInt32 HcoinThreshold; // 0x1C
    ::System::UInt32 CurrentProgressHcoin; // 0x20
    ::System::Single ExtraHcoinUIProgressRatio; // 0x24
    ::System::Single BeginUIRatio; // 0x28
    ::System::UInt32 RewardID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlayerReturnExtraHcoinItemData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF04DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlayerReturnExtraHcoinItemData* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnExtraHcoinItemData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CreateHCoinItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateHCoinItemData { static constexpr ::std::uintptr_t rva = 0xF04DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateHCoinItemData"; using Fn = Fn_m_CreateHCoinItemData; };
    ::RPG::Client::ItemData* m_CreateHCoinItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CREATEHCOINITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_CREATEHCOINITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemData { static constexpr ::std::uintptr_t rva = 0xF04DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemData"; using Fn = Fn_get_RewardItemData; };
    ::RPG::Client::ItemData* get_RewardItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_GET_REWARDITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINITEMDATA_GET_REWARDITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnExtraHcoinItemData) == 0x30, "PlayerReturnExtraHcoinItemData size mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinItemData, m_RewardItemData) == 0x10, "PlayerReturnExtraHcoinItemData.m_RewardItemData offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinItemData, ExtraHcoinNum) == 0x18, "PlayerReturnExtraHcoinItemData.ExtraHcoinNum offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinItemData, HcoinThreshold) == 0x1C, "PlayerReturnExtraHcoinItemData.HcoinThreshold offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinItemData, CurrentProgressHcoin) == 0x20, "PlayerReturnExtraHcoinItemData.CurrentProgressHcoin offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinItemData, ExtraHcoinUIProgressRatio) == 0x24, "PlayerReturnExtraHcoinItemData.ExtraHcoinUIProgressRatio offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinItemData, BeginUIRatio) == 0x28, "PlayerReturnExtraHcoinItemData.BeginUIRatio offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinItemData, RewardID) == 0x2C, "PlayerReturnExtraHcoinItemData.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
