#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2DiceExchangeEventType.h"

#define MGMMCFLBCNM_CTOR_OFFSET UNITYSDK_OFFSET(0xC963F90)
#define MGMMCFLBCNM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC963FA0)
#define MGMMCFLBCNM_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC963FC0)
#define MGMMCFLBCNM_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xC963FD0)
#define MGMMCFLBCNM_GET_FROM_OFFSET UNITYSDK_OFFSET(0xC963FE0)
#define MGMMCFLBCNM_GET_TO_OFFSET UNITYSDK_OFFSET(0xC963FF0)
#define MGMMCFLBCNM_GET_UID_OFFSET UNITYSDK_OFFSET(0xC964000)

namespace offsets {
struct MGMMCFLBCNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79634u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_To_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Callback_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_From_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EventType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC963F90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC963FA0u;
    static constexpr ::std::uintptr_t kRva_get_EventType = 0xC963FC0u;
    static constexpr ::std::uintptr_t kRva_get_Callback = 0xC963FD0u;
    static constexpr ::std::uintptr_t kRva_get_From = 0xC963FE0u;
    static constexpr ::std::uintptr_t kRva_get_To = 0xC963FF0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xC964000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGMMCFLBCNM_TypeDefinitionIndex = 79634u;
#pragma pack(push, 1)
class MGMMCFLBCNM : public ::Il2CppObject {
public:
    ::GLPPDCIBMIH* m_To_k_u_BackingField; // 0x10
    ::System::Action* m_Callback_k_u_BackingField; // 0x18
    ::GLPPDCIBMIH* m_From_k_u_BackingField; // 0x20
    ::System::UInt32 m_UID_k_u_BackingField; // 0x28
    ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType m_EventType_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC963F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMMCFLBCNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMMCFLBCNM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType, ::GLPPDCIBMIH*, ::GLPPDCIBMIH*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC963FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType a1, ::GLPPDCIBMIH* a2, ::GLPPDCIBMIH* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMMCFLBCNM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType, ::GLPPDCIBMIH*, ::GLPPDCIBMIH*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMMCFLBCNM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_EventType = ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventType { static constexpr ::std::uintptr_t rva = 0xC963FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventType"; using Fn = Fn_get_EventType; };
    ::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType get_EventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMMCFLBCNM_GET_EVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2DiceExchangeEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMMCFLBCNM_GET_EVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Callback = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Callback { static constexpr ::std::uintptr_t rva = 0xC963FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Callback"; using Fn = Fn_get_Callback; };
    ::System::Action* get_Callback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMMCFLBCNM_GET_CALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMMCFLBCNM_GET_CALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_From = ::GLPPDCIBMIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_From { static constexpr ::std::uintptr_t rva = 0xC963FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_From"; using Fn = Fn_get_From; };
    ::GLPPDCIBMIH* get_From(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMMCFLBCNM_GET_FROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLPPDCIBMIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMMCFLBCNM_GET_FROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_To = ::GLPPDCIBMIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_To { static constexpr ::std::uintptr_t rva = 0xC963FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_To"; using Fn = Fn_get_To; };
    ::GLPPDCIBMIH* get_To(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMMCFLBCNM_GET_TO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLPPDCIBMIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMMCFLBCNM_GET_TO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xC964000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMMCFLBCNM_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMMCFLBCNM_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGMMCFLBCNM) == 0x30, "MGMMCFLBCNM size mismatch");
static_assert(offsetof(MGMMCFLBCNM, m_To_k_u_BackingField) == 0x10, "MGMMCFLBCNM.m_To_k_u_BackingField offset mismatch");
static_assert(offsetof(MGMMCFLBCNM, m_Callback_k_u_BackingField) == 0x18, "MGMMCFLBCNM.m_Callback_k_u_BackingField offset mismatch");
static_assert(offsetof(MGMMCFLBCNM, m_From_k_u_BackingField) == 0x20, "MGMMCFLBCNM.m_From_k_u_BackingField offset mismatch");
static_assert(offsetof(MGMMCFLBCNM, m_UID_k_u_BackingField) == 0x28, "MGMMCFLBCNM.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGMMCFLBCNM, m_EventType_k_u_BackingField) == 0x2C, "MGMMCFLBCNM.m_EventType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
