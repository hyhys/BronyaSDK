#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveBaseTechTreeRowType.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_CTOR_OFFSET UNITYSDK_OFFSET(0xD68B4A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD68B280)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD68B460)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD68B470)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_NODES_OFFSET UNITYSDK_OFFSET(0xD68B480)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_SET_NODES_OFFSET UNITYSDK_OFFSET(0xD68B490)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTechTreeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78972u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Nodes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68B4A0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xD68B280u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD68B460u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xD68B470u;
    static constexpr ::std::uintptr_t kRva_get_Nodes = 0xD68B480u;
    static constexpr ::std::uintptr_t kRva_set_Nodes = 0xD68B490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTechTreeRow_TypeDefinitionIndex = 78972u;
#pragma pack(push, 1)
class IdleLiveBaseTechTreeRow : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow__u_u_c;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* m_Nodes_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType m_Type_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xD68B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD68B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xD68B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Nodes = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nodes { static constexpr ::std::uintptr_t rva = 0xD68B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Nodes"; using Fn = Fn_get_Nodes; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* get_Nodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_NODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_GET_NODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Nodes = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*);
    struct Hook_set_Nodes { static constexpr ::std::uintptr_t rva = 0xD68B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Nodes"; using Fn = Fn_set_Nodes; };
    ::System::Void set_Nodes(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_SET_NODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREEROW_SET_NODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTechTreeRow) == 0x20, "IdleLiveBaseTechTreeRow size mismatch");
static_assert(offsetof(IdleLiveBaseTechTreeRow, m_Nodes_k_u_BackingField) == 0x10, "IdleLiveBaseTechTreeRow.m_Nodes_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveBaseTechTreeRow, m_Type_k_u_BackingField) == 0x18, "IdleLiveBaseTechTreeRow.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
