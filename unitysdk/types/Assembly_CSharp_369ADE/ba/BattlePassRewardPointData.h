#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPRewardStatus.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fd/FDKLOILAJHE.h"

#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA58220)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA58530)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xDA580B0)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISSIMPLE_OFFSET UNITYSDK_OFFSET(0xDA58170)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISOPTION_OFFSET UNITYSDK_OFFSET(0xDA50630)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISFREE_OFFSET UNITYSDK_OFFSET(0xDA581D0)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_TRYGETREWARDID_OFFSET UNITYSDK_OFFSET(0xDA50920)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0xDA50E80)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA51340)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATEDATAFROMITEMUSE_OFFSET UNITYSDK_OFFSET(0xDA58230)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATEFORPLAYERRETURNLOGINREWARD_OFFSET UNITYSDK_OFFSET(0xDA58490)
#define RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CHECKITEMVALIDITY_OFFSET UNITYSDK_OFFSET(0xDA582E0)

namespace RPG::Client {
namespace offsets {
struct BattlePassRewardPointData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_Status = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_OptionItemID = 0x1Cu;
    static constexpr ::std::size_t kField_RewardID = 0x20u;
    static constexpr ::std::uint32_t kStatic_None = 0x6A090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA58220u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA58530u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xDA580B0u;
    static constexpr ::std::uintptr_t kRva_get_IsSimple = 0xDA58170u;
    static constexpr ::std::uintptr_t kRva_get_IsOption = 0xDA50630u;
    static constexpr ::std::uintptr_t kRva_get_IsFree = 0xDA581D0u;
    static constexpr ::std::uintptr_t kRva_TryGetRewardID = 0xDA50920u;
    static constexpr ::std::uintptr_t kRva_UpdateStatus = 0xDA50E80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA51340u;
    static constexpr ::std::uintptr_t kRva_CreateDataFromItemUse = 0xDA58230u;
    static constexpr ::std::uintptr_t kRva_CreateForPlayerReturnLoginReward = 0xDA58490u;
    static constexpr ::std::uintptr_t kRva_m_CheckItemValidity = 0xDA582E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassRewardPointData_TypeDefinitionIndex = 65512u;
#pragma pack(push, 1)
class BattlePassRewardPointData : public ::Il2CppObject {
public:
    ::System::UInt32 Level; // 0x10
    ::RPG::Client::BPRewardStatus Status; // 0x14
    ::FDKLOILAJHE Type; // 0x18
    ::System::UInt32 OptionItemID; // 0x1C
    ::System::UInt32 RewardID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BattlePassRewardPointData** StaticGet_None() noexcept {
        return reinterpret_cast<::RPG::Client::BattlePassRewardPointData**>(::Il2CppClass::GetStaticFieldFromIndex(BattlePassRewardPointData_TypeDefinitionIndex, 0x6A090u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA58220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA58530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xDA580B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSimple = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSimple { static constexpr ::std::uintptr_t rva = 0xDA58170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSimple"; using Fn = Fn_get_IsSimple; };
    ::System::Boolean get_IsSimple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISSIMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISSIMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOption { static constexpr ::std::uintptr_t rva = 0xDA50630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOption"; using Fn = Fn_get_IsOption; };
    ::System::Boolean get_IsOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFree = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFree { static constexpr ::std::uintptr_t rva = 0xDA581D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFree"; using Fn = Fn_get_IsFree; };
    ::System::Boolean get_IsFree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISFREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_GET_ISFREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetRewardID = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetRewardID { static constexpr ::std::uintptr_t rva = 0xDA50920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRewardID"; using Fn = Fn_TryGetRewardID; };
    ::System::Boolean TryGetRewardID(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_TRYGETREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_TRYGETREWARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStatus = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateStatus { static constexpr ::std::uintptr_t rva = 0xDA50E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatus"; using Fn = Fn_UpdateStatus; };
    ::System::Void UpdateStatus(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_UPDATESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_UPDATESTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattlePassRewardPointData* (*)(::System::UInt32, ::FDKLOILAJHE, ::RPG::GameCore::BattlePassLevelRewardRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA51340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattlePassRewardPointData* Create(::System::UInt32 a1, ::FDKLOILAJHE a2, ::RPG::GameCore::BattlePassLevelRewardRow* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattlePassRewardPointData* (*)(::System::UInt32, ::FDKLOILAJHE, ::RPG::GameCore::BattlePassLevelRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDataFromItemUse = ::RPG::Client::BattlePassRewardPointData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDataFromItemUse { static constexpr ::std::uintptr_t rva = 0xDA58230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDataFromItemUse"; using Fn = Fn_CreateDataFromItemUse; };
    static ::RPG::Client::BattlePassRewardPointData* CreateDataFromItemUse(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATEDATAFROMITEMUSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattlePassRewardPointData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATEDATAFROMITEMUSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForPlayerReturnLoginReward = ::RPG::Client::BattlePassRewardPointData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateForPlayerReturnLoginReward { static constexpr ::std::uintptr_t rva = 0xDA58490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForPlayerReturnLoginReward"; using Fn = Fn_CreateForPlayerReturnLoginReward; };
    static ::RPG::Client::BattlePassRewardPointData* CreateForPlayerReturnLoginReward(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATEFORPLAYERRETURNLOGINREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattlePassRewardPointData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CREATEFORPLAYERRETURNLOGINREWARD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckItemValidity = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckItemValidity { static constexpr ::std::uintptr_t rva = 0xDA582E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckItemValidity"; using Fn = Fn_m_CheckItemValidity; };
    static ::System::Boolean m_CheckItemValidity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CHECKITEMVALIDITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSREWARDPOINTDATA_CHECKITEMVALIDITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassRewardPointData) == 0x28, "BattlePassRewardPointData size mismatch");
static_assert(offsetof(BattlePassRewardPointData, Level) == 0x10, "BattlePassRewardPointData.Level offset mismatch");
static_assert(offsetof(BattlePassRewardPointData, Status) == 0x14, "BattlePassRewardPointData.Status offset mismatch");
static_assert(offsetof(BattlePassRewardPointData, Type) == 0x18, "BattlePassRewardPointData.Type offset mismatch");
static_assert(offsetof(BattlePassRewardPointData, OptionItemID) == 0x1C, "BattlePassRewardPointData.OptionItemID offset mismatch");
static_assert(offsetof(BattlePassRewardPointData, RewardID) == 0x20, "BattlePassRewardPointData.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
