#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD7800F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_TIER_OFFSET UNITYSDK_OFFSET(0xD7804E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xD7804F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD780500)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD780510)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD780520)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_UPGRADETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xD780530)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_POSITIONRATIO_OFFSET UNITYSDK_OFFSET(0xD780540)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_ISREACHED_OFFSET UNITYSDK_OFFSET(0xD780550)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowBuffNodeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87578u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentBuffLv = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PositionRatio_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Tier_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UpgradeThreshold_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7800F0u;
    static constexpr ::std::uintptr_t kRva_get_Tier = 0xD7804E0u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xD7804F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD780500u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD780510u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD780520u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeThreshold = 0xD780530u;
    static constexpr ::std::uintptr_t kRva_get_PositionRatio = 0xD780540u;
    static constexpr ::std::uintptr_t kRva_get_IsReached = 0xD780550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowBuffNodeViewModel_TypeDefinitionIndex = 87578u;
#pragma pack(push, 1)
class RealityShowBuffNodeViewModel : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CurrentBuffLv; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::System::String* m_Desc_k_u_BackingField; // 0x20
    ::System::Single m_PositionRatio_k_u_BackingField; // 0x28
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_Tier_k_u_BackingField; // 0x30
    ::System::UInt32 m_UpgradeThreshold_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAIHLAFFGMC*, ::Il2CppObject*, ::MGFFCMONLJG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7800F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAIHLAFFGMC* a1, ::Il2CppObject* a2, ::MGFFCMONLJG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAIHLAFFGMC*, ::Il2CppObject*, ::MGFFCMONLJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Tier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tier { static constexpr ::std::uintptr_t rva = 0xD7804E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tier"; using Fn = Fn_get_Tier; };
    ::System::UInt32 get_Tier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_TIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_TIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xD7804F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD780500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD780510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD780520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradeThreshold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeThreshold { static constexpr ::std::uintptr_t rva = 0xD780530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeThreshold"; using Fn = Fn_get_UpgradeThreshold; };
    ::System::UInt32 get_UpgradeThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_UPGRADETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_UPGRADETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositionRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionRatio { static constexpr ::std::uintptr_t rva = 0xD780540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionRatio"; using Fn = Fn_get_PositionRatio; };
    ::System::Single get_PositionRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_POSITIONRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_POSITIONRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReached { static constexpr ::std::uintptr_t rva = 0xD780550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReached"; using Fn = Fn_get_IsReached; };
    ::System::Boolean get_IsReached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_ISREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBUFFNODEVIEWMODEL_GET_ISREACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowBuffNodeViewModel) == 0x48, "RealityShowBuffNodeViewModel size mismatch");
static_assert(offsetof(RealityShowBuffNodeViewModel, m_CurrentBuffLv) == 0x10, "RealityShowBuffNodeViewModel.m_CurrentBuffLv offset mismatch");
static_assert(offsetof(RealityShowBuffNodeViewModel, m_IconPath_k_u_BackingField) == 0x18, "RealityShowBuffNodeViewModel.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBuffNodeViewModel, m_Desc_k_u_BackingField) == 0x20, "RealityShowBuffNodeViewModel.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBuffNodeViewModel, m_PositionRatio_k_u_BackingField) == 0x28, "RealityShowBuffNodeViewModel.m_PositionRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBuffNodeViewModel, m_BuffID_k_u_BackingField) == 0x2C, "RealityShowBuffNodeViewModel.m_BuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBuffNodeViewModel, m_Tier_k_u_BackingField) == 0x30, "RealityShowBuffNodeViewModel.m_Tier_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBuffNodeViewModel, m_UpgradeThreshold_k_u_BackingField) == 0x34, "RealityShowBuffNodeViewModel.m_UpgradeThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBuffNodeViewModel, m_Name_k_u_BackingField) == 0x38, "RealityShowBuffNodeViewModel.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
