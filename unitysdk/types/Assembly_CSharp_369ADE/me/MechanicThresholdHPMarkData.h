#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/ForceKillMarkType.h"

#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEACA600)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEACA550)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xEACA610)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xEACA650)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xEACA660)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xEACA670)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_SET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xEACA680)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0xEACA690)

namespace RPG::Client {
namespace offsets {
struct MechanicThresholdHPMarkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74875u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarkType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FillAmount_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEACA600u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEACA550u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xEACA610u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_FillAmount = 0xEACA650u;
    static constexpr int kSlot_get_FillAmount = 5;
    static constexpr ::std::uintptr_t kRva_set_FillAmount = 0xEACA660u;
    static constexpr ::std::uintptr_t kRva_get_MarkType = 0xEACA670u;
    static constexpr int kSlot_get_MarkType = 6;
    static constexpr ::std::uintptr_t kRva_set_MarkType = 0xEACA680u;
    static constexpr ::std::uintptr_t kRva_get_ShowType = 0xEACA690u;
    static constexpr int kSlot_get_ShowType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechanicThresholdHPMarkData_TypeDefinitionIndex = 74875u;
#pragma pack(push, 1)
class MechanicThresholdHPMarkData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ForceKillMarkType m_MarkType_k_u_BackingField; // 0x10
    ::System::Single m_FillAmount_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEACA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MechanicThresholdHPMarkData* (*)(::RPG::GameCore::ForceKillMarkType, ::System::Single, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEACA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MechanicThresholdHPMarkData* Create(::RPG::GameCore::ForceKillMarkType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechanicThresholdHPMarkData* (*)(::RPG::GameCore::ForceKillMarkType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xEACA610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_FillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FillAmount { static constexpr ::std::uintptr_t rva = 0xEACA650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FillAmount"; using Fn = Fn_get_FillAmount; };
    ::System::Single get_FillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_FillAmount() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_FillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FillAmount { static constexpr ::std::uintptr_t rva = 0xEACA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FillAmount"; using Fn = Fn_set_FillAmount; };
    ::System::Void set_FillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_SET_FILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_SET_FILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkType = ::RPG::GameCore::ForceKillMarkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkType { static constexpr ::std::uintptr_t rva = 0xEACA670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MarkType"; using Fn = Fn_get_MarkType; };
    ::RPG::GameCore::ForceKillMarkType get_MarkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_MARKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ForceKillMarkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_MARKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ForceKillMarkType CallVirtual_get_MarkType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ForceKillMarkType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MarkType = ::System::Void (*)(void*, ::RPG::GameCore::ForceKillMarkType, const ::MethodInfo*);
    struct Hook_set_MarkType { static constexpr ::std::uintptr_t rva = 0xEACA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkType"; using Fn = Fn_set_MarkType; };
    ::System::Void set_MarkType(::RPG::GameCore::ForceKillMarkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_SET_MARKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ForceKillMarkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_SET_MARKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowType = ::RPG::GameCore::ForceKillShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowType { static constexpr ::std::uintptr_t rva = 0xEACA690u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ShowType"; using Fn = Fn_get_ShowType; };
    ::RPG::GameCore::ForceKillShowType get_ShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_SHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ForceKillShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATA_GET_SHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ForceKillShowType CallVirtual_get_ShowType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ForceKillShowType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechanicThresholdHPMarkData) == 0x18, "MechanicThresholdHPMarkData size mismatch");
static_assert(offsetof(MechanicThresholdHPMarkData, m_MarkType_k_u_BackingField) == 0x10, "MechanicThresholdHPMarkData.m_MarkType_k_u_BackingField offset mismatch");
static_assert(offsetof(MechanicThresholdHPMarkData, m_FillAmount_k_u_BackingField) == 0x14, "MechanicThresholdHPMarkData.m_FillAmount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
