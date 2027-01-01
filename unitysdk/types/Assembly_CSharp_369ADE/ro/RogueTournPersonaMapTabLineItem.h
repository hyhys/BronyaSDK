#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF44CCC0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0xF44CBD0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_GET_ISLIGHTED_OFFSET UNITYSDK_OFFSET(0xF44CC20)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_SET_ISLIGHTED_OFFSET UNITYSDK_OFFSET(0xF44CC30)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF44CC40)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaMapTabLineItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76247u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLighted_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44CCC0u;
    static constexpr ::std::uintptr_t kRva_get_ItemType = 0xF44CBD0u;
    static constexpr int kSlot_get_ItemType = 4;
    static constexpr ::std::uintptr_t kRva_get_IsLighted = 0xF44CC20u;
    static constexpr ::std::uintptr_t kRva_set_IsLighted = 0xF44CC30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF44CC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaMapTabLineItem_TypeDefinitionIndex = 76247u;
#pragma pack(push, 1)
class RogueTournPersonaMapTabLineItem : public ::Il2CppObject {
public:
    ::System::Boolean m_IsLighted_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemType = ::RPG::Client::RogueTournPersonaMapTabProgressItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemType { static constexpr ::std::uintptr_t rva = 0xF44CBD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ItemType"; using Fn = Fn_get_ItemType; };
    ::RPG::Client::RogueTournPersonaMapTabProgressItemType get_ItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_GET_ITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaMapTabProgressItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_GET_ITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaMapTabProgressItemType CallVirtual_get_ItemType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaMapTabProgressItemType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsLighted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLighted { static constexpr ::std::uintptr_t rva = 0xF44CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLighted"; using Fn = Fn_get_IsLighted; };
    ::System::Boolean get_IsLighted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_GET_ISLIGHTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_GET_ISLIGHTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLighted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLighted { static constexpr ::std::uintptr_t rva = 0xF44CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLighted"; using Fn = Fn_set_IsLighted; };
    ::System::Void set_IsLighted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_SET_ISLIGHTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_SET_ISLIGHTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaMapTabLineItem* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF44CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaMapTabLineItem* Create(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaMapTabLineItem* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABLINEITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaMapTabLineItem) == 0x18, "RogueTournPersonaMapTabLineItem size mismatch");
static_assert(offsetof(RogueTournPersonaMapTabLineItem, m_IsLighted_k_u_BackingField) == 0x10, "RogueTournPersonaMapTabLineItem.m_IsLighted_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
