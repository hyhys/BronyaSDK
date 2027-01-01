#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD694F00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD694CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD694CF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_ICON_OFFSET UNITYSDK_OFFSET(0xD694D00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_ICON_OFFSET UNITYSDK_OFFSET(0xD694D10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_DMGVALUE_OFFSET UNITYSDK_OFFSET(0xD694D20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_DMGVALUE_OFFSET UNITYSDK_OFFSET(0xD694D30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_DMGSTR_OFFSET UNITYSDK_OFFSET(0xD694D40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD694EC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD694ED0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_RATIOTOHIGHESTDMGVALUE_OFFSET UNITYSDK_OFFSET(0xD694EE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_RATIOTOHIGHESTDMGVALUE_OFFSET UNITYSDK_OFFSET(0xD694EF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GETSTAR_OFFSET UNITYSDK_OFFSET(0xD694F30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GETNAME_OFFSET UNITYSDK_OFFSET(0xD695030)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SETDMGVALUE_OFFSET UNITYSDK_OFFSET(0xD6950B0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDmgStatisticsUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78987u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DmgValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarId_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RatioToHighestDmgValue_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD694F00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD694CE0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD694CF0u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xD694D00u;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0xD694D10u;
    static constexpr ::std::uintptr_t kRva_get_DmgValue = 0xD694D20u;
    static constexpr ::std::uintptr_t kRva_set_DmgValue = 0xD694D30u;
    static constexpr ::std::uintptr_t kRva_get_DmgStr = 0xD694D40u;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0xD694EC0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarId = 0xD694ED0u;
    static constexpr ::std::uintptr_t kRva_get_RatioToHighestDmgValue = 0xD694EE0u;
    static constexpr ::std::uintptr_t kRva_set_RatioToHighestDmgValue = 0xD694EF0u;
    static constexpr ::std::uintptr_t kRva_GetStar = 0xD694F30u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xD695030u;
    static constexpr ::std::uintptr_t kRva_SetDmgValue = 0xD6950B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDmgStatisticsUiData_TypeDefinitionIndex = 78987u;
#pragma pack(push, 1)
class IdleLiveDmgStatisticsUiData : public ::Il2CppObject {
public:
    ::System::String* m_Icon_k_u_BackingField; // 0x10
    ::System::Int64 m_DmgValue_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::System::UInt32 m_AvatarId_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Double m_RatioToHighestDmgValue_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD694F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD694CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD694CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xD694D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0xD694D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DmgValue = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DmgValue { static constexpr ::std::uintptr_t rva = 0xD694D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DmgValue"; using Fn = Fn_get_DmgValue; };
    ::System::Int64 get_DmgValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_DMGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_DMGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DmgValue = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_DmgValue { static constexpr ::std::uintptr_t rva = 0xD694D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DmgValue"; using Fn = Fn_set_DmgValue; };
    ::System::Void set_DmgValue(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_DMGVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_DMGVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DmgStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DmgStr { static constexpr ::std::uintptr_t rva = 0xD694D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DmgStr"; using Fn = Fn_get_DmgStr; };
    ::System::String* get_DmgStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_DMGSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_DMGSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0xD694EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarId { static constexpr ::std::uintptr_t rva = 0xD694ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarId"; using Fn = Fn_set_AvatarId; };
    ::System::Void set_AvatarId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RatioToHighestDmgValue = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatioToHighestDmgValue { static constexpr ::std::uintptr_t rva = 0xD694EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatioToHighestDmgValue"; using Fn = Fn_get_RatioToHighestDmgValue; };
    ::System::Double get_RatioToHighestDmgValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_RATIOTOHIGHESTDMGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GET_RATIOTOHIGHESTDMGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RatioToHighestDmgValue = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_RatioToHighestDmgValue { static constexpr ::std::uintptr_t rva = 0xD694EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RatioToHighestDmgValue"; using Fn = Fn_set_RatioToHighestDmgValue; };
    ::System::Void set_RatioToHighestDmgValue(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_RATIOTOHIGHESTDMGVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SET_RATIOTOHIGHESTDMGVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStar { static constexpr ::std::uintptr_t rva = 0xD694F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStar"; using Fn = Fn_GetStar; };
    ::System::UInt32 GetStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GETSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GETSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xD695030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::String* GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDmgValue = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetDmgValue { static constexpr ::std::uintptr_t rva = 0xD6950B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDmgValue"; using Fn = Fn_SetDmgValue; };
    ::System::Void SetDmgValue(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SETDMGVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDMGSTATISTICSUIDATA_SETDMGVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDmgStatisticsUiData) == 0x40, "IdleLiveDmgStatisticsUiData size mismatch");
static_assert(offsetof(IdleLiveDmgStatisticsUiData, m_Icon_k_u_BackingField) == 0x10, "IdleLiveDmgStatisticsUiData.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDmgStatisticsUiData, m_DmgValue_k_u_BackingField) == 0x18, "IdleLiveDmgStatisticsUiData.m_DmgValue_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDmgStatisticsUiData, m_Name_k_u_BackingField) == 0x20, "IdleLiveDmgStatisticsUiData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDmgStatisticsUiData, m_AvatarId_k_u_BackingField) == 0x30, "IdleLiveDmgStatisticsUiData.m_AvatarId_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDmgStatisticsUiData, m_RatioToHighestDmgValue_k_u_BackingField) == 0x38, "IdleLiveDmgStatisticsUiData.m_RatioToHighestDmgValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
