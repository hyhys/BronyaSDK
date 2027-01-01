#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MuseumMissionType.h"

#define RPG_CLIENT_MUSEUMTARGETMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0xED0EA20)
#define RPG_CLIENT_MUSEUMTARGETMISSION_GET_ID_OFFSET UNITYSDK_OFFSET(0xED0E980)
#define RPG_CLIENT_MUSEUMTARGETMISSION_SET_ID_OFFSET UNITYSDK_OFFSET(0xED0E990)
#define RPG_CLIENT_MUSEUMTARGETMISSION_GET_ROW_OFFSET UNITYSDK_OFFSET(0xED0E9A0)
#define RPG_CLIENT_MUSEUMTARGETMISSION_SET_ROW_OFFSET UNITYSDK_OFFSET(0xED0E9B0)
#define RPG_CLIENT_MUSEUMTARGETMISSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xED0E9C0)
#define RPG_CLIENT_MUSEUMTARGETMISSION_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xED0E9D0)
#define RPG_CLIENT_MUSEUMTARGETMISSION_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0xED0E9E0)
#define RPG_CLIENT_MUSEUMTARGETMISSION_SET_PARAMS_OFFSET UNITYSDK_OFFSET(0xED0E9F0)
#define RPG_CLIENT_MUSEUMTARGETMISSION_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xED0EA00)
#define RPG_CLIENT_MUSEUMTARGETMISSION_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xED0EA10)
#define RPG_CLIENT_MUSEUMTARGETMISSION_CREATE_OFFSET UNITYSDK_OFFSET(0xED0DAD0)
#define RPG_CLIENT_MUSEUMTARGETMISSION_SYNCDATA_OFFSET UNITYSDK_OFFSET(0xED0E3C0)
#define RPG_CLIENT_MUSEUMTARGETMISSION_SYNCDATA_OFFSET_2 UNITYSDK_OFFSET(0xED0E770)

namespace RPG::Client {
namespace offsets {
struct MuseumTargetMission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69481u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Params_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0EA20u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED0E980u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED0E990u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xED0E9A0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xED0E9B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xED0E9C0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xED0E9D0u;
    static constexpr ::std::uintptr_t kRva_get_Params = 0xED0E9E0u;
    static constexpr ::std::uintptr_t kRva_set_Params = 0xED0E9F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xED0EA00u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xED0EA10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED0DAD0u;
    static constexpr ::std::uintptr_t kRva_SyncData = 0xED0E3C0u;
    static constexpr ::std::uintptr_t kRva_SyncData_2 = 0xED0E770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumTargetMission_TypeDefinitionIndex = 69481u;
#pragma pack(push, 1)
class MuseumTargetMission : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_Params_k_u_BackingField; // 0x10
    ::RPG::GameCore::MuseumMissionRow* m_Row_k_u_BackingField; // 0x18
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::MuseumMissionType m_Type_k_u_BackingField; // 0x24
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED0E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED0E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MuseumMissionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xED0E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MuseumMissionRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumMissionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MuseumMissionRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xED0E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MuseumMissionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumMissionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::MuseumMissionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xED0E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MuseumMissionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumMissionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::MuseumMissionType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xED0E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::MuseumMissionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumMissionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Params = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Params { static constexpr ::std::uintptr_t rva = 0xED0E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Params"; using Fn = Fn_get_Params; };
    ::Il2CppArray<::System::UInt32>* get_Params(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_GET_PARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_GET_PARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Params = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Params { static constexpr ::std::uintptr_t rva = 0xED0E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Params"; using Fn = Fn_set_Params; };
    ::System::Void set_Params(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_SET_PARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_SET_PARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xED0EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xED0EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MuseumTargetMission* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED0DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MuseumTargetMission* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumTargetMission* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncData = ::System::Void (*)(void*, ::FGFJNANBJJI*, const ::MethodInfo*);
    struct Hook_SyncData { static constexpr ::std::uintptr_t rva = 0xED0E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData; };
    ::System::Void SyncData(::FGFJNANBJJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_SYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGFJNANBJJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_SYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncData_2 = ::System::Void (*)(void*, ::LICMNPOKCMB*, const ::MethodInfo*);
    struct Hook_SyncData_2 { static constexpr ::std::uintptr_t rva = 0xED0E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData_2; };
    ::System::Void SyncData_2(::LICMNPOKCMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETMISSION_SYNCDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICMNPOKCMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETMISSION_SYNCDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumTargetMission) == 0x30, "MuseumTargetMission size mismatch");
static_assert(offsetof(MuseumTargetMission, m_Params_k_u_BackingField) == 0x10, "MuseumTargetMission.m_Params_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTargetMission, m_Row_k_u_BackingField) == 0x18, "MuseumTargetMission.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTargetMission, m_IsFinish_k_u_BackingField) == 0x20, "MuseumTargetMission.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTargetMission, m_Type_k_u_BackingField) == 0x24, "MuseumTargetMission.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTargetMission, m_ID_k_u_BackingField) == 0x28, "MuseumTargetMission.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
