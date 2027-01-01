#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSEASON_CTOR_OFFSET UNITYSDK_OFFSET(0xE608890)
#define RPG_CLIENT_GRIDFIGHTSEASON_GETROLESBYTRAIT_OFFSET UNITYSDK_OFFSET(0xE609790)
#define RPG_CLIENT_GRIDFIGHTSEASON_GETEQUIPBYTRAIT_OFFSET UNITYSDK_OFFSET(0xE609DF0)
#define RPG_CLIENT_GRIDFIGHTSEASON_GETFURTHESTTUTORIALSTAGEID_OFFSET UNITYSDK_OFFSET(0xE609600)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONTRAIT_OFFSET UNITYSDK_OFFSET(0xE609EA0)
#define RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONTRAIT_OFFSET UNITYSDK_OFFSET(0xE609EB0)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONDIVISION_OFFSET UNITYSDK_OFFSET(0xE609EC0)
#define RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONDIVISION_OFFSET UNITYSDK_OFFSET(0xE609ED0)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONPORTALLIST_OFFSET UNITYSDK_OFFSET(0xE609EE0)
#define RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONPORTALLIST_OFFSET UNITYSDK_OFFSET(0xE609EF0)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_FURTHESTTUTORIALSTAGEID_OFFSET UNITYSDK_OFFSET(0xE609F00)
#define RPG_CLIENT_GRIDFIGHTSEASON_SET_FURTHESTTUTORIALSTAGEID_OFFSET UNITYSDK_OFFSET(0xE609F10)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_CUROFFERINGID_OFFSET UNITYSDK_OFFSET(0xE609F20)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE60A030)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_TIMELIMITREWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0xE60A220)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xE60A340)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE60A460)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_META_OFFSET UNITYSDK_OFFSET(0xE609FC0)
#define RPG_CLIENT_GRIDFIGHTSEASON_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE60A0C0)

namespace RPG::Client {
namespace offsets {
struct GridFightSeason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68098u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SeasonTrait_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SeasonDivision_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SeasonPortalList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SubSeasonID = 0x28u;
    static constexpr ::std::size_t kField_m_FurthestTutorialStageId_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SeasonID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE608890u;
    static constexpr ::std::uintptr_t kRva_GetRolesByTrait = 0xE609790u;
    static constexpr ::std::uintptr_t kRva_GetEquipByTrait = 0xE609DF0u;
    static constexpr ::std::uintptr_t kRva_m_GetFurthestTutorialStageId = 0xE609600u;
    static constexpr ::std::uintptr_t kRva_get_SeasonTrait = 0xE609EA0u;
    static constexpr ::std::uintptr_t kRva_set_SeasonTrait = 0xE609EB0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonDivision = 0xE609EC0u;
    static constexpr ::std::uintptr_t kRva_set_SeasonDivision = 0xE609ED0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonPortalList = 0xE609EE0u;
    static constexpr ::std::uintptr_t kRva_set_SeasonPortalList = 0xE609EF0u;
    static constexpr ::std::uintptr_t kRva_get_FurthestTutorialStageId = 0xE609F00u;
    static constexpr ::std::uintptr_t kRva_set_FurthestTutorialStageId = 0xE609F10u;
    static constexpr ::std::uintptr_t kRva_get_CurOfferingID = 0xE609F20u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xE60A030u;
    static constexpr ::std::uintptr_t kRva_get_TimeLimitRewardConfigID = 0xE60A220u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xE60A340u;
    static constexpr ::std::uintptr_t kRva_get_SeasonUID = 0xE60A460u;
    static constexpr ::std::uintptr_t kRva_get_u_Meta = 0xE609FC0u;
    static constexpr ::std::uintptr_t kRva_get_u_ScheduleData = 0xE60A0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeason_TypeDefinitionIndex = 68098u;
#pragma pack(push, 1)
class GridFightSeason : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSeason__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::GridFightSeason__u_u_c_u_DisplayClass0_0;
    ::RPG::Client::GridFightSeasonTrait* m_SeasonTrait_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightSeasonDivision* m_SeasonDivision_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_SeasonPortalList_k_u_BackingField; // 0x20
    ::System::UInt32 m_SubSeasonID; // 0x28
    ::System::Int32 m_FurthestTutorialStageId_k_u_BackingField; // 0x2C
    ::System::UInt32 m_SeasonID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE608890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRolesByTrait = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolesByTrait { static constexpr ::std::uintptr_t rva = 0xE609790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRolesByTrait"; using Fn = Fn_GetRolesByTrait; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* GetRolesByTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GETROLESBYTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GETROLESBYTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipByTrait = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipByTrait { static constexpr ::std::uintptr_t rva = 0xE609DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipByTrait"; using Fn = Fn_GetEquipByTrait; };
    ::RPG::Client::GridFightEquipItemConfig* GetEquipByTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GETEQUIPBYTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GETEQUIPBYTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFurthestTutorialStageId = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFurthestTutorialStageId { static constexpr ::std::uintptr_t rva = 0xE609600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFurthestTutorialStageId"; using Fn = Fn_m_GetFurthestTutorialStageId; };
    ::System::Int32 m_GetFurthestTutorialStageId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GETFURTHESTTUTORIALSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GETFURTHESTTUTORIALSTAGEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonTrait = ::RPG::Client::GridFightSeasonTrait* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonTrait { static constexpr ::std::uintptr_t rva = 0xE609EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonTrait"; using Fn = Fn_get_SeasonTrait; };
    ::RPG::Client::GridFightSeasonTrait* get_SeasonTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeasonTrait* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonTrait = ::System::Void (*)(void*, ::RPG::Client::GridFightSeasonTrait*, const ::MethodInfo*);
    struct Hook_set_SeasonTrait { static constexpr ::std::uintptr_t rva = 0xE609EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonTrait"; using Fn = Fn_set_SeasonTrait; };
    ::System::Void set_SeasonTrait(::RPG::Client::GridFightSeasonTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSeasonTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonDivision = ::RPG::Client::GridFightSeasonDivision* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonDivision { static constexpr ::std::uintptr_t rva = 0xE609EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonDivision"; using Fn = Fn_get_SeasonDivision; };
    ::RPG::Client::GridFightSeasonDivision* get_SeasonDivision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONDIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeasonDivision* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONDIVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonDivision = ::System::Void (*)(void*, ::RPG::Client::GridFightSeasonDivision*, const ::MethodInfo*);
    struct Hook_set_SeasonDivision { static constexpr ::std::uintptr_t rva = 0xE609ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonDivision"; using Fn = Fn_set_SeasonDivision; };
    ::System::Void set_SeasonDivision(::RPG::Client::GridFightSeasonDivision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONDIVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSeasonDivision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONDIVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonPortalList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonPortalList { static constexpr ::std::uintptr_t rva = 0xE609EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonPortalList"; using Fn = Fn_get_SeasonPortalList; };
    ::Il2CppList<::System::UInt32>* get_SeasonPortalList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONPORTALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONPORTALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonPortalList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SeasonPortalList { static constexpr ::std::uintptr_t rva = 0xE609EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonPortalList"; using Fn = Fn_set_SeasonPortalList; };
    ::System::Void set_SeasonPortalList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONPORTALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_SET_SEASONPORTALLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FurthestTutorialStageId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FurthestTutorialStageId { static constexpr ::std::uintptr_t rva = 0xE609F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FurthestTutorialStageId"; using Fn = Fn_get_FurthestTutorialStageId; };
    ::System::Int32 get_FurthestTutorialStageId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_FURTHESTTUTORIALSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_FURTHESTTUTORIALSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FurthestTutorialStageId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FurthestTutorialStageId { static constexpr ::std::uintptr_t rva = 0xE609F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FurthestTutorialStageId"; using Fn = Fn_set_FurthestTutorialStageId; };
    ::System::Void set_FurthestTutorialStageId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_SET_FURTHESTTUTORIALSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_SET_FURTHESTTUTORIALSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurOfferingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurOfferingID { static constexpr ::std::uintptr_t rva = 0xE609F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurOfferingID"; using Fn = Fn_get_CurOfferingID; };
    ::System::UInt32 get_CurOfferingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_CUROFFERINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_CUROFFERINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xE60A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeLimitRewardConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeLimitRewardConfigID { static constexpr ::std::uintptr_t rva = 0xE60A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeLimitRewardConfigID"; using Fn = Fn_get_TimeLimitRewardConfigID; };
    ::System::UInt32 get_TimeLimitRewardConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_TIMELIMITREWARDCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_TIMELIMITREWARDCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xE60A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeasonUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE60A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonUID"; using Fn = Fn_get_SeasonUID; };
    ::System::UInt32 get_SeasonUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_SEASONUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Meta = ::RPG::GameCore::GridFightSeasonModuleConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Meta { static constexpr ::std::uintptr_t rva = 0xE609FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Meta"; using Fn = Fn_get_u_Meta; };
    ::RPG::GameCore::GridFightSeasonModuleConfigRow* get_u_Meta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_META_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSeasonModuleConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_META_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ScheduleData { static constexpr ::std::uintptr_t rva = 0xE60A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ScheduleData"; using Fn = Fn_get_u_ScheduleData; };
    ::RPG::Client::ScheduleData* get_u_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeason) == 0x38, "GridFightSeason size mismatch");
static_assert(offsetof(GridFightSeason, m_SeasonTrait_k_u_BackingField) == 0x10, "GridFightSeason.m_SeasonTrait_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSeason, m_SeasonDivision_k_u_BackingField) == 0x18, "GridFightSeason.m_SeasonDivision_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSeason, m_SeasonPortalList_k_u_BackingField) == 0x20, "GridFightSeason.m_SeasonPortalList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSeason, m_SubSeasonID) == 0x28, "GridFightSeason.m_SubSeasonID offset mismatch");
static_assert(offsetof(GridFightSeason, m_FurthestTutorialStageId_k_u_BackingField) == 0x2C, "GridFightSeason.m_FurthestTutorialStageId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSeason, m_SeasonID) == 0x30, "GridFightSeason.m_SeasonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
