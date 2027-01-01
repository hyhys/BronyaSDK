#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CLOCKPARKBUFFITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE1C850)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDE1B550)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GETBUFFEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE1CAE0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_REFRESHEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE1C860)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xDE1CB60)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xDE1CB70)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_UID_OFFSET UNITYSDK_OFFSET(0xDE1CB80)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_SET_UID_OFFSET UNITYSDK_OFFSET(0xDE1CB90)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TAKEEFFECTTIMES_OFFSET UNITYSDK_OFFSET(0xDE1CBA0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_SET_TAKEEFFECTTIMES_OFFSET UNITYSDK_OFFSET(0xDE1CBB0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_REMAINEFFECTTIMES_OFFSET UNITYSDK_OFFSET(0xDE1CBC0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDE1CC90)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDE1CCA0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDE1CCB0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TOTALEFFECTTIMES_OFFSET UNITYSDK_OFFSET(0xDE1CC40)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM1_OFFSET UNITYSDK_OFFSET(0xDE1CD00)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM2_OFFSET UNITYSDK_OFFSET(0xDE1CD50)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM3_OFFSET UNITYSDK_OFFSET(0xDE1CDA0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xDE1CDF0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xDE1CE60)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFTYPECONFIG_OFFSET UNITYSDK_OFFSET(0xDE1CED0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_SET_BUFFTYPECONFIG_OFFSET UNITYSDK_OFFSET(0xDE1CEE0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xDE1C120)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISJOIN_OFFSET UNITYSDK_OFFSET(0xDE1BCC0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISMANUALRELEASE_OFFSET UNITYSDK_OFFSET(0xDE1CEF0)
#define RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFICONPATH_OFFSET UNITYSDK_OFFSET(0xDE1CF40)

namespace RPG::Client {
namespace offsets {
struct ClockParkBuffItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64040u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuffTypeConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_EffectResult = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TakeEffectTimes_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE1C850u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE1B550u;
    static constexpr ::std::uintptr_t kRva_GetBuffEffectResult = 0xDE1CAE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEffectResult = 0xDE1C860u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDE1CB60u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDE1CB70u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xDE1CB80u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xDE1CB90u;
    static constexpr ::std::uintptr_t kRva_get_TakeEffectTimes = 0xDE1CBA0u;
    static constexpr ::std::uintptr_t kRva_set_TakeEffectTimes = 0xDE1CBB0u;
    static constexpr ::std::uintptr_t kRva_get_RemainEffectTimes = 0xDE1CBC0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xDE1CC90u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xDE1CCA0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDE1CCB0u;
    static constexpr ::std::uintptr_t kRva_get_TotalEffectTimes = 0xDE1CC40u;
    static constexpr ::std::uintptr_t kRva_get_EffectParam1 = 0xDE1CD00u;
    static constexpr ::std::uintptr_t kRva_get_EffectParam2 = 0xDE1CD50u;
    static constexpr ::std::uintptr_t kRva_get_EffectParam3 = 0xDE1CDA0u;
    static constexpr ::std::uintptr_t kRva_get_BuffName = 0xDE1CDF0u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xDE1CE60u;
    static constexpr ::std::uintptr_t kRva_get_BuffTypeConfig = 0xDE1CED0u;
    static constexpr ::std::uintptr_t kRva_set_BuffTypeConfig = 0xDE1CEE0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xDE1C120u;
    static constexpr ::std::uintptr_t kRva_get_IsJoin = 0xDE1BCC0u;
    static constexpr ::std::uintptr_t kRva_get_IsManualRelease = 0xDE1CEF0u;
    static constexpr ::std::uintptr_t kRva_get_BuffIconPath = 0xDE1CF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkBuffItem_TypeDefinitionIndex = 64040u;
#pragma pack(push, 1)
class ClockParkBuffItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::ClockParkBuffRow* m_Config_k_u_BackingField; // 0x10
    ::RPG::GameCore::ClockParkBuffTypeRow* m_BuffTypeConfig_k_u_BackingField; // 0x18
    ::RPG::Client::ClockParkEffectResult* EffectResult; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_TakeEffectTimes_k_u_BackingField; // 0x2C
    ::System::UInt64 m_UID_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE1C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ClockParkBuffItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE1B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ClockParkBuffItem* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkBuffItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBuffEffectResult = ::System::Void (*)(::System::UInt32, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*);
    struct Hook_GetBuffEffectResult { static constexpr ::std::uintptr_t rva = 0xDE1CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffEffectResult"; using Fn = Fn_GetBuffEffectResult; };
    static ::System::Void GetBuffEffectResult(::System::UInt32 a1, ::RPG::Client::ClockParkEffectResult** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GETBUFFEFFECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GETBUFFEFFECTRESULT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshEffectResult = ::System::Void (*)(::RPG::GameCore::ClockParkBuffRow*, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*);
    struct Hook_m_RefreshEffectResult { static constexpr ::std::uintptr_t rva = 0xDE1C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEffectResult"; using Fn = Fn_m_RefreshEffectResult; };
    static ::System::Void m_RefreshEffectResult(::RPG::GameCore::ClockParkBuffRow* a1, ::RPG::Client::ClockParkEffectResult** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_REFRESHEFFECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ClockParkBuffRow*, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_REFRESHEFFECTRESULT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDE1CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDE1CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xDE1CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt64 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xDE1CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TakeEffectTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakeEffectTimes { static constexpr ::std::uintptr_t rva = 0xDE1CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakeEffectTimes"; using Fn = Fn_get_TakeEffectTimes; };
    ::System::UInt32 get_TakeEffectTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TAKEEFFECTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TAKEEFFECTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TakeEffectTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TakeEffectTimes { static constexpr ::std::uintptr_t rva = 0xDE1CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TakeEffectTimes"; using Fn = Fn_set_TakeEffectTimes; };
    ::System::Void set_TakeEffectTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_SET_TAKEEFFECTTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_SET_TAKEEFFECTTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainEffectTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainEffectTimes { static constexpr ::std::uintptr_t rva = 0xDE1CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainEffectTimes"; using Fn = Fn_get_RemainEffectTimes; };
    ::System::UInt32 get_RemainEffectTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_REMAINEFFECTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_REMAINEFFECTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ClockParkBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xDE1CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ClockParkBuffRow* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkBuffRow*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xDE1CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ClockParkBuffRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ClockParkBuffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDE1CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ClockParkBuffType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkBuffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalEffectTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalEffectTimes { static constexpr ::std::uintptr_t rva = 0xDE1CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalEffectTimes"; using Fn = Fn_get_TotalEffectTimes; };
    ::System::UInt32 get_TotalEffectTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TOTALEFFECTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_TOTALEFFECTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectParam1 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParam1 { static constexpr ::std::uintptr_t rva = 0xDE1CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParam1"; using Fn = Fn_get_EffectParam1; };
    ::System::Int32 get_EffectParam1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectParam2 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParam2 { static constexpr ::std::uintptr_t rva = 0xDE1CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParam2"; using Fn = Fn_get_EffectParam2; };
    ::System::Int32 get_EffectParam2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectParam3 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParam3 { static constexpr ::std::uintptr_t rva = 0xDE1CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParam3"; using Fn = Fn_get_EffectParam3; };
    ::System::Int32 get_EffectParam3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_EFFECTPARAM3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffName { static constexpr ::std::uintptr_t rva = 0xDE1CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffName"; using Fn = Fn_get_BuffName; };
    ::RPG::Client::TextID get_BuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xDE1CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::RPG::Client::TextID get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffTypeConfig = ::RPG::GameCore::ClockParkBuffTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTypeConfig { static constexpr ::std::uintptr_t rva = 0xDE1CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffTypeConfig"; using Fn = Fn_get_BuffTypeConfig; };
    ::RPG::GameCore::ClockParkBuffTypeRow* get_BuffTypeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFTYPECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkBuffTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFTYPECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffTypeConfig = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkBuffTypeRow*, const ::MethodInfo*);
    struct Hook_set_BuffTypeConfig { static constexpr ::std::uintptr_t rva = 0xDE1CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffTypeConfig"; using Fn = Fn_set_BuffTypeConfig; };
    ::System::Void set_BuffTypeConfig(::RPG::GameCore::ClockParkBuffTypeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_SET_BUFFTYPECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkBuffTypeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_SET_BUFFTYPECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xDE1C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsJoin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsJoin { static constexpr ::std::uintptr_t rva = 0xDE1BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsJoin"; using Fn = Fn_get_IsJoin; };
    ::System::Boolean get_IsJoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISJOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISJOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsManualRelease = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsManualRelease { static constexpr ::std::uintptr_t rva = 0xDE1CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsManualRelease"; using Fn = Fn_get_IsManualRelease; };
    ::System::Boolean get_IsManualRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISMANUALRELEASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_ISMANUALRELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIconPath { static constexpr ::std::uintptr_t rva = 0xDE1CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffIconPath"; using Fn = Fn_get_BuffIconPath; };
    ::System::String* get_BuffIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFITEM_GET_BUFFICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkBuffItem) == 0x38, "ClockParkBuffItem size mismatch");
static_assert(offsetof(ClockParkBuffItem, m_Config_k_u_BackingField) == 0x10, "ClockParkBuffItem.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkBuffItem, m_BuffTypeConfig_k_u_BackingField) == 0x18, "ClockParkBuffItem.m_BuffTypeConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkBuffItem, EffectResult) == 0x20, "ClockParkBuffItem.EffectResult offset mismatch");
static_assert(offsetof(ClockParkBuffItem, m_ID_k_u_BackingField) == 0x28, "ClockParkBuffItem.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkBuffItem, m_TakeEffectTimes_k_u_BackingField) == 0x2C, "ClockParkBuffItem.m_TakeEffectTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkBuffItem, m_UID_k_u_BackingField) == 0x30, "ClockParkBuffItem.m_UID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
