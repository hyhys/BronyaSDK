#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASURECHALLENGESETTLEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF7826E0)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENT_CREATESETTLEMENT_OFFSET UNITYSDK_OFFSET(0xF7823F0)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENT_TRYCREATEEXTENSIONDATA_OFFSET UNITYSDK_OFFSET(0xF7827C0)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENT_GET_EXTENSIONDATA_OFFSET UNITYSDK_OFFSET(0xF7828F0)
#define RPG_CLIENT_TREASURECHALLENGESETTLEMENT_SET_EXTENSIONDATA_OFFSET UNITYSDK_OFFSET(0xF782900)

namespace RPG::Client {
namespace offsets {
struct TreasureChallengeSettlement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69922u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentRaidStatus = 0x10u;
    static constexpr ::std::size_t kField_m_ExtensionData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Items = 0x20u;
    static constexpr ::std::size_t kField_PreviousRaidStatus = 0x28u;
    static constexpr ::std::size_t kField_IsNextLevelUnlocked = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7826E0u;
    static constexpr ::std::uintptr_t kRva_CreateSettlement = 0xF7823F0u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateExtensionData = 0xF7827C0u;
    static constexpr ::std::uintptr_t kRva_get_ExtensionData = 0xF7828F0u;
    static constexpr ::std::uintptr_t kRva_set_ExtensionData = 0xF782900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureChallengeSettlement_TypeDefinitionIndex = 69922u;
#pragma pack(push, 1)
class TreasureChallengeSettlement : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TreasureChallengeSettlement__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* CurrentRaidStatus; // 0x10
    ::RPG::Client::TreasureChallengeSettlementExtensionData* m_ExtensionData_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* Items; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* PreviousRaidStatus; // 0x28
    ::System::Boolean IsNextLevelUnlocked; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7826E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateSettlement = ::RPG::Client::TreasureChallengeSettlement* (*)(::GKNMMJHBFEM*, const ::MethodInfo*);
    struct Hook_CreateSettlement { static constexpr ::std::uintptr_t rva = 0xF7823F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSettlement"; using Fn = Fn_CreateSettlement; };
    static ::RPG::Client::TreasureChallengeSettlement* CreateSettlement(::GKNMMJHBFEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENT_CREATESETTLEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeSettlement* (*)(::GKNMMJHBFEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENT_CREATESETTLEMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryCreateExtensionData = ::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*);
    struct Hook_m_TryCreateExtensionData { static constexpr ::std::uintptr_t rva = 0xF7827C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateExtensionData"; using Fn = Fn_m_TryCreateExtensionData; };
    ::System::Void m_TryCreateExtensionData(::GKNMMJHBFEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENT_TRYCREATEEXTENSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENT_TRYCREATEEXTENSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtensionData = ::RPG::Client::TreasureChallengeSettlementExtensionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtensionData { static constexpr ::std::uintptr_t rva = 0xF7828F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtensionData"; using Fn = Fn_get_ExtensionData; };
    ::RPG::Client::TreasureChallengeSettlementExtensionData* get_ExtensionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENT_GET_EXTENSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeSettlementExtensionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENT_GET_EXTENSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtensionData = ::System::Void (*)(void*, ::RPG::Client::TreasureChallengeSettlementExtensionData*, const ::MethodInfo*);
    struct Hook_set_ExtensionData { static constexpr ::std::uintptr_t rva = 0xF782900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtensionData"; using Fn = Fn_set_ExtensionData; };
    ::System::Void set_ExtensionData(::RPG::Client::TreasureChallengeSettlementExtensionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGESETTLEMENT_SET_EXTENSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureChallengeSettlementExtensionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGESETTLEMENT_SET_EXTENSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureChallengeSettlement) == 0x38, "TreasureChallengeSettlement size mismatch");
static_assert(offsetof(TreasureChallengeSettlement, CurrentRaidStatus) == 0x10, "TreasureChallengeSettlement.CurrentRaidStatus offset mismatch");
static_assert(offsetof(TreasureChallengeSettlement, m_ExtensionData_k_u_BackingField) == 0x18, "TreasureChallengeSettlement.m_ExtensionData_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeSettlement, Items) == 0x20, "TreasureChallengeSettlement.Items offset mismatch");
static_assert(offsetof(TreasureChallengeSettlement, PreviousRaidStatus) == 0x28, "TreasureChallengeSettlement.PreviousRaidStatus offset mismatch");
static_assert(offsetof(TreasureChallengeSettlement, IsNextLevelUnlocked) == 0x30, "TreasureChallengeSettlement.IsNextLevelUnlocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
