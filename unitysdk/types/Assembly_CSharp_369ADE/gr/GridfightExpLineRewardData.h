#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6B08C0)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_OFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE6B0690)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_SET_OFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xE6B06A0)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CUREXPNUM_OFFSET UNITYSDK_OFFSET(0xE6B06B0)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CUREXPMAXNUM_OFFSET UNITYSDK_OFFSET(0xE6B0700)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_TOTALLEFTEXPNUM_OFFSET UNITYSDK_OFFSET(0xE6B0750)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0xE6B07B0)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE6B0800)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_SEENMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE6B0860)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETNEXTSPECIALREWARDLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE6B0980)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_TAKEREWARDBEFORELEVEL_OFFSET UNITYSDK_OFFSET(0xE6B0AC0)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDCANTAKEBEFORELEVEL_OFFSET UNITYSDK_OFFSET(0xE6B0D50)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDCANTAKEAFTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE6B0E40)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDISNEWAFTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE6B0F20)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_ISREWARDISNEW_OFFSET UNITYSDK_OFFSET(0xE6B1000)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_SETSEENMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE6B10A0)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETCANTAKEREWARDSCORELEVELLIST_OFFSET UNITYSDK_OFFSET(0xE6B1150)
#define RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETTAKENREWARDSCORELEVELLIST_OFFSET UNITYSDK_OFFSET(0xE6B12C0)

namespace RPG::Client {
namespace offsets {
struct GridfightExpLineRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67291u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OfferingRewardData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SeasonId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6B08C0u;
    static constexpr ::std::uintptr_t kRva_get_OfferingRewardData = 0xE6B0690u;
    static constexpr ::std::uintptr_t kRva_set_OfferingRewardData = 0xE6B06A0u;
    static constexpr ::std::uintptr_t kRva_get_CurExpNum = 0xE6B06B0u;
    static constexpr ::std::uintptr_t kRva_get_CurExpMaxNum = 0xE6B0700u;
    static constexpr ::std::uintptr_t kRva_get_TotalLeftExpNum = 0xE6B0750u;
    static constexpr ::std::uintptr_t kRva_get_CurLevel = 0xE6B07B0u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xE6B0800u;
    static constexpr ::std::uintptr_t kRva_get_SeenMaxLevel = 0xE6B0860u;
    static constexpr ::std::uintptr_t kRva_GetNextSpecialRewardLevelConfig = 0xE6B0980u;
    static constexpr ::std::uintptr_t kRva_TakeRewardBeforeLevel = 0xE6B0AC0u;
    static constexpr ::std::uintptr_t kRva_HasRewardCanTakeBeforeLevel = 0xE6B0D50u;
    static constexpr ::std::uintptr_t kRva_HasRewardCanTakeAfterLevel = 0xE6B0E40u;
    static constexpr ::std::uintptr_t kRva_HasRewardIsNewAfterLevel = 0xE6B0F20u;
    static constexpr ::std::uintptr_t kRva_IsRewardIsNew = 0xE6B1000u;
    static constexpr ::std::uintptr_t kRva_SetSeenMaxLevel = 0xE6B10A0u;
    static constexpr ::std::uintptr_t kRva_GetCanTakeRewardScoreLevelList = 0xE6B1150u;
    static constexpr ::std::uintptr_t kRva_GetTakenRewardScoreLevelList = 0xE6B12C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridfightExpLineRewardData_TypeDefinitionIndex = 67291u;
#pragma pack(push, 1)
class GridfightExpLineRewardData : public ::Il2CppObject {
public:
    ::RPG::Client::OfferingRewardData* m_OfferingRewardData_k_u_BackingField; // 0x10
    ::System::UInt32 m_SeasonId; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6B08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OfferingRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfferingRewardData = ::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferingRewardData { static constexpr ::std::uintptr_t rva = 0xE6B0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferingRewardData"; using Fn = Fn_get_OfferingRewardData; };
    ::RPG::Client::OfferingRewardData* get_OfferingRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_OFFERINGREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_OFFERINGREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfferingRewardData = ::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*);
    struct Hook_set_OfferingRewardData { static constexpr ::std::uintptr_t rva = 0xE6B06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferingRewardData"; using Fn = Fn_set_OfferingRewardData; };
    ::System::Void set_OfferingRewardData(::RPG::Client::OfferingRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_SET_OFFERINGREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_SET_OFFERINGREWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurExpNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurExpNum { static constexpr ::std::uintptr_t rva = 0xE6B06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurExpNum"; using Fn = Fn_get_CurExpNum; };
    ::System::UInt32 get_CurExpNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CUREXPNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CUREXPNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurExpMaxNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurExpMaxNum { static constexpr ::std::uintptr_t rva = 0xE6B0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurExpMaxNum"; using Fn = Fn_get_CurExpMaxNum; };
    ::System::UInt32 get_CurExpMaxNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CUREXPMAXNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CUREXPMAXNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalLeftExpNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLeftExpNum { static constexpr ::std::uintptr_t rva = 0xE6B0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLeftExpNum"; using Fn = Fn_get_TotalLeftExpNum; };
    ::System::UInt32 get_TotalLeftExpNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_TOTALLEFTEXPNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_TOTALLEFTEXPNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLevel { static constexpr ::std::uintptr_t rva = 0xE6B07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLevel"; using Fn = Fn_get_CurLevel; };
    ::System::UInt32 get_CurLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CURLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_CURLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xE6B0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeenMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeenMaxLevel { static constexpr ::std::uintptr_t rva = 0xE6B0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeenMaxLevel"; using Fn = Fn_get_SeenMaxLevel; };
    ::System::UInt32 get_SeenMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_SEENMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GET_SEENMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextSpecialRewardLevelConfig = ::RPG::GameCore::OfferingLevelConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextSpecialRewardLevelConfig { static constexpr ::std::uintptr_t rva = 0xE6B0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextSpecialRewardLevelConfig"; using Fn = Fn_GetNextSpecialRewardLevelConfig; };
    ::RPG::GameCore::OfferingLevelConfigRow* GetNextSpecialRewardLevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETNEXTSPECIALREWARDLEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OfferingLevelConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETNEXTSPECIALREWARDLEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeRewardBeforeLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeRewardBeforeLevel { static constexpr ::std::uintptr_t rva = 0xE6B0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeRewardBeforeLevel"; using Fn = Fn_TakeRewardBeforeLevel; };
    ::System::Boolean TakeRewardBeforeLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_TAKEREWARDBEFORELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_TAKEREWARDBEFORELEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRewardCanTakeBeforeLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasRewardCanTakeBeforeLevel { static constexpr ::std::uintptr_t rva = 0xE6B0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardCanTakeBeforeLevel"; using Fn = Fn_HasRewardCanTakeBeforeLevel; };
    ::System::Boolean HasRewardCanTakeBeforeLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDCANTAKEBEFORELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDCANTAKEBEFORELEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRewardCanTakeAfterLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasRewardCanTakeAfterLevel { static constexpr ::std::uintptr_t rva = 0xE6B0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardCanTakeAfterLevel"; using Fn = Fn_HasRewardCanTakeAfterLevel; };
    ::System::Boolean HasRewardCanTakeAfterLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDCANTAKEAFTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDCANTAKEAFTERLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRewardIsNewAfterLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasRewardIsNewAfterLevel { static constexpr ::std::uintptr_t rva = 0xE6B0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardIsNewAfterLevel"; using Fn = Fn_HasRewardIsNewAfterLevel; };
    ::System::Boolean HasRewardIsNewAfterLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDISNEWAFTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_HASREWARDISNEWAFTERLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRewardIsNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRewardIsNew { static constexpr ::std::uintptr_t rva = 0xE6B1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardIsNew"; using Fn = Fn_IsRewardIsNew; };
    ::System::Boolean IsRewardIsNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_ISREWARDISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_ISREWARDISNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenMaxLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeenMaxLevel { static constexpr ::std::uintptr_t rva = 0xE6B10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenMaxLevel"; using Fn = Fn_SetSeenMaxLevel; };
    ::System::Void SetSeenMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_SETSEENMAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_SETSEENMAXLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanTakeRewardScoreLevelList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanTakeRewardScoreLevelList { static constexpr ::std::uintptr_t rva = 0xE6B1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanTakeRewardScoreLevelList"; using Fn = Fn_GetCanTakeRewardScoreLevelList; };
    ::Il2CppList<::System::UInt32>* GetCanTakeRewardScoreLevelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETCANTAKEREWARDSCORELEVELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETCANTAKEREWARDSCORELEVELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTakenRewardScoreLevelList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTakenRewardScoreLevelList { static constexpr ::std::uintptr_t rva = 0xE6B12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTakenRewardScoreLevelList"; using Fn = Fn_GetTakenRewardScoreLevelList; };
    ::Il2CppList<::System::UInt32>* GetTakenRewardScoreLevelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETTAKENREWARDSCORELEVELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEXPLINEREWARDDATA_GETTAKENREWARDSCORELEVELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridfightExpLineRewardData) == 0x20, "GridfightExpLineRewardData size mismatch");
static_assert(offsetof(GridfightExpLineRewardData, m_OfferingRewardData_k_u_BackingField) == 0x10, "GridfightExpLineRewardData.m_OfferingRewardData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridfightExpLineRewardData, m_SeasonId) == 0x18, "GridfightExpLineRewardData.m_SeasonId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
