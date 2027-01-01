#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E64A0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3E6520)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_SYNC_OFFSET UNITYSDK_OFFSET(0xF3E65C0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETAREA_OFFSET UNITYSDK_OFFSET(0xF3E6BB0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETPERMANENTGUIDEAREAS_OFFSET UNITYSDK_OFFSET(0xF3E6C40)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETSEASONGUIDEAREAS_OFFSET UNITYSDK_OFFSET(0xF3E6EB0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETUNLOCKEDANDUNFINISHEDSEASONGUIDEAREAS_OFFSET UNITYSDK_OFFSET(0xF3E70E0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALAREAS_OFFSET UNITYSDK_OFFSET(0xF3E7320)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALDIVISIONAREAS_OFFSET UNITYSDK_OFFSET(0xF3E75F0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETWEEKCHALLENGEAREAS_OFFSET UNITYSDK_OFFSET(0xF3E7870)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETWEEKCHALLENGEDIVISIONAREAS_OFFSET UNITYSDK_OFFSET(0xF3E7B30)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALAREABYDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF3E7DA0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISPERMANENTGUIDEAREASPASSED_OFFSET UNITYSDK_OFFSET(0xF3E80B0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISSEASONGUIDEAREASPASSED_OFFSET UNITYSDK_OFFSET(0xF3E8240)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETPASSEDSEASONGUIDEAREACOUNT_OFFSET UNITYSDK_OFFSET(0xF3E83D0)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISANYFORMALAREAPASSED_OFFSET UNITYSDK_OFFSET(0xF3E8570)
#define RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETORCREATEDATAITEM_OFFSET UNITYSDK_OFFSET(0xF3E6A40)

namespace RPG::Client {
namespace offsets {
struct RogueTournAreaCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70639u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaDataItems = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E64A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3E6520u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3E65C0u;
    static constexpr ::std::uintptr_t kRva_GetArea = 0xF3E6BB0u;
    static constexpr ::std::uintptr_t kRva_GetPermanentGuideAreas = 0xF3E6C40u;
    static constexpr ::std::uintptr_t kRva_GetSeasonGuideAreas = 0xF3E6EB0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedAndUnfinishedSeasonGuideAreas = 0xF3E70E0u;
    static constexpr ::std::uintptr_t kRva_GetFormalAreas = 0xF3E7320u;
    static constexpr ::std::uintptr_t kRva_GetFormalDivisionAreas = 0xF3E75F0u;
    static constexpr ::std::uintptr_t kRva_GetWeekChallengeAreas = 0xF3E7870u;
    static constexpr ::std::uintptr_t kRva_GetWeekChallengeDivisionAreas = 0xF3E7B30u;
    static constexpr ::std::uintptr_t kRva_GetFormalAreaByDifficulty = 0xF3E7DA0u;
    static constexpr ::std::uintptr_t kRva_IsPermanentGuideAreasPassed = 0xF3E80B0u;
    static constexpr ::std::uintptr_t kRva_IsSeasonGuideAreasPassed = 0xF3E8240u;
    static constexpr ::std::uintptr_t kRva_GetPassedSeasonGuideAreaCount = 0xF3E83D0u;
    static constexpr ::std::uintptr_t kRva_IsAnyFormalAreaPassed = 0xF3E8570u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateDataItem = 0xF3E6A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAreaCollection_TypeDefinitionIndex = 70639u;
#pragma pack(push, 1)
class RogueTournAreaCollection : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournAreaDataItem*>* m_AreaDataItems; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3E6520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3E65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetArea = ::RPG::Client::RogueTournAreaDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetArea { static constexpr ::std::uintptr_t rva = 0xF3E6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArea"; using Fn = Fn_GetArea; };
    ::RPG::Client::RogueTournAreaDataItem* GetArea(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPermanentGuideAreas = ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPermanentGuideAreas { static constexpr ::std::uintptr_t rva = 0xF3E6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPermanentGuideAreas"; using Fn = Fn_GetPermanentGuideAreas; };
    ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* GetPermanentGuideAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETPERMANENTGUIDEAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETPERMANENTGUIDEAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSeasonGuideAreas = ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_GetSeasonGuideAreas { static constexpr ::std::uintptr_t rva = 0xF3E6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonGuideAreas"; using Fn = Fn_GetSeasonGuideAreas; };
    ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* GetSeasonGuideAreas(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETSEASONGUIDEAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETSEASONGUIDEAREAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockedAndUnfinishedSeasonGuideAreas = ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_GetUnlockedAndUnfinishedSeasonGuideAreas { static constexpr ::std::uintptr_t rva = 0xF3E70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedAndUnfinishedSeasonGuideAreas"; using Fn = Fn_GetUnlockedAndUnfinishedSeasonGuideAreas; };
    ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* GetUnlockedAndUnfinishedSeasonGuideAreas(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETUNLOCKEDANDUNFINISHEDSEASONGUIDEAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETUNLOCKEDANDUNFINISHEDSEASONGUIDEAREAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormalAreas = ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFormalAreas { static constexpr ::std::uintptr_t rva = 0xF3E7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormalAreas"; using Fn = Fn_GetFormalAreas; };
    ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* GetFormalAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormalDivisionAreas = ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFormalDivisionAreas { static constexpr ::std::uintptr_t rva = 0xF3E75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormalDivisionAreas"; using Fn = Fn_GetFormalDivisionAreas; };
    ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* GetFormalDivisionAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALDIVISIONAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALDIVISIONAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWeekChallengeAreas = ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWeekChallengeAreas { static constexpr ::std::uintptr_t rva = 0xF3E7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeekChallengeAreas"; using Fn = Fn_GetWeekChallengeAreas; };
    ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* GetWeekChallengeAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETWEEKCHALLENGEAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETWEEKCHALLENGEAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWeekChallengeDivisionAreas = ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWeekChallengeDivisionAreas { static constexpr ::std::uintptr_t rva = 0xF3E7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeekChallengeDivisionAreas"; using Fn = Fn_GetWeekChallengeDivisionAreas; };
    ::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* GetWeekChallengeDivisionAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETWEEKCHALLENGEDIVISIONAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournAreaDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETWEEKCHALLENGEDIVISIONAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormalAreaByDifficulty = ::RPG::Client::RogueTournAreaDataItem* (*)(void*, ::RPG::GameCore::RogueTournDifficultyType, const ::MethodInfo*);
    struct Hook_GetFormalAreaByDifficulty { static constexpr ::std::uintptr_t rva = 0xF3E7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormalAreaByDifficulty"; using Fn = Fn_GetFormalAreaByDifficulty; };
    ::RPG::Client::RogueTournAreaDataItem* GetFormalAreaByDifficulty(::RPG::GameCore::RogueTournDifficultyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALAREABYDIFFICULTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaDataItem* (*)(void*, ::RPG::GameCore::RogueTournDifficultyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETFORMALAREABYDIFFICULTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPermanentGuideAreasPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPermanentGuideAreasPassed { static constexpr ::std::uintptr_t rva = 0xF3E80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPermanentGuideAreasPassed"; using Fn = Fn_IsPermanentGuideAreasPassed; };
    ::System::Boolean IsPermanentGuideAreasPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISPERMANENTGUIDEAREASPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISPERMANENTGUIDEAREASPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSeasonGuideAreasPassed = ::System::Boolean (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_IsSeasonGuideAreasPassed { static constexpr ::std::uintptr_t rva = 0xF3E8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSeasonGuideAreasPassed"; using Fn = Fn_IsSeasonGuideAreasPassed; };
    ::System::Boolean IsSeasonGuideAreasPassed(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISSEASONGUIDEAREASPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISSEASONGUIDEAREASPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPassedSeasonGuideAreaCount = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_GetPassedSeasonGuideAreaCount { static constexpr ::std::uintptr_t rva = 0xF3E83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassedSeasonGuideAreaCount"; using Fn = Fn_GetPassedSeasonGuideAreaCount; };
    ::System::UInt32 GetPassedSeasonGuideAreaCount(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETPASSEDSEASONGUIDEAREACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETPASSEDSEASONGUIDEAREACOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAnyFormalAreaPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyFormalAreaPassed { static constexpr ::std::uintptr_t rva = 0xF3E8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyFormalAreaPassed"; using Fn = Fn_IsAnyFormalAreaPassed; };
    ::System::Boolean IsAnyFormalAreaPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISANYFORMALAREAPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_ISANYFORMALAREAPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOrCreateDataItem = ::RPG::Client::RogueTournAreaDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrCreateDataItem { static constexpr ::std::uintptr_t rva = 0xF3E6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateDataItem"; using Fn = Fn_m_GetOrCreateDataItem; };
    ::RPG::Client::RogueTournAreaDataItem* m_GetOrCreateDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETORCREATEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREACOLLECTION_GETORCREATEDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAreaCollection) == 0x18, "RogueTournAreaCollection size mismatch");
static_assert(offsetof(RogueTournAreaCollection, m_AreaDataItems) == 0x10, "RogueTournAreaCollection.m_AreaDataItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
