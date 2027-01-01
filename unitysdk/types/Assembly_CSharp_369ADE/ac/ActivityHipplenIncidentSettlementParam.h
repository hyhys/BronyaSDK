#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xD632B20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD632D40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_DIALOGID_OFFSET UNITYSDK_OFFSET(0xD632D50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_ISRANDOM_OFFSET UNITYSDK_OFFSET(0xD632D60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_ISSUCC_OFFSET UNITYSDK_OFFSET(0xD632D70)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenIncidentSettlementParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79114u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DialogID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSucc_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsRandom_k_u_BackingField = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD632B20u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD632D40u;
    static constexpr int kSlot_get_ImagePath = 4;
    static constexpr ::std::uintptr_t kRva_get_DialogID = 0xD632D50u;
    static constexpr int kSlot_get_DialogID = 5;
    static constexpr ::std::uintptr_t kRva_get_IsRandom = 0xD632D60u;
    static constexpr ::std::uintptr_t kRva_get_IsSucc = 0xD632D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenIncidentSettlementParam_TypeDefinitionIndex = 79114u;
#pragma pack(push, 1)
class ActivityHipplenIncidentSettlementParam : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::System::UInt32 m_DialogID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSucc_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsRandom_k_u_BackingField; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD632B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD632D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DialogID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogID { static constexpr ::std::uintptr_t rva = 0xD632D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DialogID"; using Fn = Fn_get_DialogID; };
    ::System::UInt32 get_DialogID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_DIALOGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_DIALOGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DialogID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsRandom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRandom { static constexpr ::std::uintptr_t rva = 0xD632D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRandom"; using Fn = Fn_get_IsRandom; };
    ::System::Boolean get_IsRandom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_ISRANDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_ISRANDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSucc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSucc { static constexpr ::std::uintptr_t rva = 0xD632D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSucc"; using Fn = Fn_get_IsSucc; };
    ::System::Boolean get_IsSucc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_ISSUCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSETTLEMENTPARAM_GET_ISSUCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenIncidentSettlementParam) == 0x20, "ActivityHipplenIncidentSettlementParam size mismatch");
static_assert(offsetof(ActivityHipplenIncidentSettlementParam, m_ImagePath_k_u_BackingField) == 0x10, "ActivityHipplenIncidentSettlementParam.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentSettlementParam, m_DialogID_k_u_BackingField) == 0x18, "ActivityHipplenIncidentSettlementParam.m_DialogID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentSettlementParam, m_IsSucc_k_u_BackingField) == 0x1C, "ActivityHipplenIncidentSettlementParam.m_IsSucc_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentSettlementParam, m_IsRandom_k_u_BackingField) == 0x1D, "ActivityHipplenIncidentSettlementParam.m_IsRandom_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
