#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBDBGGMIBEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3E440)
#define IBDBGGMIBEE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1EB3E1F0)
#define IBDBGGMIBEE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB3E2B0)
#define IBDBGGMIBEE_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x1EB3E370)
#define IBDBGGMIBEE_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x1EB3E3C0)
#define IBDBGGMIBEE_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x1EB3E410)
#define IBDBGGMIBEE_GET_STATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1EB3E420)
#define IBDBGGMIBEE_SET_STATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1EB3E430)

namespace offsets {
struct IBDBGGMIBEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45339u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_StateMachine_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3E440u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1EB3E1F0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB3E2B0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x1EB3E370u;
    static constexpr int kSlot_CLJEBKODGHK = 7;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0x1EB3E3C0u;
    static constexpr int kSlot_AHEEAFKFALM = 8;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x1EB3E410u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_get_u_StateMachine = 0x1EB3E420u;
    static constexpr int kSlot_get_u_StateMachine = 10;
    static constexpr ::std::uintptr_t kRva_set_u_StateMachine = 0x1EB3E430u;
    static constexpr int kSlot_set_u_StateMachine = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBDBGGMIBEE_TypeDefinitionIndex = 45339u;
#pragma pack(push, 1)
class IBDBGGMIBEE : public ::Il2CppObject {
public:
    ::HFCPGANBGMI* u_u_StateMachine_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBDBGGMIBEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBDBGGMIBEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1EB3E1F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBDBGGMIBEE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBDBGGMIBEE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB3E2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBDBGGMIBEE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBDBGGMIBEE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x1EB3E370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBDBGGMIBEE_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBDBGGMIBEE_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0x1EB3E3C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBDBGGMIBEE_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBDBGGMIBEE_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x1EB3E410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBDBGGMIBEE_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBDBGGMIBEE_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_u_StateMachine = ::HFCPGANBGMI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StateMachine { static constexpr ::std::uintptr_t rva = 0x1EB3E420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get__StateMachine"; using Fn = Fn_get_u_StateMachine; };
    ::HFCPGANBGMI* get_u_StateMachine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBDBGGMIBEE_GET_STATEMACHINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFCPGANBGMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBDBGGMIBEE_GET_STATEMACHINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HFCPGANBGMI* CallVirtual_get_u_StateMachine() {
        return ::unitysdk::invoke_virtual<::HFCPGANBGMI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_u_StateMachine = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_set_u_StateMachine { static constexpr ::std::uintptr_t rva = 0x1EB3E430u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set__StateMachine"; using Fn = Fn_set_u_StateMachine; };
    ::System::Void set_u_StateMachine(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBDBGGMIBEE_SET_STATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBDBGGMIBEE_SET_STATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_u_StateMachine(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBDBGGMIBEE) == 0x18, "IBDBGGMIBEE size mismatch");
static_assert(offsetof(IBDBGGMIBEE, u_u_StateMachine_k_u_BackingField) == 0x10, "IBDBGGMIBEE.u_u_StateMachine_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
