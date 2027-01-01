#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6099E0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF609A80)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYID_OFFSET UNITYSDK_OFFSET(0xF609B00)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xF609B50)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xF609B60)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xF609B70)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYDESC_OFFSET UNITYSDK_OFFSET(0xF609BE0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYDESCPARAMS_OFFSET UNITYSDK_OFFSET(0xF609C50)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYICONPATH_OFFSET UNITYSDK_OFFSET(0xF609CA0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_PARTNERICONPATH_OFFSET UNITYSDK_OFFSET(0xF609CF0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_EFFECTIDARR_OFFSET UNITYSDK_OFFSET(0xF609F10)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ISRARE_OFFSET UNITYSDK_OFFSET(0xF609F60)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingCandidatePartnerAbilityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78635u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6099E0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF609A80u;
    static constexpr ::std::uintptr_t kRva_get_AbilityID = 0xF609B00u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xF609B50u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xF609B60u;
    static constexpr ::std::uintptr_t kRva_get_AbilityName = 0xF609B70u;
    static constexpr ::std::uintptr_t kRva_get_AbilityDesc = 0xF609BE0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityDescParams = 0xF609C50u;
    static constexpr ::std::uintptr_t kRva_get_AbilityIconPath = 0xF609CA0u;
    static constexpr ::std::uintptr_t kRva_get_PartnerIconPath = 0xF609CF0u;
    static constexpr ::std::uintptr_t kRva_get_EffectIDArr = 0xF609F10u;
    static constexpr ::std::uintptr_t kRva_get_IsRare = 0xF609F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingCandidatePartnerAbilityData_TypeDefinitionIndex = 78635u;
#pragma pack(push, 1)
class SwordTrainingCandidatePartnerAbilityData : public ::Il2CppObject {
public:
    ::RPG::GameCore::SwordTrainingPartnerAbilityRow* m_Row; // 0x10
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCNLGIDBLM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6099E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCNLGIDBLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCNLGIDBLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GOCNLGIDBLM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF609A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GOCNLGIDBLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCNLGIDBLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityID { static constexpr ::std::uintptr_t rva = 0xF609B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityID"; using Fn = Fn_get_AbilityID; };
    ::System::UInt32 get_AbilityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xF609B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xF609B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityName { static constexpr ::std::uintptr_t rva = 0xF609B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityName"; using Fn = Fn_get_AbilityName; };
    ::RPG::Client::TextID get_AbilityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityDesc { static constexpr ::std::uintptr_t rva = 0xF609BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityDesc"; using Fn = Fn_get_AbilityDesc; };
    ::RPG::Client::TextID get_AbilityDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityDescParams = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityDescParams { static constexpr ::std::uintptr_t rva = 0xF609C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityDescParams"; using Fn = Fn_get_AbilityDescParams; };
    ::Il2CppArray<::System::Single>* get_AbilityDescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYDESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYDESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityIconPath { static constexpr ::std::uintptr_t rva = 0xF609CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityIconPath"; using Fn = Fn_get_AbilityIconPath; };
    ::System::String* get_AbilityIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ABILITYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartnerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerIconPath { static constexpr ::std::uintptr_t rva = 0xF609CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartnerIconPath"; using Fn = Fn_get_PartnerIconPath; };
    ::System::String* get_PartnerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_PARTNERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_PARTNERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectIDArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectIDArr { static constexpr ::std::uintptr_t rva = 0xF609F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectIDArr"; using Fn = Fn_get_EffectIDArr; };
    ::Il2CppArray<::System::UInt32>* get_EffectIDArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_EFFECTIDARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_EFFECTIDARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRare = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRare { static constexpr ::std::uintptr_t rva = 0xF609F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRare"; using Fn = Fn_get_IsRare; };
    ::System::Boolean get_IsRare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ISRARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGCANDIDATEPARTNERABILITYDATA_GET_ISRARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingCandidatePartnerAbilityData) == 0x20, "SwordTrainingCandidatePartnerAbilityData size mismatch");
static_assert(offsetof(SwordTrainingCandidatePartnerAbilityData, m_Row) == 0x10, "SwordTrainingCandidatePartnerAbilityData.m_Row offset mismatch");
static_assert(offsetof(SwordTrainingCandidatePartnerAbilityData, m_InstanceID_k_u_BackingField) == 0x18, "SwordTrainingCandidatePartnerAbilityData.m_InstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
