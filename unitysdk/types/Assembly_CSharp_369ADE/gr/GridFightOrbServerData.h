#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE538320)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE536260)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE536830)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_UPDATEPRESENT_OFFSET UNITYSDK_OFFSET(0xE5369E0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE536B90)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_HANDLEREMOVEDORB_OFFSET UNITYSDK_OFFSET(0xE5375B0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_HANDLEREMOVEPRESENT_OFFSET UNITYSDK_OFFSET(0xE537660)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORB_OFFSET UNITYSDK_OFFSET(0xE537700)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBCOUNTBYTYPE_OFFSET UNITYSDK_OFFSET(0xE5377C0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBBYUID_OFFSET UNITYSDK_OFFSET(0xE5379C0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBTYPEDATA_OFFSET UNITYSDK_OFFSET(0xE537AB0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBLIST_OFFSET UNITYSDK_OFFSET(0xE537CA0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_CLEARORB_OFFSET UNITYSDK_OFFSET(0xE537E80)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETANDCREATEORBPOSITION_OFFSET UNITYSDK_OFFSET(0xE534D90)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_HASORB_OFFSET UNITYSDK_OFFSET(0xE537FE0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBLIST_OFFSET UNITYSDK_OFFSET(0xE538070)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_PRESENTS_OFFSET UNITYSDK_OFFSET(0xE5380C0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBLISTWITHOUTBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE538150)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBDICT_OFFSET UNITYSDK_OFFSET(0xE5382C0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_ORBDICT_OFFSET UNITYSDK_OFFSET(0xE5382D0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBPOSBYID_OFFSET UNITYSDK_OFFSET(0xE5382E0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_ORBPOSBYID_OFFSET UNITYSDK_OFFSET(0xE5382F0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_PRESENTDICT_OFFSET UNITYSDK_OFFSET(0xE538300)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_PRESENTDICT_OFFSET UNITYSDK_OFFSET(0xE538310)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbServerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67095u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PresentDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OrbDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Collector = 0x20u;
    static constexpr ::std::size_t kField_m_Summarizer = 0x28u;
    static constexpr ::std::size_t kField_m_OrbPosByID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE538320u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE536260u;
    static constexpr int kSlot_SetCollector = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE536830u;
    static constexpr ::std::uintptr_t kRva_UpdatePresent = 0xE5369E0u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE536B90u;
    static constexpr ::std::uintptr_t kRva_HandleRemovedOrb = 0xE5375B0u;
    static constexpr ::std::uintptr_t kRva_HandleRemovePresent = 0xE537660u;
    static constexpr ::std::uintptr_t kRva_GetOrb = 0xE537700u;
    static constexpr ::std::uintptr_t kRva_GetOrbCountByType = 0xE5377C0u;
    static constexpr ::std::uintptr_t kRva_GetOrbByUID = 0xE5379C0u;
    static constexpr ::std::uintptr_t kRva_GetOrbTypeData = 0xE537AB0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrbList = 0xE537CA0u;
    static constexpr ::std::uintptr_t kRva_ClearOrb = 0xE537E80u;
    static constexpr ::std::uintptr_t kRva_GetAndCreateOrbPosition = 0xE534D90u;
    static constexpr ::std::uintptr_t kRva_get_HasOrb = 0xE537FE0u;
    static constexpr ::std::uintptr_t kRva_get_OrbList = 0xE538070u;
    static constexpr ::std::uintptr_t kRva_get_Presents = 0xE5380C0u;
    static constexpr ::std::uintptr_t kRva_get_OrbListWithoutBattleResult = 0xE538150u;
    static constexpr ::std::uintptr_t kRva_get_OrbDict = 0xE5382C0u;
    static constexpr ::std::uintptr_t kRva_set_OrbDict = 0xE5382D0u;
    static constexpr ::std::uintptr_t kRva_get_OrbPosByID = 0xE5382E0u;
    static constexpr ::std::uintptr_t kRva_set_OrbPosByID = 0xE5382F0u;
    static constexpr ::std::uintptr_t kRva_get_PresentDict = 0xE538300u;
    static constexpr ::std::uintptr_t kRva_set_PresentDict = 0xE538310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbServerData_TypeDefinitionIndex = 67095u;
#pragma pack(push, 1)
class GridFightOrbServerData : public ::Il2CppObject {
public:
    using OrbSummarizer = ::RPG::Client::GridFightOrbServerData__OrbSummarizer;
    using PresentBonusResultData = ::RPG::Client::GridFightOrbServerData__PresentBonusResultData;
    using PresentSummarizer = ::RPG::Client::GridFightOrbServerData__PresentSummarizer;
    using OrbAddSummarizer = ::RPG::Client::GridFightOrbServerData__OrbAddSummarizer;
    using u_u_c = ::RPG::Client::GridFightOrbServerData__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::GridFightOrbServerData__u_u_c_u_DisplayClass11_0;
    ::Il2CppObject* m_PresentDict_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OrbDict_k_u_BackingField; // 0x18
    ::FBFODNFGMKG* m_Collector; // 0x20
    ::RPG::Client::GridFightOrbServerData__OrbSummarizer* m_Summarizer; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::HDBLOCLJPOF*>* m_OrbPosByID_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE538320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE536260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCollector(::FBFODNFGMKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE536830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MMEDLCAENAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePresent = ::System::Void (*)(void*, ::PFBCBNMKFAK*, const ::MethodInfo*);
    struct Hook_UpdatePresent { static constexpr ::std::uintptr_t rva = 0xE5369E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePresent"; using Fn = Fn_UpdatePresent; };
    ::System::Void UpdatePresent(::PFBCBNMKFAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_UPDATEPRESENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFBCBNMKFAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_UPDATEPRESENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::DBONCGFHHDN*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE536B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::DBONCGFHHDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBONCGFHHDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleRemovedOrb = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HandleRemovedOrb { static constexpr ::std::uintptr_t rva = 0xE5375B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRemovedOrb"; using Fn = Fn_HandleRemovedOrb; };
    ::System::Void HandleRemovedOrb(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_HANDLEREMOVEDORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_HANDLEREMOVEDORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleRemovePresent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HandleRemovePresent { static constexpr ::std::uintptr_t rva = 0xE537660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRemovePresent"; using Fn = Fn_HandleRemovePresent; };
    ::System::Void HandleRemovePresent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_HANDLEREMOVEPRESENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_HANDLEREMOVEPRESENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrb = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOrb { static constexpr ::std::uintptr_t rva = 0xE537700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrb"; using Fn = Fn_GetOrb; };
    ::System::Void GetOrb(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOrbCountByType = ::System::Int32 (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*);
    struct Hook_GetOrbCountByType { static constexpr ::std::uintptr_t rva = 0xE5377C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrbCountByType"; using Fn = Fn_GetOrbCountByType; };
    ::System::Int32 GetOrbCountByType(::RPG::GameCore::GridFightOrbType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBCOUNTBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBCOUNTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrbByUID = ::RPG::Client::GridFightOrbEntityData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOrbByUID { static constexpr ::std::uintptr_t rva = 0xE5379C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrbByUID"; using Fn = Fn_GetOrbByUID; };
    ::RPG::Client::GridFightOrbEntityData* GetOrbByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightOrbEntityData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrbTypeData = ::RPG::Client::GridFightOrbTypeData* (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*);
    struct Hook_GetOrbTypeData { static constexpr ::std::uintptr_t rva = 0xE537AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrbTypeData"; using Fn = Fn_GetOrbTypeData; };
    ::RPG::Client::GridFightOrbTypeData* GetOrbTypeData(::RPG::GameCore::GridFightOrbType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightOrbTypeData* (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBTYPEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrbList = ::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOrbList { static constexpr ::std::uintptr_t rva = 0xE537CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrbList"; using Fn = Fn_m_GetOrbList; };
    ::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* m_GetOrbList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETORBLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearOrb = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOrb { static constexpr ::std::uintptr_t rva = 0xE537E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOrb"; using Fn = Fn_ClearOrb; };
    ::System::Void ClearOrb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_CLEARORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_CLEARORB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAndCreateOrbPosition = ::HDBLOCLJPOF* (*)(void*, ::System::UInt32, ::System::Double, ::System::Double, ::System::Double, ::Il2CppList<::HDBLOCLJPOF*>*, const ::MethodInfo*);
    struct Hook_GetAndCreateOrbPosition { static constexpr ::std::uintptr_t rva = 0xE534D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAndCreateOrbPosition"; using Fn = Fn_GetAndCreateOrbPosition; };
    ::HDBLOCLJPOF* GetAndCreateOrbPosition(::System::UInt32 a1, ::System::Double a2, ::System::Double a3, ::System::Double a4, ::Il2CppList<::HDBLOCLJPOF*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETANDCREATEORBPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDBLOCLJPOF* (*)(void*, ::System::UInt32, ::System::Double, ::System::Double, ::System::Double, ::Il2CppList<::HDBLOCLJPOF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GETANDCREATEORBPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_HasOrb = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOrb { static constexpr ::std::uintptr_t rva = 0xE537FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOrb"; using Fn = Fn_get_HasOrb; };
    ::System::Boolean get_HasOrb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_HASORB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_HASORB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrbList = ::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbList { static constexpr ::std::uintptr_t rva = 0xE538070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbList"; using Fn = Fn_get_OrbList; };
    ::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* get_OrbList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Presents = ::Il2CppList<::RPG::Client::GridFightPresentEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Presents { static constexpr ::std::uintptr_t rva = 0xE5380C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Presents"; using Fn = Fn_get_Presents; };
    ::Il2CppList<::RPG::Client::GridFightPresentEntity*>* get_Presents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_PRESENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPresentEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_PRESENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrbListWithoutBattleResult = ::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbListWithoutBattleResult { static constexpr ::std::uintptr_t rva = 0xE538150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbListWithoutBattleResult"; using Fn = Fn_get_OrbListWithoutBattleResult; };
    ::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* get_OrbListWithoutBattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBLISTWITHOUTBATTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightOrbEntityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBLISTWITHOUTBATTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrbDict = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbDict { static constexpr ::std::uintptr_t rva = 0xE5382C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbDict"; using Fn = Fn_get_OrbDict; };
    ::Il2CppObject* get_OrbDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrbDict = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OrbDict { static constexpr ::std::uintptr_t rva = 0xE5382D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrbDict"; using Fn = Fn_set_OrbDict; };
    ::System::Void set_OrbDict(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_ORBDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_ORBDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrbPosByID = ::Il2CppDictionary<::System::UInt32, ::HDBLOCLJPOF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbPosByID { static constexpr ::std::uintptr_t rva = 0xE5382E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbPosByID"; using Fn = Fn_get_OrbPosByID; };
    ::Il2CppDictionary<::System::UInt32, ::HDBLOCLJPOF*>* get_OrbPosByID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBPOSBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::HDBLOCLJPOF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_ORBPOSBYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrbPosByID = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::HDBLOCLJPOF*>*, const ::MethodInfo*);
    struct Hook_set_OrbPosByID { static constexpr ::std::uintptr_t rva = 0xE5382F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrbPosByID"; using Fn = Fn_set_OrbPosByID; };
    ::System::Void set_OrbPosByID(::Il2CppDictionary<::System::UInt32, ::HDBLOCLJPOF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_ORBPOSBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::HDBLOCLJPOF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_ORBPOSBYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresentDict = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresentDict { static constexpr ::std::uintptr_t rva = 0xE538300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresentDict"; using Fn = Fn_get_PresentDict; };
    ::Il2CppObject* get_PresentDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_PRESENTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_GET_PRESENTDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresentDict = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PresentDict { static constexpr ::std::uintptr_t rva = 0xE538310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresentDict"; using Fn = Fn_set_PresentDict; };
    ::System::Void set_PresentDict(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_PRESENTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_SET_PRESENTDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbServerData) == 0x38, "GridFightOrbServerData size mismatch");
static_assert(offsetof(GridFightOrbServerData, m_PresentDict_k_u_BackingField) == 0x10, "GridFightOrbServerData.m_PresentDict_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightOrbServerData, m_OrbDict_k_u_BackingField) == 0x18, "GridFightOrbServerData.m_OrbDict_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightOrbServerData, m_Collector) == 0x20, "GridFightOrbServerData.m_Collector offset mismatch");
static_assert(offsetof(GridFightOrbServerData, m_Summarizer) == 0x28, "GridFightOrbServerData.m_Summarizer offset mismatch");
static_assert(offsetof(GridFightOrbServerData, m_OrbPosByID_k_u_BackingField) == 0x30, "GridFightOrbServerData.m_OrbPosByID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
