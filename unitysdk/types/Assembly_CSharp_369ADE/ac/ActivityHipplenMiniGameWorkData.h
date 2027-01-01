#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenWorkData.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD63ECD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_INITWORKEFFECTS_OFFSET UNITYSDK_OFFSET(0xD63ECE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_GET_GRADEEFFECTSDICT_OFFSET UNITYSDK_OFFSET(0xD63F3C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_SET_GRADEEFFECTSDICT_OFFSET UNITYSDK_OFFSET(0xD63F3D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_GET_GRADEEFFECTVIEWDATADICT_OFFSET UNITYSDK_OFFSET(0xD63F3E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_SET_GRADEEFFECTVIEWDATADICT_OFFSET UNITYSDK_OFFSET(0xD63F3F0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenMiniGameWorkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79183u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GradeEffectsDict_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GradeEffectViewDataDict_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD63ECD0u;
    static constexpr ::std::uintptr_t kRva_m_InitWorkEffects = 0xD63ECE0u;
    static constexpr int kSlot_m_InitWorkEffects = 4;
    static constexpr ::std::uintptr_t kRva_get_GradeEffectsDict = 0xD63F3C0u;
    static constexpr ::std::uintptr_t kRva_set_GradeEffectsDict = 0xD63F3D0u;
    static constexpr ::std::uintptr_t kRva_get_GradeEffectViewDataDict = 0xD63F3E0u;
    static constexpr ::std::uintptr_t kRva_set_GradeEffectViewDataDict = 0xD63F3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenMiniGameWorkData_TypeDefinitionIndex = 79183u;
#pragma pack(push, 1)
class ActivityHipplenMiniGameWorkData : public ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameWorkData__u_u_c_u_DisplayClass1_0;
    ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::Il2CppList<::KJBFNECBPPK*>*>* m_GradeEffectsDict_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* m_GradeEffectViewDataDict_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD63ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_InitWorkEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitWorkEffects { static constexpr ::std::uintptr_t rva = 0xD63ECE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_InitWorkEffects"; using Fn = Fn_m_InitWorkEffects; };
    ::System::Void m_InitWorkEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_INITWORKEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_INITWORKEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitWorkEffects() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_GradeEffectsDict = ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::Il2CppList<::KJBFNECBPPK*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GradeEffectsDict { static constexpr ::std::uintptr_t rva = 0xD63F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GradeEffectsDict"; using Fn = Fn_get_GradeEffectsDict; };
    ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::Il2CppList<::KJBFNECBPPK*>*>* get_GradeEffectsDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_GET_GRADEEFFECTSDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::Il2CppList<::KJBFNECBPPK*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_GET_GRADEEFFECTSDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GradeEffectsDict = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::Il2CppList<::KJBFNECBPPK*>*>*, const ::MethodInfo*);
    struct Hook_set_GradeEffectsDict { static constexpr ::std::uintptr_t rva = 0xD63F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GradeEffectsDict"; using Fn = Fn_set_GradeEffectsDict; };
    ::System::Void set_GradeEffectsDict(::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::Il2CppList<::KJBFNECBPPK*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_SET_GRADEEFFECTSDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::Il2CppList<::KJBFNECBPPK*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_SET_GRADEEFFECTSDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GradeEffectViewDataDict = ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GradeEffectViewDataDict { static constexpr ::std::uintptr_t rva = 0xD63F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GradeEffectViewDataDict"; using Fn = Fn_get_GradeEffectViewDataDict; };
    ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* get_GradeEffectViewDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_GET_GRADEEFFECTVIEWDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_GET_GRADEEFFECTVIEWDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GradeEffectViewDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>*, const ::MethodInfo*);
    struct Hook_set_GradeEffectViewDataDict { static constexpr ::std::uintptr_t rva = 0xD63F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GradeEffectViewDataDict"; using Fn = Fn_set_GradeEffectViewDataDict; };
    ::System::Void set_GradeEffectViewDataDict(::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_SET_GRADEEFFECTVIEWDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::HipplenGameGradeType, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEWORKDATA_SET_GRADEEFFECTVIEWDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenMiniGameWorkData) == 0x40, "ActivityHipplenMiniGameWorkData size mismatch");
static_assert(offsetof(ActivityHipplenMiniGameWorkData, m_GradeEffectsDict_k_u_BackingField) == 0x30, "ActivityHipplenMiniGameWorkData.m_GradeEffectsDict_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameWorkData, m_GradeEffectViewDataDict_k_u_BackingField) == 0x38, "ActivityHipplenMiniGameWorkData.m_GradeEffectViewDataDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
