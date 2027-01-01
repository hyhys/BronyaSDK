#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xD632DD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD632D80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_DIALOGID_OFFSET UNITYSDK_OFFSET(0xD632D90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_FIRSTOPTION_OFFSET UNITYSDK_OFFSET(0xD632DA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_SECONDOPTION_OFFSET UNITYSDK_OFFSET(0xD632DB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_STATUSLIST_OFFSET UNITYSDK_OFFSET(0xD632DC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GETOPTION_OFFSET UNITYSDK_OFFSET(0xD632DF0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenIncidentShowOptionsParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79121u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Options = 0x10u;
    static constexpr ::std::size_t kField_m_StatusList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SecondOption_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FirstOption_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DialogID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD632DD0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD632D80u;
    static constexpr int kSlot_get_ImagePath = 4;
    static constexpr ::std::uintptr_t kRva_get_DialogID = 0xD632D90u;
    static constexpr int kSlot_get_DialogID = 5;
    static constexpr ::std::uintptr_t kRva_get_FirstOption = 0xD632DA0u;
    static constexpr ::std::uintptr_t kRva_get_SecondOption = 0xD632DB0u;
    static constexpr ::std::uintptr_t kRva_get_StatusList = 0xD632DC0u;
    static constexpr ::std::uintptr_t kRva_GetOption = 0xD632DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenIncidentShowOptionsParam_TypeDefinitionIndex = 79121u;
#pragma pack(push, 1)
class ActivityHipplenIncidentShowOptionsParam : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption*>* m_Options; // 0x10
    ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* m_StatusList_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* m_SecondOption_k_u_BackingField; // 0x20
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* m_FirstOption_k_u_BackingField; // 0x28
    ::System::String* m_ImagePath_k_u_BackingField; // 0x30
    ::System::UInt32 m_DialogID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD632DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* a3, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD632D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DialogID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogID { static constexpr ::std::uintptr_t rva = 0xD632D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DialogID"; using Fn = Fn_get_DialogID; };
    ::System::UInt32 get_DialogID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_DIALOGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_DIALOGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DialogID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_FirstOption = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstOption { static constexpr ::std::uintptr_t rva = 0xD632DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstOption"; using Fn = Fn_get_FirstOption; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* get_FirstOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_FIRSTOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_FIRSTOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondOption = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondOption { static constexpr ::std::uintptr_t rva = 0xD632DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondOption"; using Fn = Fn_get_SecondOption; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* get_SecondOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_SECONDOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_SECONDOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusList = ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusList { static constexpr ::std::uintptr_t rva = 0xD632DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusList"; using Fn = Fn_get_StatusList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* get_StatusList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_STATUSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GET_STATUSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOption = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOption { static constexpr ::std::uintptr_t rva = 0xD632DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOption"; using Fn = Fn_GetOption; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* GetOption(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GETOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTSHOWOPTIONSPARAM_GETOPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenIncidentShowOptionsParam) == 0x40, "ActivityHipplenIncidentShowOptionsParam size mismatch");
static_assert(offsetof(ActivityHipplenIncidentShowOptionsParam, m_Options) == 0x10, "ActivityHipplenIncidentShowOptionsParam.m_Options offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentShowOptionsParam, m_StatusList_k_u_BackingField) == 0x18, "ActivityHipplenIncidentShowOptionsParam.m_StatusList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentShowOptionsParam, m_SecondOption_k_u_BackingField) == 0x20, "ActivityHipplenIncidentShowOptionsParam.m_SecondOption_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentShowOptionsParam, m_FirstOption_k_u_BackingField) == 0x28, "ActivityHipplenIncidentShowOptionsParam.m_FirstOption_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentShowOptionsParam, m_ImagePath_k_u_BackingField) == 0x30, "ActivityHipplenIncidentShowOptionsParam.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentShowOptionsParam, m_DialogID_k_u_BackingField) == 0x38, "ActivityHipplenIncidentShowOptionsParam.m_DialogID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
