#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2DiceExchangeEventType.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF18FB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDF18FC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xDF19050)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_SET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xDF19060)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xDF19070)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xDF19080)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2UIExchangeDiceEventParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79772u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callback_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EventType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF18FB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF18FC0u;
    static constexpr ::std::uintptr_t kRva_get_EventType = 0xDF19050u;
    static constexpr ::std::uintptr_t kRva_set_EventType = 0xDF19060u;
    static constexpr ::std::uintptr_t kRva_get_Callback = 0xDF19070u;
    static constexpr ::std::uintptr_t kRva_set_Callback = 0xDF19080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2UIExchangeDiceEventParam_TypeDefinitionIndex = 79772u;
#pragma pack(push, 1)
class DiceCombatV2UIExchangeDiceEventParam : public ::Il2CppObject {
public:
    ::System::Action* m_Callback_k_u_BackingField; // 0x10
    ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType m_EventType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF18FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2UIExchangeDiceEventParam* (*)(::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType, ::System::Action*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF18FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2UIExchangeDiceEventParam* Create(::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2UIExchangeDiceEventParam* (*)(::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_EventType = ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventType { static constexpr ::std::uintptr_t rva = 0xDF19050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventType"; using Fn = Fn_get_EventType; };
    ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType get_EventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_GET_EVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_GET_EVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventType = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType, const ::MethodInfo*);
    struct Hook_set_EventType { static constexpr ::std::uintptr_t rva = 0xDF19060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventType"; using Fn = Fn_set_EventType; };
    ::System::Void set_EventType(::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_SET_EVENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_SET_EVENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Callback = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Callback { static constexpr ::std::uintptr_t rva = 0xDF19070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Callback"; using Fn = Fn_get_Callback; };
    ::System::Action* get_Callback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_GET_CALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_GET_CALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Callback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_Callback { static constexpr ::std::uintptr_t rva = 0xDF19080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Callback"; using Fn = Fn_set_Callback; };
    ::System::Void set_Callback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_SET_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UIEXCHANGEDICEEVENTPARAM_SET_CALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2UIExchangeDiceEventParam) == 0x20, "DiceCombatV2UIExchangeDiceEventParam size mismatch");
static_assert(offsetof(DiceCombatV2UIExchangeDiceEventParam, m_Callback_k_u_BackingField) == 0x10, "DiceCombatV2UIExchangeDiceEventParam.m_Callback_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2UIExchangeDiceEventParam, m_EventType_k_u_BackingField) == 0x18, "DiceCombatV2UIExchangeDiceEventParam.m_EventType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
