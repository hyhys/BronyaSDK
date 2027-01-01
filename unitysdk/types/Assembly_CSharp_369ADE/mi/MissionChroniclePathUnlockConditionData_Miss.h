#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_CTOR_OFFSET UNITYSDK_OFFSET(0xEB15090)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xEB150A0)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xEB15150)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEB15270)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB152E0)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_MAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xEB152F0)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_ISMISSIONSHOW_OFFSET UNITYSDK_OFFSET(0xEB15390)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_CONDITIONTEXT_OFFSET UNITYSDK_OFFSET(0xEB15410)

namespace RPG::Client {
namespace offsets {
struct MissionChroniclePathUnlockConditionData_Mission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69246u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainMissionID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB15090u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEB150A0u;
    static constexpr int kSlot_Equals = 5;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xEB15150u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEB15270u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0xEB152E0u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionData = 0xEB152F0u;
    static constexpr ::std::uintptr_t kRva_get_IsMissionShow = 0xEB15390u;
    static constexpr ::std::uintptr_t kRva_get_ConditionText = 0xEB15410u;
    static constexpr int kSlot_get_ConditionText = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChroniclePathUnlockConditionData_Mission_TypeDefinitionIndex = 69246u;
#pragma pack(push, 1)
class MissionChroniclePathUnlockConditionData_Mission : public ::Il2CppObject {
public:
    ::System::UInt32 m_MainMissionID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB15090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::IMissionChroniclePathUnlockConditionData*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEB150A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::IMissionChroniclePathUnlockConditionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IMissionChroniclePathUnlockConditionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::IMissionChroniclePathUnlockConditionData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xEB15150u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEB15270u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0xEB152E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionData { static constexpr ::std::uintptr_t rva = 0xEB152F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionData"; using Fn = Fn_get_MainMissionData; };
    ::RPG::Client::MainMissionData* get_MainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_MAINMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_MAINMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMissionShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMissionShow { static constexpr ::std::uintptr_t rva = 0xEB15390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMissionShow"; using Fn = Fn_get_IsMissionShow; };
    ::System::Boolean get_IsMissionShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_ISMISSIONSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_ISMISSIONSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionText { static constexpr ::std::uintptr_t rva = 0xEB15410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConditionText"; using Fn = Fn_get_ConditionText; };
    ::System::String* get_ConditionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_CONDITIONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONDATA_MISSION_GET_CONDITIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ConditionText() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChroniclePathUnlockConditionData_Mission) == 0x18, "MissionChroniclePathUnlockConditionData_Mission size mismatch");
static_assert(offsetof(MissionChroniclePathUnlockConditionData_Mission, m_MainMissionID_k_u_BackingField) == 0x10, "MissionChroniclePathUnlockConditionData_Mission.m_MainMissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
