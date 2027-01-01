#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RechargeGiftRewardStatus.h"

#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF275BB0)
#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF275B80)
#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF275B90)
#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xF275BA0)
#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_CREATEREWARDSDATA_OFFSET UNITYSDK_OFFSET(0xF274D60)

namespace RPG::Client {
namespace offsets {
struct RechargeGiftRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69932u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF275BB0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF275B80u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF275B90u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xF275BA0u;
    static constexpr ::std::uintptr_t kRva_CreateRewardsData = 0xF274D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeGiftRewardData_TypeDefinitionIndex = 69932u;
#pragma pack(push, 1)
class RechargeGiftRewardData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RechargeGiftRewardData__u_u_c;
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_Items_k_u_BackingField; // 0x10
    ::RPG::Client::RechargeGiftRewardStatus m_Status_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RechargeGiftRewardStatus, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF275BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::RechargeGiftRewardStatus a2, ::Il2CppObject* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RechargeGiftRewardStatus, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF275B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::RechargeGiftRewardStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF275B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::RechargeGiftRewardStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RechargeGiftRewardStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xF275BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateRewardsData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RechargeGiftRewardData*>* (*)(::RPG::GameCore::RechargeGiftConfigRow*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateRewardsData { static constexpr ::std::uintptr_t rva = 0xF274D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRewardsData"; using Fn = Fn_CreateRewardsData; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RechargeGiftRewardData*>* CreateRewardsData(::RPG::GameCore::RechargeGiftConfigRow* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_CREATEREWARDSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RechargeGiftRewardData*>* (*)(::RPG::GameCore::RechargeGiftConfigRow*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_CREATEREWARDSDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeGiftRewardData) == 0x20, "RechargeGiftRewardData size mismatch");
static_assert(offsetof(RechargeGiftRewardData, m_Items_k_u_BackingField) == 0x10, "RechargeGiftRewardData.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftRewardData, m_Status_k_u_BackingField) == 0x18, "RechargeGiftRewardData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftRewardData, m_ID_k_u_BackingField) == 0x1C, "RechargeGiftRewardData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
