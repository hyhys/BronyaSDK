#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECB4BB0)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECAD770)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GETOPTIONRATIO_OFFSET UNITYSDK_OFFSET(0xECB4BC0)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xECB4CE0)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xECB4CF0)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xECB4D00)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xECB4D10)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_OPTIONRATIODATAS_OFFSET UNITYSDK_OFFSET(0xECB4D20)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_OPTIONRATIODATAS_OFFSET UNITYSDK_OFFSET(0xECB4D30)
#define RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_ISSHOWOPTIONRATIO_OFFSET UNITYSDK_OFFSET(0xECB4D40)

namespace RPG::Client {
namespace offsets {
struct MonopolySelectOptionDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69418u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OptionRatioDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EventID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OptionID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB4BB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECAD770u;
    static constexpr ::std::uintptr_t kRva_GetOptionRatio = 0xECB4BC0u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xECB4CE0u;
    static constexpr ::std::uintptr_t kRva_set_EventID = 0xECB4CF0u;
    static constexpr ::std::uintptr_t kRva_get_OptionID = 0xECB4D00u;
    static constexpr ::std::uintptr_t kRva_set_OptionID = 0xECB4D10u;
    static constexpr ::std::uintptr_t kRva_get_OptionRatioDatas = 0xECB4D20u;
    static constexpr ::std::uintptr_t kRva_set_OptionRatioDatas = 0xECB4D30u;
    static constexpr ::std::uintptr_t kRva_get_IsShowOptionRatio = 0xECB4D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolySelectOptionDisplayData_TypeDefinitionIndex = 69418u;
#pragma pack(push, 1)
class MonopolySelectOptionDisplayData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::MonopolySelectOptionDisplayData__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::BLKEPPAFKNF*>* m_OptionRatioDatas_k_u_BackingField; // 0x10
    ::System::UInt32 m_EventID_k_u_BackingField; // 0x18
    ::System::UInt32 m_OptionID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolySelectOptionDisplayData* (*)(::ILGDFJMKOEC*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECAD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolySelectOptionDisplayData* Create(::ILGDFJMKOEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolySelectOptionDisplayData* (*)(::ILGDFJMKOEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOptionRatio = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOptionRatio { static constexpr ::std::uintptr_t rva = 0xECB4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionRatio"; using Fn = Fn_GetOptionRatio; };
    ::System::UInt32 GetOptionRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GETOPTIONRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GETOPTIONRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xECB4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventID { static constexpr ::std::uintptr_t rva = 0xECB4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventID"; using Fn = Fn_set_EventID; };
    ::System::Void set_EventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionID { static constexpr ::std::uintptr_t rva = 0xECB4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionID"; using Fn = Fn_get_OptionID; };
    ::System::UInt32 get_OptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_OPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_OPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OptionID { static constexpr ::std::uintptr_t rva = 0xECB4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionID"; using Fn = Fn_set_OptionID; };
    ::System::Void set_OptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_OPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_OPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionRatioDatas = ::Il2CppList<::BLKEPPAFKNF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionRatioDatas { static constexpr ::std::uintptr_t rva = 0xECB4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionRatioDatas"; using Fn = Fn_get_OptionRatioDatas; };
    ::Il2CppList<::BLKEPPAFKNF*>* get_OptionRatioDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_OPTIONRATIODATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BLKEPPAFKNF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_OPTIONRATIODATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionRatioDatas = ::System::Void (*)(void*, ::Il2CppList<::BLKEPPAFKNF*>*, const ::MethodInfo*);
    struct Hook_set_OptionRatioDatas { static constexpr ::std::uintptr_t rva = 0xECB4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionRatioDatas"; using Fn = Fn_set_OptionRatioDatas; };
    ::System::Void set_OptionRatioDatas(::Il2CppList<::BLKEPPAFKNF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_OPTIONRATIODATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::BLKEPPAFKNF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_SET_OPTIONRATIODATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowOptionRatio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowOptionRatio { static constexpr ::std::uintptr_t rva = 0xECB4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowOptionRatio"; using Fn = Fn_get_IsShowOptionRatio; };
    ::System::Boolean get_IsShowOptionRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_ISSHOWOPTIONRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTOPTIONDISPLAYDATA_GET_ISSHOWOPTIONRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolySelectOptionDisplayData) == 0x20, "MonopolySelectOptionDisplayData size mismatch");
static_assert(offsetof(MonopolySelectOptionDisplayData, m_OptionRatioDatas_k_u_BackingField) == 0x10, "MonopolySelectOptionDisplayData.m_OptionRatioDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolySelectOptionDisplayData, m_EventID_k_u_BackingField) == 0x18, "MonopolySelectOptionDisplayData.m_EventID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolySelectOptionDisplayData, m_OptionID_k_u_BackingField) == 0x1C, "MonopolySelectOptionDisplayData.m_OptionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
