#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE35E880)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_DEFAULTMARKDATA_OFFSET UNITYSDK_OFFSET(0xE35E720)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_DEFAULTMARKDATA_OFFSET UNITYSDK_OFFSET(0xE35E730)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_STAGEINVASIONMARKDATA_OFFSET UNITYSDK_OFFSET(0xE35E740)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_STAGEINVASIONMARKDATA_OFFSET UNITYSDK_OFFSET(0xE35E750)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_MECHANICTHRESHOLDHPMARKDATACONTAINER_OFFSET UNITYSDK_OFFSET(0xE35E760)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_MECHANICTHRESHOLDHPMARKDATACONTAINER_OFFSET UNITYSDK_OFFSET(0xE35E770)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_NIHILUXDIRTYHPRATIOMASKDATA_OFFSET UNITYSDK_OFFSET(0xE35E780)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_NIHILUXDIRTYHPRATIOMASKDATA_OFFSET UNITYSDK_OFFSET(0xE35E790)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_CREATE_OFFSET UNITYSDK_OFFSET(0xE35E7A0)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_REFRESH_OFFSET UNITYSDK_OFFSET(0xE35E930)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GETISFORCEKILLMARKVALID_OFFSET UNITYSDK_OFFSET(0xE35EA30)
#define RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GETISHPMASKVALID_OFFSET UNITYSDK_OFFSET(0xE35EAB0)

namespace RPG::Client {
namespace offsets {
struct ForceKillMarkDataProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74877u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NihiluxDirtyHPRatioMaskData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StageInvasionMarkData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MechanicThresholdHPMarkDataContainer_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DefaultMarkData_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35E880u;
    static constexpr ::std::uintptr_t kRva_get_DefaultMarkData = 0xE35E720u;
    static constexpr ::std::uintptr_t kRva_set_DefaultMarkData = 0xE35E730u;
    static constexpr ::std::uintptr_t kRva_get_StageInvasionMarkData = 0xE35E740u;
    static constexpr ::std::uintptr_t kRva_set_StageInvasionMarkData = 0xE35E750u;
    static constexpr ::std::uintptr_t kRva_get_MechanicThresholdHPMarkDataContainer = 0xE35E760u;
    static constexpr ::std::uintptr_t kRva_set_MechanicThresholdHPMarkDataContainer = 0xE35E770u;
    static constexpr ::std::uintptr_t kRva_get_NihiluxDirtyHPRatioMaskData = 0xE35E780u;
    static constexpr ::std::uintptr_t kRva_set_NihiluxDirtyHPRatioMaskData = 0xE35E790u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE35E7A0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE35E930u;
    static constexpr ::std::uintptr_t kRva_GetIsForceKillMarkValid = 0xE35EA30u;
    static constexpr ::std::uintptr_t kRva_GetIsHpMaskValid = 0xE35EAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ForceKillMarkDataProvider_TypeDefinitionIndex = 74877u;
#pragma pack(push, 1)
class ForceKillMarkDataProvider : public ::Il2CppObject {
public:
    ::RPG::Client::NihiluxDirtyHPRatioMaskData* m_NihiluxDirtyHPRatioMaskData_k_u_BackingField; // 0x10
    ::RPG::Client::StageInvasionForceKillMarkData* m_StageInvasionMarkData_k_u_BackingField; // 0x18
    ::RPG::Client::MechanicThresholdHPMarkDataContainer* m_MechanicThresholdHPMarkDataContainer_k_u_BackingField; // 0x20
    ::RPG::Client::DefaultForceKillMarkData* m_DefaultMarkData_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultMarkData = ::RPG::Client::DefaultForceKillMarkData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultMarkData { static constexpr ::std::uintptr_t rva = 0xE35E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultMarkData"; using Fn = Fn_get_DefaultMarkData; };
    ::RPG::Client::DefaultForceKillMarkData* get_DefaultMarkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_DEFAULTMARKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DefaultForceKillMarkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_DEFAULTMARKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultMarkData = ::System::Void (*)(void*, ::RPG::Client::DefaultForceKillMarkData*, const ::MethodInfo*);
    struct Hook_set_DefaultMarkData { static constexpr ::std::uintptr_t rva = 0xE35E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultMarkData"; using Fn = Fn_set_DefaultMarkData; };
    ::System::Void set_DefaultMarkData(::RPG::Client::DefaultForceKillMarkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_DEFAULTMARKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DefaultForceKillMarkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_DEFAULTMARKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInvasionMarkData = ::RPG::Client::StageInvasionForceKillMarkData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInvasionMarkData { static constexpr ::std::uintptr_t rva = 0xE35E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInvasionMarkData"; using Fn = Fn_get_StageInvasionMarkData; };
    ::RPG::Client::StageInvasionForceKillMarkData* get_StageInvasionMarkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_STAGEINVASIONMARKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StageInvasionForceKillMarkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_STAGEINVASIONMARKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInvasionMarkData = ::System::Void (*)(void*, ::RPG::Client::StageInvasionForceKillMarkData*, const ::MethodInfo*);
    struct Hook_set_StageInvasionMarkData { static constexpr ::std::uintptr_t rva = 0xE35E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInvasionMarkData"; using Fn = Fn_set_StageInvasionMarkData; };
    ::System::Void set_StageInvasionMarkData(::RPG::Client::StageInvasionForceKillMarkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_STAGEINVASIONMARKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StageInvasionForceKillMarkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_STAGEINVASIONMARKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MechanicThresholdHPMarkDataContainer = ::RPG::Client::MechanicThresholdHPMarkDataContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MechanicThresholdHPMarkDataContainer { static constexpr ::std::uintptr_t rva = 0xE35E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MechanicThresholdHPMarkDataContainer"; using Fn = Fn_get_MechanicThresholdHPMarkDataContainer; };
    ::RPG::Client::MechanicThresholdHPMarkDataContainer* get_MechanicThresholdHPMarkDataContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_MECHANICTHRESHOLDHPMARKDATACONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechanicThresholdHPMarkDataContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_MECHANICTHRESHOLDHPMARKDATACONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MechanicThresholdHPMarkDataContainer = ::System::Void (*)(void*, ::RPG::Client::MechanicThresholdHPMarkDataContainer*, const ::MethodInfo*);
    struct Hook_set_MechanicThresholdHPMarkDataContainer { static constexpr ::std::uintptr_t rva = 0xE35E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MechanicThresholdHPMarkDataContainer"; using Fn = Fn_set_MechanicThresholdHPMarkDataContainer; };
    ::System::Void set_MechanicThresholdHPMarkDataContainer(::RPG::Client::MechanicThresholdHPMarkDataContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_MECHANICTHRESHOLDHPMARKDATACONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechanicThresholdHPMarkDataContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_MECHANICTHRESHOLDHPMARKDATACONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NihiluxDirtyHPRatioMaskData = ::RPG::Client::NihiluxDirtyHPRatioMaskData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NihiluxDirtyHPRatioMaskData { static constexpr ::std::uintptr_t rva = 0xE35E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NihiluxDirtyHPRatioMaskData"; using Fn = Fn_get_NihiluxDirtyHPRatioMaskData; };
    ::RPG::Client::NihiluxDirtyHPRatioMaskData* get_NihiluxDirtyHPRatioMaskData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_NIHILUXDIRTYHPRATIOMASKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NihiluxDirtyHPRatioMaskData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GET_NIHILUXDIRTYHPRATIOMASKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NihiluxDirtyHPRatioMaskData = ::System::Void (*)(void*, ::RPG::Client::NihiluxDirtyHPRatioMaskData*, const ::MethodInfo*);
    struct Hook_set_NihiluxDirtyHPRatioMaskData { static constexpr ::std::uintptr_t rva = 0xE35E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NihiluxDirtyHPRatioMaskData"; using Fn = Fn_set_NihiluxDirtyHPRatioMaskData; };
    ::System::Void set_NihiluxDirtyHPRatioMaskData(::RPG::Client::NihiluxDirtyHPRatioMaskData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_NIHILUXDIRTYHPRATIOMASKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NihiluxDirtyHPRatioMaskData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_SET_NIHILUXDIRTYHPRATIOMASKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ForceKillMarkDataProvider* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE35E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ForceKillMarkDataProvider* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ForceKillMarkDataProvider* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE35E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsForceKillMarkValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsForceKillMarkValid { static constexpr ::std::uintptr_t rva = 0xE35EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsForceKillMarkValid"; using Fn = Fn_GetIsForceKillMarkValid; };
    ::System::Boolean GetIsForceKillMarkValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GETISFORCEKILLMARKVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GETISFORCEKILLMARKVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsHpMaskValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsHpMaskValid { static constexpr ::std::uintptr_t rva = 0xE35EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsHpMaskValid"; using Fn = Fn_GetIsHpMaskValid; };
    ::System::Boolean GetIsHpMaskValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GETISHPMASKVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FORCEKILLMARKDATAPROVIDER_GETISHPMASKVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ForceKillMarkDataProvider) == 0x30, "ForceKillMarkDataProvider size mismatch");
static_assert(offsetof(ForceKillMarkDataProvider, m_NihiluxDirtyHPRatioMaskData_k_u_BackingField) == 0x10, "ForceKillMarkDataProvider.m_NihiluxDirtyHPRatioMaskData_k_u_BackingField offset mismatch");
static_assert(offsetof(ForceKillMarkDataProvider, m_StageInvasionMarkData_k_u_BackingField) == 0x18, "ForceKillMarkDataProvider.m_StageInvasionMarkData_k_u_BackingField offset mismatch");
static_assert(offsetof(ForceKillMarkDataProvider, m_MechanicThresholdHPMarkDataContainer_k_u_BackingField) == 0x20, "ForceKillMarkDataProvider.m_MechanicThresholdHPMarkDataContainer_k_u_BackingField offset mismatch");
static_assert(offsetof(ForceKillMarkDataProvider, m_DefaultMarkData_k_u_BackingField) == 0x28, "ForceKillMarkDataProvider.m_DefaultMarkData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
