#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROLLSHOPROLLINGPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xF494680)
#define RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_ROLLSHOPID_OFFSET UNITYSDK_OFFSET(0xF494640)
#define RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_WALKNUM_OFFSET UNITYSDK_OFFSET(0xF494650)
#define RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_REWARDGROUPTYPE_OFFSET UNITYSDK_OFFSET(0xF494660)
#define RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_DISPLAYITEMS_OFFSET UNITYSDK_OFFSET(0xF494670)

namespace RPG::Client {
namespace offsets {
struct RollShopRollingParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71038u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WalkNum_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardGroupType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RollShopID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF494680u;
    static constexpr ::std::uintptr_t kRva_get_RollShopID = 0xF494640u;
    static constexpr ::std::uintptr_t kRva_get_WalkNum = 0xF494650u;
    static constexpr ::std::uintptr_t kRva_get_RewardGroupType = 0xF494660u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItems = 0xF494670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollShopRollingParams_TypeDefinitionIndex = 71038u;
#pragma pack(push, 1)
class RollShopRollingParams : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_DisplayItems_k_u_BackingField; // 0x10
    ::System::Int32 m_WalkNum_k_u_BackingField; // 0x18
    ::System::UInt32 m_RewardGroupType_k_u_BackingField; // 0x1C
    ::System::UInt32 m_RollShopID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF494680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppList<::RPG::Client::ItemDisplayData*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPROLLINGPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPROLLINGPARAMS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_RollShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollShopID { static constexpr ::std::uintptr_t rva = 0xF494640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollShopID"; using Fn = Fn_get_RollShopID; };
    ::System::UInt32 get_RollShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_ROLLSHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_ROLLSHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WalkNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WalkNum { static constexpr ::std::uintptr_t rva = 0xF494650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WalkNum"; using Fn = Fn_get_WalkNum; };
    ::System::Int32 get_WalkNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_WALKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_WALKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardGroupType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardGroupType { static constexpr ::std::uintptr_t rva = 0xF494660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardGroupType"; using Fn = Fn_get_RewardGroupType; };
    ::System::UInt32 get_RewardGroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_REWARDGROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_REWARDGROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItems { static constexpr ::std::uintptr_t rva = 0xF494670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItems"; using Fn = Fn_get_DisplayItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_DisplayItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_DISPLAYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPROLLINGPARAMS_GET_DISPLAYITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollShopRollingParams) == 0x28, "RollShopRollingParams size mismatch");
static_assert(offsetof(RollShopRollingParams, m_DisplayItems_k_u_BackingField) == 0x10, "RollShopRollingParams.m_DisplayItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopRollingParams, m_WalkNum_k_u_BackingField) == 0x18, "RollShopRollingParams.m_WalkNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopRollingParams, m_RewardGroupType_k_u_BackingField) == 0x1C, "RollShopRollingParams.m_RewardGroupType_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopRollingParams, m_RollShopID_k_u_BackingField) == 0x20, "RollShopRollingParams.m_RollShopID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
