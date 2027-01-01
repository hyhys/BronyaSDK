#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolvePeriodType.h"

#define RPG_CLIENT_EVOLVEBUILDLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE187180)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE187210)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE187290)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_CLEAR_OFFSET UNITYSDK_OFFSET(0xE1872D0)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_FINISHPERIOD_OFFSET UNITYSDK_OFFSET(0xE187320)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xE1874D0)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xE1874E0)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE1874F0)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_SET_SEASON_OFFSET UNITYSDK_OFFSET(0xE187500)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE187510)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE187520)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_GET_CURPERIOD_OFFSET UNITYSDK_OFFSET(0xE187530)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_GET_STAGEPERIODTYPE_OFFSET UNITYSDK_OFFSET(0xE1875B0)
#define RPG_CLIENT_EVOLVEBUILDLEVEL_GET_STAGEPERIODIDLIST_OFFSET UNITYSDK_OFFSET(0xE1875F0)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StagePeriodIDList = 0x10u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Season_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StagePeriodType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE187180u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE187210u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE187290u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE1872D0u;
    static constexpr ::std::uintptr_t kRva_FinishPeriod = 0xE187320u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xE1874D0u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xE1874E0u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE1874F0u;
    static constexpr ::std::uintptr_t kRva_set_Season = 0xE187500u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xE187510u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xE187520u;
    static constexpr ::std::uintptr_t kRva_get_CurPeriod = 0xE187530u;
    static constexpr ::std::uintptr_t kRva_get_StagePeriodType = 0xE1875B0u;
    static constexpr ::std::uintptr_t kRva_get_StagePeriodIDList = 0xE1875F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildLevel_TypeDefinitionIndex = 66422u;
#pragma pack(push, 1)
class EvolveBuildLevel : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_StagePeriodIDList; // 0x10
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::EvolveBuildSeason m_Season_k_u_BackingField; // 0x20
    ::RPG::GameCore::EvolvePeriodType m_StagePeriodType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDLCMMOPKNG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE187180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDLCMMOPKNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDLCMMOPKNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LDLCMMOPKNG*, ::LFJNNOOOGOH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE187210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LDLCMMOPKNG* a1, ::LFJNNOOOGOH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDLCMMOPKNG*, ::LFJNNOOOGOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE187290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE1872D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishPeriod = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishPeriod { static constexpr ::std::uintptr_t rva = 0xE187320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishPeriod"; using Fn = Fn_FinishPeriod; };
    ::System::Void FinishPeriod(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_FINISHPERIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_FINISHPERIOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xE1874D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xE1874E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE1874F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Season = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_set_Season { static constexpr ::std::uintptr_t rva = 0xE187500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Season"; using Fn = Fn_set_Season; };
    ::System::Void set_Season(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_SET_SEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_SET_SEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xE187510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xE187520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurPeriod = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPeriod { static constexpr ::std::uintptr_t rva = 0xE187530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPeriod"; using Fn = Fn_get_CurPeriod; };
    ::System::UInt32 get_CurPeriod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_GET_CURPERIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_GET_CURPERIOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StagePeriodType = ::RPG::GameCore::EvolvePeriodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StagePeriodType { static constexpr ::std::uintptr_t rva = 0xE1875B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StagePeriodType"; using Fn = Fn_get_StagePeriodType; };
    ::RPG::GameCore::EvolvePeriodType get_StagePeriodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_GET_STAGEPERIODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolvePeriodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_GET_STAGEPERIODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StagePeriodIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StagePeriodIDList { static constexpr ::std::uintptr_t rva = 0xE1875F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StagePeriodIDList"; using Fn = Fn_get_StagePeriodIDList; };
    ::Il2CppList<::System::UInt32>* get_StagePeriodIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVEL_GET_STAGEPERIODIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVEL_GET_STAGEPERIODIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildLevel) == 0x28, "EvolveBuildLevel size mismatch");
static_assert(offsetof(EvolveBuildLevel, m_StagePeriodIDList) == 0x10, "EvolveBuildLevel.m_StagePeriodIDList offset mismatch");
static_assert(offsetof(EvolveBuildLevel, m_LevelID_k_u_BackingField) == 0x18, "EvolveBuildLevel.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildLevel, m_IsFinish_k_u_BackingField) == 0x1C, "EvolveBuildLevel.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildLevel, m_Season_k_u_BackingField) == 0x20, "EvolveBuildLevel.m_Season_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildLevel, m_StagePeriodType) == 0x24, "EvolveBuildLevel.m_StagePeriodType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
