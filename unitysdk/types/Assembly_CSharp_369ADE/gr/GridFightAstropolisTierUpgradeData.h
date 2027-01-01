#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EBE20)
#define RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_GET_TIERUPGRADEDTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE3EBE30)
#define RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_GET_MAXTIERUPGRADEDTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE3EBE40)

namespace RPG::Client {
namespace offsets {
struct GridFightAstropolisTierUpgradeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68488u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TierUpgradedTraitIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxTierUpgradedTraitIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EBE20u;
    static constexpr ::std::uintptr_t kRva_get_TierUpgradedTraitIDs = 0xE3EBE30u;
    static constexpr ::std::uintptr_t kRva_get_MaxTierUpgradedTraitIDs = 0xE3EBE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAstropolisTierUpgradeData_TypeDefinitionIndex = 68488u;
#pragma pack(push, 1)
class GridFightAstropolisTierUpgradeData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_TierUpgradedTraitIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_MaxTierUpgradedTraitIDs_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TierUpgradedTraitIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierUpgradedTraitIDs { static constexpr ::std::uintptr_t rva = 0xE3EBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierUpgradedTraitIDs"; using Fn = Fn_get_TierUpgradedTraitIDs; };
    ::Il2CppList<::System::UInt32>* get_TierUpgradedTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_GET_TIERUPGRADEDTRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_GET_TIERUPGRADEDTRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxTierUpgradedTraitIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTierUpgradedTraitIDs { static constexpr ::std::uintptr_t rva = 0xE3EBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTierUpgradedTraitIDs"; using Fn = Fn_get_MaxTierUpgradedTraitIDs; };
    ::Il2CppList<::System::UInt32>* get_MaxTierUpgradedTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_GET_MAXTIERUPGRADEDTRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASTROPOLISTIERUPGRADEDATA_GET_MAXTIERUPGRADEDTRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAstropolisTierUpgradeData) == 0x20, "GridFightAstropolisTierUpgradeData size mismatch");
static_assert(offsetof(GridFightAstropolisTierUpgradeData, m_TierUpgradedTraitIDs_k_u_BackingField) == 0x10, "GridFightAstropolisTierUpgradeData.m_TierUpgradedTraitIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAstropolisTierUpgradeData, m_MaxTierUpgradedTraitIDs_k_u_BackingField) == 0x18, "GridFightAstropolisTierUpgradeData.m_MaxTierUpgradedTraitIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
