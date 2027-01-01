#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKJPNOFMNDL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC41B8C0)
#define KKJPNOFMNDL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC41B8F0)
#define KKJPNOFMNDL_U_U_C_GETBLOCKGAMEPLAYSUBMISSIONIDS_B_8_0_OFFSET UNITYSDK_OFFSET(0xC41B900)
#define KKJPNOFMNDL_U_U_C_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCONSTANTCONFIGREPOSITORY_GETINTEGRATIONBARDIVISIONLEVELUPRULE_B_10_0_OFFSET UNITYSDK_OFFSET(0xC41B960)
#define KKJPNOFMNDL_U_U_C_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCONSTANTCONFIGREPOSITORY_GETRESIDENTQUESTIDS_B_14_0_OFFSET UNITYSDK_OFFSET(0xC41B9C0)

namespace offsets {
struct KKJPNOFMNDL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84785u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x3C5B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x3C5B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3C5C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x3C5C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC41B8C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC41B8F0u;
    static constexpr ::std::uintptr_t kRva_m_GetBlockGameplaySubMissionIDs_b_u_8_0 = 0xC41B900u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetIntegrationBarDivisionLevelUpRule_b_u_10_0 = 0xC41B960u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetResidentQuestIDs_b_u_14_0 = 0xC41B9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJPNOFMNDL__u_u_c_TypeDefinitionIndex = 84785u;
#pragma pack(push, 1)
class KKJPNOFMNDL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKJPNOFMNDL__u_u_c_TypeDefinitionIndex, 0x3C5B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKJPNOFMNDL__u_u_c_TypeDefinitionIndex, 0x3C5B8u));
    }
    [[nodiscard]] static ::KKJPNOFMNDL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KKJPNOFMNDL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KKJPNOFMNDL__u_u_c_TypeDefinitionIndex, 0x3C5C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKJPNOFMNDL__u_u_c_TypeDefinitionIndex, 0x3C5C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC41B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJPNOFMNDL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJPNOFMNDL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC41B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJPNOFMNDL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJPNOFMNDL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBlockGameplaySubMissionIDs_b_u_8_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_GetBlockGameplaySubMissionIDs_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xC41B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBlockGameplaySubMissionIDs>b__8_0"; using Fn = Fn_m_GetBlockGameplaySubMissionIDs_b_u_8_0; };
    ::System::UInt32 m_GetBlockGameplaySubMissionIDs_b_u_8_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJPNOFMNDL_U_U_C_GETBLOCKGAMEPLAYSUBMISSIONIDS_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJPNOFMNDL_U_U_C_GETBLOCKGAMEPLAYSUBMISSIONIDS_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetIntegrationBarDivisionLevelUpRule_b_u_10_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetIntegrationBarDivisionLevelUpRule_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xC41B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.MechCraft.IMechCraftConstantConfigRepository.GetIntegrationBarDivisionLevelUpRule>b__10_0"; using Fn = Fn_m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetIntegrationBarDivisionLevelUpRule_b_u_10_0; };
    ::System::Int32 m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetIntegrationBarDivisionLevelUpRule_b_u_10_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJPNOFMNDL_U_U_C_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCONSTANTCONFIGREPOSITORY_GETINTEGRATIONBARDIVISIONLEVELUPRULE_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJPNOFMNDL_U_U_C_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCONSTANTCONFIGREPOSITORY_GETINTEGRATIONBARDIVISIONLEVELUPRULE_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetResidentQuestIDs_b_u_14_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetResidentQuestIDs_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xC41B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.MechCraft.IMechCraftConstantConfigRepository.GetResidentQuestIDs>b__14_0"; using Fn = Fn_m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetResidentQuestIDs_b_u_14_0; };
    ::System::UInt32 m_RPG_Client_MechCraft_IMechCraftConstantConfigRepository_GetResidentQuestIDs_b_u_14_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJPNOFMNDL_U_U_C_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCONSTANTCONFIGREPOSITORY_GETRESIDENTQUESTIDS_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJPNOFMNDL_U_U_C_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCONSTANTCONFIGREPOSITORY_GETRESIDENTQUESTIDS_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJPNOFMNDL__u_u_c) == 0x10, "KKJPNOFMNDL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
