#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF6E020)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGEID_OFFSET UNITYSDK_OFFSET(0xEF79D70)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGEID_OFFSET UNITYSDK_OFFSET(0xEF79D80)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGEAREA_OFFSET UNITYSDK_OFFSET(0xEF79D90)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGEAREA_OFFSET UNITYSDK_OFFSET(0xEF79DA0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGELIFE_OFFSET UNITYSDK_OFFSET(0xEF79DB0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGELIFE_OFFSET UNITYSDK_OFFSET(0xEF79DC0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGECOIN_OFFSET UNITYSDK_OFFSET(0xEF79DD0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGECOIN_OFFSET UNITYSDK_OFFSET(0xEF79DE0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGPLANEID_OFFSET UNITYSDK_OFFSET(0xEF79DF0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGPLANEID_OFFSET UNITYSDK_OFFSET(0xEF79E00)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGCOREEQUIPID_OFFSET UNITYSDK_OFFSET(0xEF79E10)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGCOREEQUIPID_OFFSET UNITYSDK_OFFSET(0xEF79E20)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEF79E30)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xEF6C8F0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_TRYGETSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xEF79E80)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CONTAINS_OFFSET UNITYSDK_OFFSET(0xEF79F50)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETALLSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xEF66140)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_ISCHALLENGESTAGEPREMISSIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xEF79FE0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETUNLOCKCHALLENGESTAGEDATA_OFFSET UNITYSDK_OFFSET(0xEF7A180)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETSORTEDNORMALSTAGELIST_OFFSET UNITYSDK_OFFSET(0xEF7A3F0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETMAXUNLOCKSTAGE_OFFSET UNITYSDK_OFFSET(0xEF7A780)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEF6E030)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCFINISHEDSTAGEIDLIST_OFFSET UNITYSDK_OFFSET(0xEF69C00)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCFINISHEDSTAGEID_OFFSET UNITYSDK_OFFSET(0xEF6CAA0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xEF697B0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCDOINGSTAGEID_OFFSET UNITYSDK_OFFSET(0xEF6CF60)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CLEARDOINGSTAGEID_OFFSET UNITYSDK_OFFSET(0xEF6CB20)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirStageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84064u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stageDataMap = 0x10u;
    static constexpr ::std::size_t kField_m_DoingStageArea_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DoingStageCoin_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_DoingStageID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DoingStageLife_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_DoingCoreEquipID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DoingPlaneID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF6E020u;
    static constexpr ::std::uintptr_t kRva_get_DoingStageID = 0xEF79D70u;
    static constexpr ::std::uintptr_t kRva_set_DoingStageID = 0xEF79D80u;
    static constexpr ::std::uintptr_t kRva_get_DoingStageArea = 0xEF79D90u;
    static constexpr ::std::uintptr_t kRva_set_DoingStageArea = 0xEF79DA0u;
    static constexpr ::std::uintptr_t kRva_get_DoingStageLife = 0xEF79DB0u;
    static constexpr ::std::uintptr_t kRva_set_DoingStageLife = 0xEF79DC0u;
    static constexpr ::std::uintptr_t kRva_get_DoingStageCoin = 0xEF79DD0u;
    static constexpr ::std::uintptr_t kRva_set_DoingStageCoin = 0xEF79DE0u;
    static constexpr ::std::uintptr_t kRva_get_DoingPlaneID = 0xEF79DF0u;
    static constexpr ::std::uintptr_t kRva_set_DoingPlaneID = 0xEF79E00u;
    static constexpr ::std::uintptr_t kRva_get_DoingCoreEquipID = 0xEF79E10u;
    static constexpr ::std::uintptr_t kRva_set_DoingCoreEquipID = 0xEF79E20u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEF79E30u;
    static constexpr ::std::uintptr_t kRva_GetStageData = 0xEF6C8F0u;
    static constexpr ::std::uintptr_t kRva_TryGetStageData = 0xEF79E80u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xEF79F50u;
    static constexpr ::std::uintptr_t kRva_GetAllStageData = 0xEF66140u;
    static constexpr ::std::uintptr_t kRva_IsChallengeStagePreMissionUnlock = 0xEF79FE0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockChallengeStageData = 0xEF7A180u;
    static constexpr ::std::uintptr_t kRva_GetSortedNormalStageList = 0xEF7A3F0u;
    static constexpr ::std::uintptr_t kRva_GetMaxUnlockStage = 0xEF7A780u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF6E030u;
    static constexpr ::std::uintptr_t kRva_SyncFinishedStageIDList = 0xEF69C00u;
    static constexpr ::std::uintptr_t kRva_SyncFinishedStageID = 0xEF6CAA0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF697B0u;
    static constexpr ::std::uintptr_t kRva_SyncDoingStageID = 0xEF6CF60u;
    static constexpr ::std::uintptr_t kRva_ClearDoingStageID = 0xEF6CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirStageInfo_TypeDefinitionIndex = 84064u;
#pragma pack(push, 1)
class PixAirStageInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirStageInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PixAir::PixAirStageData*>* _stageDataMap; // 0x10
    ::System::UInt32 m_DoingStageArea_k_u_BackingField; // 0x18
    ::System::UInt32 m_DoingStageCoin_k_u_BackingField; // 0x1C
    ::System::UInt32 m_DoingStageID_k_u_BackingField; // 0x20
    ::System::UInt32 m_DoingStageLife_k_u_BackingField; // 0x24
    ::System::UInt32 m_DoingCoreEquipID_k_u_BackingField; // 0x28
    ::System::UInt32 m_DoingPlaneID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF6E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DoingStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingStageID { static constexpr ::std::uintptr_t rva = 0xEF79D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingStageID"; using Fn = Fn_get_DoingStageID; };
    ::System::UInt32 get_DoingStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoingStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DoingStageID { static constexpr ::std::uintptr_t rva = 0xEF79D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoingStageID"; using Fn = Fn_set_DoingStageID; };
    ::System::Void set_DoingStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoingStageArea = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingStageArea { static constexpr ::std::uintptr_t rva = 0xEF79D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingStageArea"; using Fn = Fn_get_DoingStageArea; };
    ::System::UInt32 get_DoingStageArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoingStageArea = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DoingStageArea { static constexpr ::std::uintptr_t rva = 0xEF79DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoingStageArea"; using Fn = Fn_set_DoingStageArea; };
    ::System::Void set_DoingStageArea(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoingStageLife = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingStageLife { static constexpr ::std::uintptr_t rva = 0xEF79DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingStageLife"; using Fn = Fn_get_DoingStageLife; };
    ::System::UInt32 get_DoingStageLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGELIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGELIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoingStageLife = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DoingStageLife { static constexpr ::std::uintptr_t rva = 0xEF79DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoingStageLife"; using Fn = Fn_set_DoingStageLife; };
    ::System::Void set_DoingStageLife(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGELIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGELIFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoingStageCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingStageCoin { static constexpr ::std::uintptr_t rva = 0xEF79DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingStageCoin"; using Fn = Fn_get_DoingStageCoin; };
    ::System::UInt32 get_DoingStageCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGECOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGSTAGECOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoingStageCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DoingStageCoin { static constexpr ::std::uintptr_t rva = 0xEF79DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoingStageCoin"; using Fn = Fn_set_DoingStageCoin; };
    ::System::Void set_DoingStageCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGSTAGECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoingPlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingPlaneID { static constexpr ::std::uintptr_t rva = 0xEF79DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingPlaneID"; using Fn = Fn_get_DoingPlaneID; };
    ::System::UInt32 get_DoingPlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGPLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGPLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoingPlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DoingPlaneID { static constexpr ::std::uintptr_t rva = 0xEF79E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoingPlaneID"; using Fn = Fn_set_DoingPlaneID; };
    ::System::Void set_DoingPlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGPLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGPLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoingCoreEquipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingCoreEquipID { static constexpr ::std::uintptr_t rva = 0xEF79E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingCoreEquipID"; using Fn = Fn_get_DoingCoreEquipID; };
    ::System::UInt32 get_DoingCoreEquipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGCOREEQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_DOINGCOREEQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoingCoreEquipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DoingCoreEquipID { static constexpr ::std::uintptr_t rva = 0xEF79E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoingCoreEquipID"; using Fn = Fn_set_DoingCoreEquipID; };
    ::System::Void set_DoingCoreEquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGCOREEQUIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SET_DOINGCOREEQUIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEF79E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStageData = ::RPG::Client::PixAir::PixAirStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageData { static constexpr ::std::uintptr_t rva = 0xEF6C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageData"; using Fn = Fn_GetStageData; };
    ::RPG::Client::PixAir::PixAirStageData* GetStageData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETSTAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetStageData = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirStageData**, const ::MethodInfo*);
    struct Hook_TryGetStageData { static constexpr ::std::uintptr_t rva = 0xEF79E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStageData"; using Fn = Fn_TryGetStageData; };
    ::System::Boolean TryGetStageData(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirStageData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_TRYGETSTAGEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirStageData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_TRYGETSTAGEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xEF79F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllStageData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllStageData { static constexpr ::std::uintptr_t rva = 0xEF66140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllStageData"; using Fn = Fn_GetAllStageData; };
    ::Il2CppObject* GetAllStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETALLSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETALLSTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChallengeStagePreMissionUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsChallengeStagePreMissionUnlock { static constexpr ::std::uintptr_t rva = 0xEF79FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeStagePreMissionUnlock"; using Fn = Fn_IsChallengeStagePreMissionUnlock; };
    ::System::Boolean IsChallengeStagePreMissionUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_ISCHALLENGESTAGEPREMISSIONUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_ISCHALLENGESTAGEPREMISSIONUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockChallengeStageData = ::RPG::Client::PixAir::PixAirStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockChallengeStageData { static constexpr ::std::uintptr_t rva = 0xEF7A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockChallengeStageData"; using Fn = Fn_GetUnlockChallengeStageData; };
    ::RPG::Client::PixAir::PixAirStageData* GetUnlockChallengeStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETUNLOCKCHALLENGESTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETUNLOCKCHALLENGESTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedNormalStageList = ::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedNormalStageList { static constexpr ::std::uintptr_t rva = 0xEF7A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedNormalStageList"; using Fn = Fn_GetSortedNormalStageList; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>* GetSortedNormalStageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETSORTEDNORMALSTAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETSORTEDNORMALSTAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxUnlockStage = ::RPG::Client::PixAir::PixAirStageData* (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>*, const ::MethodInfo*);
    struct Hook_GetMaxUnlockStage { static constexpr ::std::uintptr_t rva = 0xEF7A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxUnlockStage"; using Fn = Fn_GetMaxUnlockStage; };
    ::RPG::Client::PixAir::PixAirStageData* GetMaxUnlockStage(::System::UInt32 a1, ::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETMAXUNLOCKSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirStageData* (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::PixAir::PixAirStageData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_GETMAXUNLOCKSTAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF6E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncFinishedStageIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncFinishedStageIDList { static constexpr ::std::uintptr_t rva = 0xEF69C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishedStageIDList"; using Fn = Fn_SyncFinishedStageIDList; };
    ::System::Void SyncFinishedStageIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCFINISHEDSTAGEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCFINISHEDSTAGEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFinishedStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncFinishedStageID { static constexpr ::std::uintptr_t rva = 0xEF6CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishedStageID"; using Fn = Fn_SyncFinishedStageID; };
    ::System::Void SyncFinishedStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCFINISHEDSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCFINISHEDSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NMACHAFCGNI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF697B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NMACHAFCGNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMACHAFCGNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDoingStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncDoingStageID { static constexpr ::std::uintptr_t rva = 0xEF6CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDoingStageID"; using Fn = Fn_SyncDoingStageID; };
    ::System::Void SyncDoingStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCDOINGSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_SYNCDOINGSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDoingStageID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDoingStageID { static constexpr ::std::uintptr_t rva = 0xEF6CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDoingStageID"; using Fn = Fn_ClearDoingStageID; };
    ::System::Void ClearDoingStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CLEARDOINGSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINFO_CLEARDOINGSTAGEID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirStageInfo) == 0x30, "PixAirStageInfo size mismatch");
static_assert(offsetof(PixAirStageInfo, _stageDataMap) == 0x10, "PixAirStageInfo._stageDataMap offset mismatch");
static_assert(offsetof(PixAirStageInfo, m_DoingStageArea_k_u_BackingField) == 0x18, "PixAirStageInfo.m_DoingStageArea_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirStageInfo, m_DoingStageCoin_k_u_BackingField) == 0x1C, "PixAirStageInfo.m_DoingStageCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirStageInfo, m_DoingStageID_k_u_BackingField) == 0x20, "PixAirStageInfo.m_DoingStageID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirStageInfo, m_DoingStageLife_k_u_BackingField) == 0x24, "PixAirStageInfo.m_DoingStageLife_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirStageInfo, m_DoingCoreEquipID_k_u_BackingField) == 0x28, "PixAirStageInfo.m_DoingCoreEquipID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirStageInfo, m_DoingPlaneID_k_u_BackingField) == 0x2C, "PixAirStageInfo.m_DoingPlaneID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
