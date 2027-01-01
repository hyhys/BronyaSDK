#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingCardUsageReservationState.h"

#define OKAFLEDJBBK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC1170)
#define OKAFLEDJBBK_GET_RESERVATIONID_OFFSET UNITYSDK_OFFSET(0xCFC1110)
#define OKAFLEDJBBK_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xCFC1120)
#define OKAFLEDJBBK_GET_ENERGYCOST_OFFSET UNITYSDK_OFFSET(0xCFC1130)
#define OKAFLEDJBBK_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xCFC1140)
#define OKAFLEDJBBK_GET_STATE_OFFSET UNITYSDK_OFFSET(0xCFC1150)
#define OKAFLEDJBBK_SET_STATE_OFFSET UNITYSDK_OFFSET(0xCFC1160)

namespace offsets {
struct OKAFLEDJBBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82716u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cooldown_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ReservationID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnergyCost_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFC1170u;
    static constexpr ::std::uintptr_t kRva_get_ReservationID = 0xCFC1110u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xCFC1120u;
    static constexpr ::std::uintptr_t kRva_get_EnergyCost = 0xCFC1130u;
    static constexpr ::std::uintptr_t kRva_get_Cooldown = 0xCFC1140u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xCFC1150u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xCFC1160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKAFLEDJBBK_TypeDefinitionIndex = 82716u;
#pragma pack(push, 1)
class OKAFLEDJBBK : public ::Il2CppObject {
public:
    ::System::Single m_Cooldown_k_u_BackingField; // 0x10
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x14
    ::System::Int32 m_ReservationID_k_u_BackingField; // 0x18
    ::System::Int32 m_EnergyCost_k_u_BackingField; // 0x1C
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState m_State_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFC1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKAFLEDJBBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKAFLEDJBBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ReservationID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReservationID { static constexpr ::std::uintptr_t rva = 0xCFC1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReservationID"; using Fn = Fn_get_ReservationID; };
    ::System::Int32 get_ReservationID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKAFLEDJBBK_GET_RESERVATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKAFLEDJBBK_GET_RESERVATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xCFC1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKAFLEDJBBK_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKAFLEDJBBK_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyCost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyCost { static constexpr ::std::uintptr_t rva = 0xCFC1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyCost"; using Fn = Fn_get_EnergyCost; };
    ::System::Int32 get_EnergyCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKAFLEDJBBK_GET_ENERGYCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKAFLEDJBBK_GET_ENERGYCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cooldown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cooldown { static constexpr ::std::uintptr_t rva = 0xCFC1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cooldown"; using Fn = Fn_get_Cooldown; };
    ::System::Single get_Cooldown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKAFLEDJBBK_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKAFLEDJBBK_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xCFC1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKAFLEDJBBK_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKAFLEDJBBK_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xCFC1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKAFLEDJBBK_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKAFLEDJBBK_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKAFLEDJBBK) == 0x28, "OKAFLEDJBBK size mismatch");
static_assert(offsetof(OKAFLEDJBBK, m_Cooldown_k_u_BackingField) == 0x10, "OKAFLEDJBBK.m_Cooldown_k_u_BackingField offset mismatch");
static_assert(offsetof(OKAFLEDJBBK, m_DefinitionID_k_u_BackingField) == 0x14, "OKAFLEDJBBK.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(OKAFLEDJBBK, m_ReservationID_k_u_BackingField) == 0x18, "OKAFLEDJBBK.m_ReservationID_k_u_BackingField offset mismatch");
static_assert(offsetof(OKAFLEDJBBK, m_EnergyCost_k_u_BackingField) == 0x1C, "OKAFLEDJBBK.m_EnergyCost_k_u_BackingField offset mismatch");
static_assert(offsetof(OKAFLEDJBBK, m_State_k_u_BackingField) == 0x20, "OKAFLEDJBBK.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
