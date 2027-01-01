#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xEACA880)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_MARKDATAS_OFFSET UNITYSDK_OFFSET(0xEACA6E0)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEACA720)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_HASMARK_OFFSET UNITYSDK_OFFSET(0xEACA770)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_CREATE_OFFSET UNITYSDK_OFFSET(0xEACA7F0)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_REFRESH_OFFSET UNITYSDK_OFFSET(0xEACA8C0)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GETISMECHANICTHRESHOLDHPMARKDATA_OFFSET UNITYSDK_OFFSET(0xEACABA0)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_RESET_OFFSET UNITYSDK_OFFSET(0xEACAB30)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_REFRESH_B_7_0_OFFSET UNITYSDK_OFFSET(0xEACAC10)

namespace RPG::Client {
namespace offsets {
struct MechanicThresholdHPMarkDataContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74873u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MechanicThresholdHPMarkDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEACA880u;
    static constexpr ::std::uintptr_t kRva_get_MarkDatas = 0xEACA6E0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEACA720u;
    static constexpr ::std::uintptr_t kRva_get_HasMark = 0xEACA770u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEACA7F0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEACA8C0u;
    static constexpr ::std::uintptr_t kRva_GetIsMechanicThresholdHPMarkData = 0xEACABA0u;
    static constexpr ::std::uintptr_t kRva_m_Reset = 0xEACAB30u;
    static constexpr ::std::uintptr_t kRva_m_Refresh_b_u_7_0 = 0xEACAC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechanicThresholdHPMarkDataContainer_TypeDefinitionIndex = 74873u;
#pragma pack(push, 1)
class MechanicThresholdHPMarkDataContainer : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MechanicThresholdHPMarkDataContainer__u_u_c;
    ::Il2CppList<::RPG::Client::MechanicThresholdHPMarkData*>* m_MechanicThresholdHPMarkDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEACA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MarkDatas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkDatas { static constexpr ::std::uintptr_t rva = 0xEACA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkDatas"; using Fn = Fn_get_MarkDatas; };
    ::Il2CppObject* get_MarkDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_MARKDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_MARKDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEACA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasMark = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMark { static constexpr ::std::uintptr_t rva = 0xEACA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMark"; using Fn = Fn_get_HasMark; };
    ::System::Boolean get_HasMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_HASMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GET_HASMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MechanicThresholdHPMarkDataContainer* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEACA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MechanicThresholdHPMarkDataContainer* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechanicThresholdHPMarkDataContainer* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEACA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsMechanicThresholdHPMarkData = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_GetIsMechanicThresholdHPMarkData { static constexpr ::std::uintptr_t rva = 0xEACABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsMechanicThresholdHPMarkData"; using Fn = Fn_GetIsMechanicThresholdHPMarkData; };
    ::System::Boolean GetIsMechanicThresholdHPMarkData(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GETISMECHANICTHRESHOLDHPMARKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_GETISMECHANICTHRESHOLDHPMARKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Reset { static constexpr ::std::uintptr_t rva = 0xEACAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Reset"; using Fn = Fn_m_Reset; };
    ::System::Void m_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Refresh_b_u_7_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_Refresh_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xEACAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Refresh>b__7_0"; using Fn = Fn_m_Refresh_b_u_7_0; };
    ::System::Void m_Refresh_b_u_7_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_REFRESH_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_REFRESH_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechanicThresholdHPMarkDataContainer) == 0x18, "MechanicThresholdHPMarkDataContainer size mismatch");
static_assert(offsetof(MechanicThresholdHPMarkDataContainer, m_MechanicThresholdHPMarkDatas) == 0x10, "MechanicThresholdHPMarkDataContainer.m_MechanicThresholdHPMarkDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
