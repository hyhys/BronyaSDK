#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESSKILLPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF01CB80)
#define RPG_CLIENT_PLANETFESSKILLPHASE_CREATE_OFFSET UNITYSDK_OFFSET(0xF01CB20)
#define RPG_CLIENT_PLANETFESSKILLPHASE_SETPASTPHASE_OFFSET UNITYSDK_OFFSET(0xF01CB90)
#define RPG_CLIENT_PLANETFESSKILLPHASE_ADDUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xF01CBE0)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETLOCKREASON_OFFSET UNITYSDK_OFFSET(0xF01B260)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF01B490)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETISFINISH_OFFSET UNITYSDK_OFFSET(0xF01CD00)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETFINISHPROGRESS_OFFSET UNITYSDK_OFFSET(0xF01CE60)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETALLDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF01D000)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETSKILLCOUNT_OFFSET UNITYSDK_OFFSET(0xF01D2C0)
#define RPG_CLIENT_PLANETFESSKILLPHASE_HASSKILL_OFFSET UNITYSDK_OFFSET(0xF01D310)
#define RPG_CLIENT_PLANETFESSKILLPHASE_PASTPHASEHASSKILL_OFFSET UNITYSDK_OFFSET(0xF01D430)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_ID_OFFSET UNITYSDK_OFFSET(0xF01D520)
#define RPG_CLIENT_PLANETFESSKILLPHASE_SET_ID_OFFSET UNITYSDK_OFFSET(0xF01D530)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF01D540)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_UNLOCKIDS_OFFSET UNITYSDK_OFFSET(0xF01D5A0)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF01D640)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASPASTPHASE_OFFSET UNITYSDK_OFFSET(0xF01D4D0)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xF01D700)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_SHOWNUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF01D770)
#define RPG_CLIENT_PLANETFESSKILLPHASE_SET_SHOWNUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF01D850)

namespace RPG::Client {
namespace offsets {
struct PlanetFesSkillPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69765u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PastPhase = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayDatas = 0x18u;
    static constexpr ::std::size_t kField_m_Skills = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockDatas = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF01CB80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF01CB20u;
    static constexpr ::std::uintptr_t kRva_SetPastPhase = 0xF01CB90u;
    static constexpr ::std::uintptr_t kRva_AddUnlockData = 0xF01CBE0u;
    static constexpr ::std::uintptr_t kRva_GetLockReason = 0xF01B260u;
    static constexpr ::std::uintptr_t kRva_GetIsUnlock = 0xF01B490u;
    static constexpr ::std::uintptr_t kRva_GetIsFinish = 0xF01CD00u;
    static constexpr ::std::uintptr_t kRva_GetFinishProgress = 0xF01CE60u;
    static constexpr ::std::uintptr_t kRva_GetAllDisplayData = 0xF01D000u;
    static constexpr ::std::uintptr_t kRva_GetSkillCount = 0xF01D2C0u;
    static constexpr ::std::uintptr_t kRva_HasSkill = 0xF01D310u;
    static constexpr ::std::uintptr_t kRva_PastPhaseHasSkill = 0xF01D430u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF01D520u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF01D530u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF01D540u;
    static constexpr ::std::uintptr_t kRva_get_UnlockIDs = 0xF01D5A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF01D640u;
    static constexpr ::std::uintptr_t kRva_get_HasPastPhase = 0xF01D4D0u;
    static constexpr ::std::uintptr_t kRva_get_HasLockCondition = 0xF01D700u;
    static constexpr ::std::uintptr_t kRva_get_ShownUnlockAnim = 0xF01D770u;
    static constexpr ::std::uintptr_t kRva_set_ShownUnlockAnim = 0xF01D850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSkillPhase_TypeDefinitionIndex = 69765u;
#pragma pack(push, 1)
class PlanetFesSkillPhase : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesSkillPhase* m_PastPhase; // 0x10
    ::Il2CppList<::RPG::Client::PlanetFesSkillBuffDisplayData*>* m_DisplayDatas; // 0x18
    ::Il2CppList<::RPG::Client::PlanetFesSkill*>* m_Skills; // 0x20
    ::Il2CppList<::RPG::Client::PlanetFesUnlockData*>* m_UnlockDatas; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF01CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesSkillPhase* (*)(::System::UInt32, ::Il2CppList<::RPG::Client::PlanetFesSkill*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF01CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesSkillPhase* Create(::System::UInt32 a1, ::Il2CppList<::RPG::Client::PlanetFesSkill*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSkillPhase* (*)(::System::UInt32, ::Il2CppList<::RPG::Client::PlanetFesSkill*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPastPhase = ::System::Void (*)(void*, ::RPG::Client::PlanetFesSkillPhase*, const ::MethodInfo*);
    struct Hook_SetPastPhase { static constexpr ::std::uintptr_t rva = 0xF01CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPastPhase"; using Fn = Fn_SetPastPhase; };
    ::System::Void SetPastPhase(::RPG::Client::PlanetFesSkillPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_SETPASTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesSkillPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_SETPASTPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUnlockData = ::System::Void (*)(void*, ::RPG::Client::PlanetFesUnlockData*, const ::MethodInfo*);
    struct Hook_AddUnlockData { static constexpr ::std::uintptr_t rva = 0xF01CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUnlockData"; using Fn = Fn_AddUnlockData; };
    ::System::Void AddUnlockData(::RPG::Client::PlanetFesUnlockData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_ADDUNLOCKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesUnlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_ADDUNLOCKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLockReason = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockReason { static constexpr ::std::uintptr_t rva = 0xF01B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockReason"; using Fn = Fn_GetLockReason; };
    ::RPG::Client::TextID GetLockReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GETLOCKREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GETLOCKREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsUnlock { static constexpr ::std::uintptr_t rva = 0xF01B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsUnlock"; using Fn = Fn_GetIsUnlock; };
    ::System::Boolean GetIsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GETISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GETISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsFinish { static constexpr ::std::uintptr_t rva = 0xF01CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsFinish"; using Fn = Fn_GetIsFinish; };
    ::System::Boolean GetIsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GETISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GETISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishProgress { static constexpr ::std::uintptr_t rva = 0xF01CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishProgress"; using Fn = Fn_GetFinishProgress; };
    ::System::UInt32 GetFinishProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GETFINISHPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GETFINISHPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDisplayData = ::Il2CppList<::RPG::Client::PlanetFesSkillBuffDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDisplayData { static constexpr ::std::uintptr_t rva = 0xF01D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDisplayData"; using Fn = Fn_GetAllDisplayData; };
    ::Il2CppList<::RPG::Client::PlanetFesSkillBuffDisplayData*>* GetAllDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GETALLDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesSkillBuffDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GETALLDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillCount { static constexpr ::std::uintptr_t rva = 0xF01D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillCount"; using Fn = Fn_GetSkillCount; };
    ::System::Int32 GetSkillCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GETSKILLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GETSKILLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSkill = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasSkill { static constexpr ::std::uintptr_t rva = 0xF01D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSkill"; using Fn = Fn_HasSkill; };
    ::System::Boolean HasSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_HASSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_HASSKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PastPhaseHasSkill = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PastPhaseHasSkill { static constexpr ::std::uintptr_t rva = 0xF01D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PastPhaseHasSkill"; using Fn = Fn_PastPhaseHasSkill; };
    ::System::Boolean PastPhaseHasSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_PASTPHASEHASSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_PASTPHASEHASSKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF01D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF01D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::PlanetFesSkillTreePhaseRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF01D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::PlanetFesSkillTreePhaseRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesSkillTreePhaseRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockIDs { static constexpr ::std::uintptr_t rva = 0xF01D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockIDs"; using Fn = Fn_get_UnlockIDs; };
    ::Il2CppArray<::System::UInt32>* get_UnlockIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GET_UNLOCKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GET_UNLOCKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF01D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPastPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPastPhase { static constexpr ::std::uintptr_t rva = 0xF01D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPastPhase"; using Fn = Fn_get_HasPastPhase; };
    ::System::Boolean get_HasPastPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASPASTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASPASTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLockCondition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLockCondition { static constexpr ::std::uintptr_t rva = 0xF01D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLockCondition"; using Fn = Fn_get_HasLockCondition; };
    ::System::Boolean get_HasLockCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASLOCKCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASLOCKCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShownUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShownUnlockAnim { static constexpr ::std::uintptr_t rva = 0xF01D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShownUnlockAnim"; using Fn = Fn_get_ShownUnlockAnim; };
    ::System::Boolean get_ShownUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_GET_SHOWNUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_GET_SHOWNUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShownUnlockAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShownUnlockAnim { static constexpr ::std::uintptr_t rva = 0xF01D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShownUnlockAnim"; using Fn = Fn_set_ShownUnlockAnim; };
    ::System::Void set_ShownUnlockAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLPHASE_SET_SHOWNUNLOCKANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLPHASE_SET_SHOWNUNLOCKANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSkillPhase) == 0x38, "PlanetFesSkillPhase size mismatch");
static_assert(offsetof(PlanetFesSkillPhase, m_PastPhase) == 0x10, "PlanetFesSkillPhase.m_PastPhase offset mismatch");
static_assert(offsetof(PlanetFesSkillPhase, m_DisplayDatas) == 0x18, "PlanetFesSkillPhase.m_DisplayDatas offset mismatch");
static_assert(offsetof(PlanetFesSkillPhase, m_Skills) == 0x20, "PlanetFesSkillPhase.m_Skills offset mismatch");
static_assert(offsetof(PlanetFesSkillPhase, m_UnlockDatas) == 0x28, "PlanetFesSkillPhase.m_UnlockDatas offset mismatch");
static_assert(offsetof(PlanetFesSkillPhase, m_ID_k_u_BackingField) == 0x30, "PlanetFesSkillPhase.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
