#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF60D0C0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDSKILLPOINT_OFFSET UNITYSDK_OFFSET(0xF60D200)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDMOOD_OFFSET UNITYSDK_OFFSET(0xF60D2B0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_SUBMOOD_OFFSET UNITYSDK_OFFSET(0xF60D360)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDSTATUS_OFFSET UNITYSDK_OFFSET(0xF60D410)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_FETCHDISPLAYDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF60D570)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingRandomEventOptionEffectDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78615u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatusChangeValueDict = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayItems = 0x18u;
    static constexpr ::std::size_t kField_m_SkillPointChangeValue = 0x20u;
    static constexpr ::std::size_t kField_m_MoodChangeValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60D0C0u;
    static constexpr ::std::uintptr_t kRva_AddSkillPoint = 0xF60D200u;
    static constexpr int kSlot_AddSkillPoint = 4;
    static constexpr ::std::uintptr_t kRva_AddMood = 0xF60D2B0u;
    static constexpr int kSlot_AddMood = 5;
    static constexpr ::std::uintptr_t kRva_SubMood = 0xF60D360u;
    static constexpr int kSlot_SubMood = 6;
    static constexpr ::std::uintptr_t kRva_AddStatus = 0xF60D410u;
    static constexpr int kSlot_AddStatus = 7;
    static constexpr ::std::uintptr_t kRva_FetchDisplayDataItems = 0xF60D570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingRandomEventOptionEffectDisplayData_TypeDefinitionIndex = 78615u;
#pragma pack(push, 1)
class SwordTrainingRandomEventOptionEffectDisplayData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_StatusChangeValueDict; // 0x10
    ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingRandomEventEffectDisplayDataItem*>* m_DisplayItems; // 0x18
    ::System::Int32 m_SkillPointChangeValue; // 0x20
    ::System::Int32 m_MoodChangeValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSkillPoint = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_AddSkillPoint { static constexpr ::std::uintptr_t rva = 0xF60D200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AddSkillPoint"; using Fn = Fn_AddSkillPoint; };
    ::System::Void AddSkillPoint(::System::UInt32 a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDSKILLPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDSKILLPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddSkillPoint(::System::UInt32 a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AddMood = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_AddMood { static constexpr ::std::uintptr_t rva = 0xF60D2B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AddMood"; using Fn = Fn_AddMood; };
    ::System::Void AddMood(::System::UInt32 a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDMOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDMOOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddMood(::System::UInt32 a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_SubMood = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_SubMood { static constexpr ::std::uintptr_t rva = 0xF60D360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SubMood"; using Fn = Fn_SubMood; };
    ::System::Void SubMood(::System::UInt32 a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_SUBMOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_SUBMOOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SubMood(::System::UInt32 a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_AddStatus = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_AddStatus { static constexpr ::std::uintptr_t rva = 0xF60D410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddStatus"; using Fn = Fn_AddStatus; };
    ::System::Void AddStatus(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_ADDSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AddStatus(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_FetchDisplayDataItems = ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingRandomEventEffectDisplayDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FetchDisplayDataItems { static constexpr ::std::uintptr_t rva = 0xF60D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchDisplayDataItems"; using Fn = Fn_FetchDisplayDataItems; };
    ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingRandomEventEffectDisplayDataItem*>* FetchDisplayDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_FETCHDISPLAYDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingRandomEventEffectDisplayDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONEFFECTDISPLAYDATA_FETCHDISPLAYDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingRandomEventOptionEffectDisplayData) == 0x28, "SwordTrainingRandomEventOptionEffectDisplayData size mismatch");
static_assert(offsetof(SwordTrainingRandomEventOptionEffectDisplayData, m_StatusChangeValueDict) == 0x10, "SwordTrainingRandomEventOptionEffectDisplayData.m_StatusChangeValueDict offset mismatch");
static_assert(offsetof(SwordTrainingRandomEventOptionEffectDisplayData, m_DisplayItems) == 0x18, "SwordTrainingRandomEventOptionEffectDisplayData.m_DisplayItems offset mismatch");
static_assert(offsetof(SwordTrainingRandomEventOptionEffectDisplayData, m_SkillPointChangeValue) == 0x20, "SwordTrainingRandomEventOptionEffectDisplayData.m_SkillPointChangeValue offset mismatch");
static_assert(offsetof(SwordTrainingRandomEventOptionEffectDisplayData, m_MoodChangeValue) == 0x24, "SwordTrainingRandomEventOptionEffectDisplayData.m_MoodChangeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
