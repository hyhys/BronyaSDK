#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6248F0)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF624500)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_SETSTATUSVALUE_OFFSET UNITYSDK_OFFSET(0xF624630)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSSUM_OFFSET UNITYSDK_OFFSET(0xF61A2E0)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSVALUE_OFFSET UNITYSDK_OFFSET(0xF6182B0)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSMAXVALUE_OFFSET UNITYSDK_OFFSET(0xF618320)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETMAXSTATUSVALUE_OFFSET UNITYSDK_OFFSET(0xF6246A0)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSROW_OFFSET UNITYSDK_OFFSET(0xF624830)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_INITSTATUS_OFFSET UNITYSDK_OFFSET(0xF624550)
#define RPG_CLIENT_SWORDTRAININGSTATUSDATA_GET_MAXTYPEINT_OFFSET UNITYSDK_OFFSET(0xF6248A0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingStatusData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64574u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Status = 0x10u;
    static constexpr ::std::size_t kField_m_StatusMax = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6248F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF624500u;
    static constexpr ::std::uintptr_t kRva_SetStatusValue = 0xF624630u;
    static constexpr ::std::uintptr_t kRva_GetStatusSum = 0xF61A2E0u;
    static constexpr ::std::uintptr_t kRva_GetStatusValue = 0xF6182B0u;
    static constexpr ::std::uintptr_t kRva_GetStatusMaxValue = 0xF618320u;
    static constexpr ::std::uintptr_t kRva_GetMaxStatusValue = 0xF6246A0u;
    static constexpr ::std::uintptr_t kRva_GetStatusRow = 0xF624830u;
    static constexpr ::std::uintptr_t kRva_m_InitStatus = 0xF624550u;
    static constexpr ::std::uintptr_t kRva_get_MaxTypeInt = 0xF6248A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStatusData_TypeDefinitionIndex = 64574u;
#pragma pack(push, 1)
class SwordTrainingStatusData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_Status; // 0x10
    ::Il2CppArray<::System::UInt32>* m_StatusMax; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6248F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF624500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStatusValue = ::System::Void (*)(void*, ::EJCBOKGJFHE, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetStatusValue { static constexpr ::std::uintptr_t rva = 0xF624630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStatusValue"; using Fn = Fn_SetStatusValue; };
    ::System::Void SetStatusValue(::EJCBOKGJFHE a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_SETSTATUSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJCBOKGJFHE, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_SETSTATUSVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStatusSum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatusSum { static constexpr ::std::uintptr_t rva = 0xF61A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusSum"; using Fn = Fn_GetStatusSum; };
    ::System::UInt32 GetStatusSum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSSUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSSUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatusValue = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStatusValue { static constexpr ::std::uintptr_t rva = 0xF6182B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusValue"; using Fn = Fn_GetStatusValue; };
    ::System::UInt32 GetStatusValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatusMaxValue = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStatusMaxValue { static constexpr ::std::uintptr_t rva = 0xF618320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusMaxValue"; using Fn = Fn_GetStatusMaxValue; };
    ::System::UInt32 GetStatusMaxValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSMAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSMAXVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxStatusValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxStatusValue { static constexpr ::std::uintptr_t rva = 0xF6246A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxStatusValue"; using Fn = Fn_GetMaxStatusValue; };
    ::System::UInt32 GetMaxStatusValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETMAXSTATUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETMAXSTATUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatusRow = ::RPG::GameCore::SwordTrainingStatusRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStatusRow { static constexpr ::std::uintptr_t rva = 0xF624830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusRow"; using Fn = Fn_GetStatusRow; };
    ::RPG::GameCore::SwordTrainingStatusRow* GetStatusRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingStatusRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_GETSTATUSROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStatus { static constexpr ::std::uintptr_t rva = 0xF624550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStatus"; using Fn = Fn_m_InitStatus; };
    ::System::Void m_InitStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_INITSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_INITSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxTypeInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTypeInt { static constexpr ::std::uintptr_t rva = 0xF6248A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTypeInt"; using Fn = Fn_get_MaxTypeInt; };
    ::System::Int32 get_MaxTypeInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDATA_GET_MAXTYPEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDATA_GET_MAXTYPEINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStatusData) == 0x20, "SwordTrainingStatusData size mismatch");
static_assert(offsetof(SwordTrainingStatusData, m_Status) == 0x10, "SwordTrainingStatusData.m_Status offset mismatch");
static_assert(offsetof(SwordTrainingStatusData, m_StatusMax) == 0x18, "SwordTrainingStatusData.m_StatusMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
