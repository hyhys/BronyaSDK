#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDFAMEREWARD_CTOR_OFFSET UNITYSDK_OFFSET(0xE183360)
#define RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE183370)
#define RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_REQUIREDEXP_OFFSET UNITYSDK_OFFSET(0xE1833C0)
#define RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_LEVELUPEXP_OFFSET UNITYSDK_OFFSET(0xE183410)
#define RPG_CLIENT_EVOLVEBUILDFAMEREWARD_SET_LEVELUPEXP_OFFSET UNITYSDK_OFFSET(0xE183420)
#define RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_ISLONGTAIL_OFFSET UNITYSDK_OFFSET(0xE183430)
#define RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE183490)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildFameReward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66421u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_LevelUpExp_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE183360u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE183370u;
    static constexpr ::std::uintptr_t kRva_get_RequiredExp = 0xE1833C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpExp = 0xE183410u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpExp = 0xE183420u;
    static constexpr ::std::uintptr_t kRva_get_IsLongTail = 0xE183430u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE183490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildFameReward_TypeDefinitionIndex = 66421u;
#pragma pack(push, 1)
class EvolveBuildFameReward : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveBuildRewardRow* m_Row; // 0x10
    ::System::UInt32 m_LevelUpExp_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE183360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EvolveBuildRewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDFAMEREWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDFAMEREWARD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE183370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredExp { static constexpr ::std::uintptr_t rva = 0xE1833C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredExp"; using Fn = Fn_get_RequiredExp; };
    ::System::UInt32 get_RequiredExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_REQUIREDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_REQUIREDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelUpExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpExp { static constexpr ::std::uintptr_t rva = 0xE183410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpExp"; using Fn = Fn_get_LevelUpExp; };
    ::System::UInt32 get_LevelUpExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_LEVELUPEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_LEVELUPEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelUpExp { static constexpr ::std::uintptr_t rva = 0xE183420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpExp"; using Fn = Fn_set_LevelUpExp; };
    ::System::Void set_LevelUpExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDFAMEREWARD_SET_LEVELUPEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDFAMEREWARD_SET_LEVELUPEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLongTail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLongTail { static constexpr ::std::uintptr_t rva = 0xE183430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLongTail"; using Fn = Fn_get_IsLongTail; };
    ::System::Boolean get_IsLongTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_ISLONGTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_ISLONGTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE183490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDFAMEREWARD_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildFameReward) == 0x20, "EvolveBuildFameReward size mismatch");
static_assert(offsetof(EvolveBuildFameReward, m_Row) == 0x10, "EvolveBuildFameReward.m_Row offset mismatch");
static_assert(offsetof(EvolveBuildFameReward, m_LevelUpExp_k_u_BackingField) == 0x18, "EvolveBuildFameReward.m_LevelUpExp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
