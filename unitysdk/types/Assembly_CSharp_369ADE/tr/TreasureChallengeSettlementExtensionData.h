#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF782C10)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_CREATEEXTENSION_OFFSET UNITYSDK_OFFSET(0xF782820)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_TRYGETACTIVITYRAIDROWBYRAIDID_OFFSET UNITYSDK_OFFSET(0xF782980)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_TRYGETACTIVITYRAIDROWBYRAIDCOLLECTIONID_OFFSET UNITYSDK_OFFSET(0xF782AC0)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GETNEXTRAIDROW_OFFSET UNITYSDK_OFFSET(0xF782C20)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GET_ISCANGOTONEXT_OFFSET UNITYSDK_OFFSET(0xF782E00)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_SET_ISCANGOTONEXT_OFFSET UNITYSDK_OFFSET(0xF782E10)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GET_NEXTRAIDROW_OFFSET UNITYSDK_OFFSET(0xF782E20)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_SET_NEXTRAIDROW_OFFSET UNITYSDK_OFFSET(0xF782E30)

namespace RPG::Client {
namespace offsets {
struct TreasureChallengeSettlementExtensionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69924u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NextRaidRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsCanGotoNext_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF782C10u;
    static constexpr ::std::uintptr_t kRva_CreateExtension = 0xF782820u;
    static constexpr ::std::uintptr_t kRva_TryGetActivityRaidRowByRaidID = 0xF782980u;
    static constexpr ::std::uintptr_t kRva_TryGetActivityRaidRowByRaidCollectionID = 0xF782AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetNextRaidRow = 0xF782C20u;
    static constexpr ::std::uintptr_t kRva_get_IsCanGotoNext = 0xF782E00u;
    static constexpr ::std::uintptr_t kRva_set_IsCanGotoNext = 0xF782E10u;
    static constexpr ::std::uintptr_t kRva_get_NextRaidRow = 0xF782E20u;
    static constexpr ::std::uintptr_t kRva_set_NextRaidRow = 0xF782E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureChallengeSettlementExtensionData_TypeDefinitionIndex = 69924u;
#pragma pack(push, 1)
class TreasureChallengeSettlementExtensionData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RaidConfigRow* m_NextRaidRow_k_u_BackingField; // 0x10
    ::System::Boolean m_IsCanGotoNext_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF782C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateExtension = ::RPG::Client::TreasureChallengeSettlementExtensionData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateExtension { static constexpr ::std::uintptr_t rva = 0xF782820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateExtension"; using Fn = Fn_CreateExtension; };
    static ::RPG::Client::TreasureChallengeSettlementExtensionData* CreateExtension(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_CREATEEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeSettlementExtensionData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_CREATEEXTENSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetActivityRaidRowByRaidID = ::RPG::GameCore::ActivityRaidCollectionRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetActivityRaidRowByRaidID { static constexpr ::std::uintptr_t rva = 0xF782980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetActivityRaidRowByRaidID"; using Fn = Fn_TryGetActivityRaidRowByRaidID; };
    static ::RPG::GameCore::ActivityRaidCollectionRow* TryGetActivityRaidRowByRaidID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_TRYGETACTIVITYRAIDROWBYRAIDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRaidCollectionRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_TRYGETACTIVITYRAIDROWBYRAIDID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetActivityRaidRowByRaidCollectionID = ::RPG::GameCore::ActivityRaidCollectionGroupRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetActivityRaidRowByRaidCollectionID { static constexpr ::std::uintptr_t rva = 0xF782AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetActivityRaidRowByRaidCollectionID"; using Fn = Fn_TryGetActivityRaidRowByRaidCollectionID; };
    static ::RPG::GameCore::ActivityRaidCollectionGroupRow* TryGetActivityRaidRowByRaidCollectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_TRYGETACTIVITYRAIDROWBYRAIDCOLLECTIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRaidCollectionGroupRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_TRYGETACTIVITYRAIDROWBYRAIDCOLLECTIONID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetNextRaidRow = ::RPG::GameCore::RaidConfigRow* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetNextRaidRow { static constexpr ::std::uintptr_t rva = 0xF782C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextRaidRow"; using Fn = Fn_m_GetNextRaidRow; };
    ::RPG::GameCore::RaidConfigRow* m_GetNextRaidRow(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GETNEXTRAIDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidConfigRow* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GETNEXTRAIDROW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsCanGotoNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanGotoNext { static constexpr ::std::uintptr_t rva = 0xF782E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanGotoNext"; using Fn = Fn_get_IsCanGotoNext; };
    ::System::Boolean get_IsCanGotoNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GET_ISCANGOTONEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GET_ISCANGOTONEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCanGotoNext = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanGotoNext { static constexpr ::std::uintptr_t rva = 0xF782E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanGotoNext"; using Fn = Fn_set_IsCanGotoNext; };
    ::System::Void set_IsCanGotoNext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_SET_ISCANGOTONEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_SET_ISCANGOTONEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextRaidRow = ::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextRaidRow { static constexpr ::std::uintptr_t rva = 0xF782E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextRaidRow"; using Fn = Fn_get_NextRaidRow; };
    ::RPG::GameCore::RaidConfigRow* get_NextRaidRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GET_NEXTRAIDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_GET_NEXTRAIDROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextRaidRow = ::System::Void (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*);
    struct Hook_set_NextRaidRow { static constexpr ::std::uintptr_t rva = 0xF782E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextRaidRow"; using Fn = Fn_set_NextRaidRow; };
    ::System::Void set_NextRaidRow(::RPG::GameCore::RaidConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_SET_NEXTRAIDROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENTEXTENSIONDATA_SET_NEXTRAIDROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureChallengeSettlementExtensionData) == 0x20, "TreasureChallengeSettlementExtensionData size mismatch");
static_assert(offsetof(TreasureChallengeSettlementExtensionData, m_NextRaidRow_k_u_BackingField) == 0x10, "TreasureChallengeSettlementExtensionData.m_NextRaidRow_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeSettlementExtensionData, m_IsCanGotoNext_k_u_BackingField) == 0x18, "TreasureChallengeSettlementExtensionData.m_IsCanGotoNext_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
