#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExpeditionBattleFlowStateType.h"

#define BDAFNKJPDFD_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1D190)
#define BDAFNKJPDFD_GET_STAGETYPE_OFFSET UNITYSDK_OFFSET(0xBB1D0A0)
#define BDAFNKJPDFD_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0xBB1D0B0)
#define BDAFNKJPDFD_AFKAFAPJLBB_OFFSET UNITYSDK_OFFSET(0xBB1D750)
#define BDAFNKJPDFD_HDEJDHKBCPN_OFFSET UNITYSDK_OFFSET(0xBB1D7B0)
#define BDAFNKJPDFD_EPODAGHCEKF_OFFSET UNITYSDK_OFFSET(0xBB1D820)

namespace offsets {
struct BDAFNKJPDFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66530u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGMJPAADBME = 0x10u;
    static constexpr ::std::size_t kField_CGHHNAEKHIO = 0x18u;
    static constexpr ::std::size_t kField_m_StageType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB1D190u;
    static constexpr ::std::uintptr_t kRva_get_StageType = 0xBB1D0A0u;
    static constexpr int kSlot_get_StageType = 4;
    static constexpr ::std::uintptr_t kRva_IJJMIMJMNBN = 0xBB1D0B0u;
    static constexpr int kSlot_IJJMIMJMNBN = 5;
    static constexpr ::std::uintptr_t kRva_AFKAFAPJLBB = 0xBB1D750u;
    static constexpr int kSlot_AFKAFAPJLBB = 6;
    static constexpr ::std::uintptr_t kRva_HDEJDHKBCPN = 0xBB1D7B0u;
    static constexpr int kSlot_HDEJDHKBCPN = 7;
    static constexpr ::std::uintptr_t kRva_EPODAGHCEKF = 0xBB1D820u;
    static constexpr int kSlot_EPODAGHCEKF = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDAFNKJPDFD_TypeDefinitionIndex = 66530u;
#pragma pack(push, 1)
class BDAFNKJPDFD : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* LGMJPAADBME; // 0x10
    ::ENMOCEFKBFI* CGHHNAEKHIO; // 0x18
    ::RPG::GameCore::ExpeditionBattleFlowStateType m_StageType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB1D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAFNKJPDFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAFNKJPDFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StageType = ::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageType { static constexpr ::std::uintptr_t rva = 0xBB1D0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StageType"; using Fn = Fn_get_StageType; };
    ::RPG::GameCore::ExpeditionBattleFlowStateType get_StageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAFNKJPDFD_GET_STAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAFNKJPDFD_GET_STAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ExpeditionBattleFlowStateType CallVirtual_get_StageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ExpeditionBattleFlowStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IJJMIMJMNBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJJMIMJMNBN { static constexpr ::std::uintptr_t rva = 0xBB1D0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IJJMIMJMNBN"; using Fn = Fn_IJJMIMJMNBN; };
    ::System::Boolean IJJMIMJMNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAFNKJPDFD_IJJMIMJMNBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAFNKJPDFD_IJJMIMJMNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJJMIMJMNBN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AFKAFAPJLBB = ::System::Boolean (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*);
    struct Hook_AFKAFAPJLBB { static constexpr ::std::uintptr_t rva = 0xBB1D750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AFKAFAPJLBB"; using Fn = Fn_AFKAFAPJLBB; };
    ::System::Boolean AFKAFAPJLBB(::RPG::GameCore::BaseExpeditionBattleAction** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAFNKJPDFD_AFKAFAPJLBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAFNKJPDFD_AFKAFAPJLBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AFKAFAPJLBB(::RPG::GameCore::BaseExpeditionBattleAction** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HDEJDHKBCPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDEJDHKBCPN { static constexpr ::std::uintptr_t rva = 0xBB1D7B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HDEJDHKBCPN"; using Fn = Fn_HDEJDHKBCPN; };
    ::System::Void HDEJDHKBCPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAFNKJPDFD_HDEJDHKBCPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAFNKJPDFD_HDEJDHKBCPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HDEJDHKBCPN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EPODAGHCEKF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPODAGHCEKF { static constexpr ::std::uintptr_t rva = 0xBB1D820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EPODAGHCEKF"; using Fn = Fn_EPODAGHCEKF; };
    ::System::Boolean EPODAGHCEKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAFNKJPDFD_EPODAGHCEKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAFNKJPDFD_EPODAGHCEKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EPODAGHCEKF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDAFNKJPDFD) == 0x28, "BDAFNKJPDFD size mismatch");
static_assert(offsetof(BDAFNKJPDFD, LGMJPAADBME) == 0x10, "BDAFNKJPDFD.LGMJPAADBME offset mismatch");
static_assert(offsetof(BDAFNKJPDFD, CGHHNAEKHIO) == 0x18, "BDAFNKJPDFD.CGHHNAEKHIO offset mismatch");
static_assert(offsetof(BDAFNKJPDFD, m_StageType_k_u_BackingField) == 0x20, "BDAFNKJPDFD.m_StageType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
