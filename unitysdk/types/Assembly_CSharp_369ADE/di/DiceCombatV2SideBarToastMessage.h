#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2SideBarToastMessage__MessageType.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF17430)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_CREATE_OFFSET UNITYSDK_OFFSET(0xDF173A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDF17440)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xDF17450)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xDF17460)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_SET_PARAM_OFFSET UNITYSDK_OFFSET(0xDF17470)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2SideBarToastMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Param_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF17430u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF173A0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDF17440u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xDF17450u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xDF17460u;
    static constexpr ::std::uintptr_t kRva_set_Param = 0xDF17470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2SideBarToastMessage_TypeDefinitionIndex = 79783u;
#pragma pack(push, 1)
class DiceCombatV2SideBarToastMessage : public ::Il2CppObject {
public:
    using MessageType = ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType;
    ::Il2CppObject* m_Param_k_u_BackingField; // 0x10
    ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType m_Type_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF17430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* (*)(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* Create(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* (*)(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDF17440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xDF17450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Param = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xDF17460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::Il2CppObject* get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_GET_PARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Param = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Param { static constexpr ::std::uintptr_t rva = 0xDF17470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Param"; using Fn = Fn_set_Param; };
    ::System::Void set_Param(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_SET_PARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTMESSAGE_SET_PARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2SideBarToastMessage) == 0x20, "DiceCombatV2SideBarToastMessage size mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastMessage, m_Param_k_u_BackingField) == 0x10, "DiceCombatV2SideBarToastMessage.m_Param_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastMessage, m_Type_k_u_BackingField) == 0x18, "DiceCombatV2SideBarToastMessage.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
