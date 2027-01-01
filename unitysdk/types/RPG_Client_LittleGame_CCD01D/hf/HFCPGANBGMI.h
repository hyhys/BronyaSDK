#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MoveState.h"

#define HFCPGANBGMI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFDC00)
#define HFCPGANBGMI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1EAFCFE0)
#define HFCPGANBGMI_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAFD230)
#define HFCPGANBGMI_EMHDHINLCOP_OFFSET UNITYSDK_OFFSET(0x1EAFD670)
#define HFCPGANBGMI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EAFDA40)
#define HFCPGANBGMI_AJAMJDIIFDO_OFFSET UNITYSDK_OFFSET(0x1EAFDAA0)
#define HFCPGANBGMI_HKMPJGMGHEG_OFFSET UNITYSDK_OFFSET(0x1EAFDB00)
#define HFCPGANBGMI_PBAHNFEPAID_OFFSET UNITYSDK_OFFSET(0x1EAFD4F0)
#define HFCPGANBGMI_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x1EAFDB40)
#define HFCPGANBGMI_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x1EAFDB50)
#define HFCPGANBGMI_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x1EAFDB60)
#define HFCPGANBGMI_SET_SERVICES_OFFSET UNITYSDK_OFFSET(0x1EAFDB70)
#define HFCPGANBGMI_GET_CONTEXTS_OFFSET UNITYSDK_OFFSET(0x1EAFDB80)
#define HFCPGANBGMI_SET_CONTEXTS_OFFSET UNITYSDK_OFFSET(0x1EAFDB90)
#define HFCPGANBGMI_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x1EAFDBA0)
#define HFCPGANBGMI_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x1EAFDBB0)
#define HFCPGANBGMI_GET_PREVSTATE_OFFSET UNITYSDK_OFFSET(0x1EAFDBC0)
#define HFCPGANBGMI_SET_PREVSTATE_OFFSET UNITYSDK_OFFSET(0x1EAFDBD0)
#define HFCPGANBGMI_GET_CURRENTSTATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1EAFDBE0)
#define HFCPGANBGMI_SET_CURRENTSTATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1EAFDBF0)

namespace offsets {
struct HFCPGANBGMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45341u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_CurrentStateInstance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerEntity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Contexts_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PFNCFHNGHAG = 0x30u;
    static constexpr ::std::size_t kField_m_PrevState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentState_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAFDC00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1EAFCFE0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAFD230u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_EMHDHINLCOP = 0x1EAFD670u;
    static constexpr int kSlot_EMHDHINLCOP = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EAFDA40u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_AJAMJDIIFDO = 0x1EAFDAA0u;
    static constexpr int kSlot_AJAMJDIIFDO = 9;
    static constexpr ::std::uintptr_t kRva_HKMPJGMGHEG = 0x1EAFDB00u;
    static constexpr int kSlot_HKMPJGMGHEG = 10;
    static constexpr ::std::uintptr_t kRva_PBAHNFEPAID = 0x1EAFD4F0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntity = 0x1EAFDB40u;
    static constexpr int kSlot_get_OwnerEntity = 12;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntity = 0x1EAFDB50u;
    static constexpr int kSlot_set_OwnerEntity = 13;
    static constexpr ::std::uintptr_t kRva_get_Services = 0x1EAFDB60u;
    static constexpr int kSlot_get_Services = 14;
    static constexpr ::std::uintptr_t kRva_set_Services = 0x1EAFDB70u;
    static constexpr int kSlot_set_Services = 15;
    static constexpr ::std::uintptr_t kRva_get_Contexts = 0x1EAFDB80u;
    static constexpr int kSlot_get_Contexts = 16;
    static constexpr ::std::uintptr_t kRva_set_Contexts = 0x1EAFDB90u;
    static constexpr int kSlot_set_Contexts = 17;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0x1EAFDBA0u;
    static constexpr int kSlot_get_CurrentState = 18;
    static constexpr ::std::uintptr_t kRva_set_CurrentState = 0x1EAFDBB0u;
    static constexpr int kSlot_set_CurrentState = 19;
    static constexpr ::std::uintptr_t kRva_get_PrevState = 0x1EAFDBC0u;
    static constexpr int kSlot_get_PrevState = 20;
    static constexpr ::std::uintptr_t kRva_set_PrevState = 0x1EAFDBD0u;
    static constexpr int kSlot_set_PrevState = 21;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentStateInstance = 0x1EAFDBE0u;
    static constexpr ::std::uintptr_t kRva_set_u_CurrentStateInstance = 0x1EAFDBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFCPGANBGMI_TypeDefinitionIndex = 45341u;
#pragma pack(push, 1)
class HFCPGANBGMI : public ::Il2CppObject {
public:
    ::IBDBGGMIBEE* u_u_CurrentStateInstance_k_u_BackingField; // 0x10
    ::EMJIDLCDFMI* m_Services_k_u_BackingField; // 0x18
    ::Entitas::IEntity* m_OwnerEntity_k_u_BackingField; // 0x20
    ::Entitas::IContexts* m_Contexts_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::RPG::Client::LittleGame::Move::MoveState, ::IBDBGGMIBEE*>* PFNCFHNGHAG; // 0x30
    ::RPG::Client::LittleGame::Move::MoveState m_PrevState_k_u_BackingField; // 0x38
    ::RPG::Client::LittleGame::Move::MoveState m_CurrentState_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAFDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Entitas::IEntity*, ::EMJIDLCDFMI*, ::Entitas::IContexts*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1EAFCFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Entitas::IEntity* a1, ::EMJIDLCDFMI* a2, ::Entitas::IContexts* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::EMJIDLCDFMI*, ::Entitas::IContexts*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::Entitas::IEntity* a1, ::EMJIDLCDFMI* a2, ::Entitas::IContexts* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAFD230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EMHDHINLCOP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_EMHDHINLCOP { static constexpr ::std::uintptr_t rva = 0x1EAFD670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EMHDHINLCOP"; using Fn = Fn_EMHDHINLCOP; };
    ::System::Void EMHDHINLCOP(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_EMHDHINLCOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_EMHDHINLCOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EMHDHINLCOP(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EAFDA40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AJAMJDIIFDO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AJAMJDIIFDO { static constexpr ::std::uintptr_t rva = 0x1EAFDAA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AJAMJDIIFDO"; using Fn = Fn_AJAMJDIIFDO; };
    ::System::Void AJAMJDIIFDO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_AJAMJDIIFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_AJAMJDIIFDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJAMJDIIFDO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HKMPJGMGHEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKMPJGMGHEG { static constexpr ::std::uintptr_t rva = 0x1EAFDB00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HKMPJGMGHEG"; using Fn = Fn_HKMPJGMGHEG; };
    ::System::Void HKMPJGMGHEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_HKMPJGMGHEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_HKMPJGMGHEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKMPJGMGHEG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PBAHNFEPAID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBAHNFEPAID { static constexpr ::std::uintptr_t rva = 0x1EAFD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBAHNFEPAID"; using Fn = Fn_PBAHNFEPAID; };
    ::System::Void PBAHNFEPAID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_PBAHNFEPAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_PBAHNFEPAID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntity { static constexpr ::std::uintptr_t rva = 0x1EAFDB40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OwnerEntity"; using Fn = Fn_get_OwnerEntity; };
    ::Entitas::IEntity* get_OwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_GET_OWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_GET_OWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_get_OwnerEntity() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OwnerEntity = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_set_OwnerEntity { static constexpr ::std::uintptr_t rva = 0x1EAFDB50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OwnerEntity"; using Fn = Fn_set_OwnerEntity; };
    ::System::Void set_OwnerEntity(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_SET_OWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_SET_OWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerEntity(::Entitas::IEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_Services = ::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0x1EAFDB60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::EMJIDLCDFMI* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMJIDLCDFMI* CallVirtual_get_Services() {
        return ::unitysdk::invoke_virtual<::EMJIDLCDFMI*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_Services = ::System::Void (*)(void*, ::EMJIDLCDFMI*, const ::MethodInfo*);
    struct Hook_set_Services { static constexpr ::std::uintptr_t rva = 0x1EAFDB70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_Services"; using Fn = Fn_set_Services; };
    ::System::Void set_Services(::EMJIDLCDFMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_SET_SERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMJIDLCDFMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_SET_SERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Services(::EMJIDLCDFMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_Contexts = ::Entitas::IContexts* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Contexts { static constexpr ::std::uintptr_t rva = 0x1EAFDB80u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Contexts"; using Fn = Fn_get_Contexts; };
    ::Entitas::IContexts* get_Contexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_GET_CONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContexts* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_GET_CONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IContexts* CallVirtual_get_Contexts() {
        return ::unitysdk::invoke_virtual<::Entitas::IContexts*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_Contexts = ::System::Void (*)(void*, ::Entitas::IContexts*, const ::MethodInfo*);
    struct Hook_set_Contexts { static constexpr ::std::uintptr_t rva = 0x1EAFDB90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_Contexts"; using Fn = Fn_set_Contexts; };
    ::System::Void set_Contexts(::Entitas::IContexts* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_SET_CONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContexts*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_SET_CONTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Contexts(::Entitas::IContexts* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_CurrentState = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0x1EAFDBA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::RPG::Client::LittleGame::Move::MoveState get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_get_CurrentState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_CurrentState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_set_CurrentState { static constexpr ::std::uintptr_t rva = 0x1EAFDBB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_CurrentState"; using Fn = Fn_set_CurrentState; };
    ::System::Void set_CurrentState(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_SET_CURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_SET_CURRENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CurrentState(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_PrevState = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevState { static constexpr ::std::uintptr_t rva = 0x1EAFDBC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_PrevState"; using Fn = Fn_get_PrevState; };
    ::RPG::Client::LittleGame::Move::MoveState get_PrevState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_GET_PREVSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_GET_PREVSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_get_PrevState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_PrevState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_set_PrevState { static constexpr ::std::uintptr_t rva = 0x1EAFDBD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "set_PrevState"; using Fn = Fn_set_PrevState; };
    ::System::Void set_PrevState(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_SET_PREVSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_SET_PREVSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PrevState(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_get_u_CurrentStateInstance = ::IBDBGGMIBEE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentStateInstance { static constexpr ::std::uintptr_t rva = 0x1EAFDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentStateInstance"; using Fn = Fn_get_u_CurrentStateInstance; };
    ::IBDBGGMIBEE* get_u_CurrentStateInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_GET_CURRENTSTATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBDBGGMIBEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_GET_CURRENTSTATEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CurrentStateInstance = ::System::Void (*)(void*, ::IBDBGGMIBEE*, const ::MethodInfo*);
    struct Hook_set_u_CurrentStateInstance { static constexpr ::std::uintptr_t rva = 0x1EAFDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CurrentStateInstance"; using Fn = Fn_set_u_CurrentStateInstance; };
    ::System::Void set_u_CurrentStateInstance(::IBDBGGMIBEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCPGANBGMI_SET_CURRENTSTATEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBDBGGMIBEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCPGANBGMI_SET_CURRENTSTATEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFCPGANBGMI) == 0x40, "HFCPGANBGMI size mismatch");
static_assert(offsetof(HFCPGANBGMI, u_u_CurrentStateInstance_k_u_BackingField) == 0x10, "HFCPGANBGMI.u_u_CurrentStateInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(HFCPGANBGMI, m_Services_k_u_BackingField) == 0x18, "HFCPGANBGMI.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(HFCPGANBGMI, m_OwnerEntity_k_u_BackingField) == 0x20, "HFCPGANBGMI.m_OwnerEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(HFCPGANBGMI, m_Contexts_k_u_BackingField) == 0x28, "HFCPGANBGMI.m_Contexts_k_u_BackingField offset mismatch");
static_assert(offsetof(HFCPGANBGMI, PFNCFHNGHAG) == 0x30, "HFCPGANBGMI.PFNCFHNGHAG offset mismatch");
static_assert(offsetof(HFCPGANBGMI, m_PrevState_k_u_BackingField) == 0x38, "HFCPGANBGMI.m_PrevState_k_u_BackingField offset mismatch");
static_assert(offsetof(HFCPGANBGMI, m_CurrentState_k_u_BackingField) == 0x3C, "HFCPGANBGMI.m_CurrentState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
