#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1A810)
#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_GET_TEXTIDNAME_OFFSET UNITYSDK_OFFSET(0xDB1EE50)
#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_SET_TEXTIDNAME_OFFSET UNITYSDK_OFFSET(0xDB1EE60)
#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_GET_TEXTSTRINGNAME_OFFSET UNITYSDK_OFFSET(0xDB1EE70)
#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_SET_TEXTSTRINGNAME_OFFSET UNITYSDK_OFFSET(0xDB1EE80)
#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xDB1EE90)
#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xDB1F040)
#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISSTRINGVALID_OFFSET UNITYSDK_OFFSET(0xDB1EF20)
#define RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISTEXTIDVALID_OFFSET UNITYSDK_OFFSET(0xDB1EF80)

namespace RPG::Client::Billboard {
namespace offsets {
struct NameBillboardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78554u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextStringName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TextIDName_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1A810u;
    static constexpr ::std::uintptr_t kRva_get_TextIDName = 0xDB1EE50u;
    static constexpr ::std::uintptr_t kRva_set_TextIDName = 0xDB1EE60u;
    static constexpr ::std::uintptr_t kRva_get_TextStringName = 0xDB1EE70u;
    static constexpr ::std::uintptr_t kRva_set_TextStringName = 0xDB1EE80u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xDB1EE90u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDB1F040u;
    static constexpr int kSlot_Clone = 5;
    static constexpr ::std::uintptr_t kRva_m_IsStringValid = 0xDB1EF20u;
    static constexpr ::std::uintptr_t kRva_m_IsTextIDValid = 0xDB1EF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NameBillboardData_TypeDefinitionIndex = 78554u;
#pragma pack(push, 1)
class NameBillboardData : public ::Il2CppObject {
public:
    ::System::String* m_TextStringName_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_TextIDName_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextIDName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextIDName { static constexpr ::std::uintptr_t rva = 0xDB1EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextIDName"; using Fn = Fn_get_TextIDName; };
    ::RPG::Client::TextID get_TextIDName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_GET_TEXTIDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_GET_TEXTIDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextIDName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextIDName { static constexpr ::std::uintptr_t rva = 0xDB1EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextIDName"; using Fn = Fn_set_TextIDName; };
    ::System::Void set_TextIDName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_SET_TEXTIDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_SET_TEXTIDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextStringName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextStringName { static constexpr ::std::uintptr_t rva = 0xDB1EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextStringName"; using Fn = Fn_get_TextStringName; };
    ::System::String* get_TextStringName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_GET_TEXTSTRINGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_GET_TEXTSTRINGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextStringName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TextStringName { static constexpr ::std::uintptr_t rva = 0xDB1EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextStringName"; using Fn = Fn_set_TextStringName; };
    ::System::Void set_TextStringName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_SET_TEXTSTRINGNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_SET_TEXTSTRINGNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xDB1EE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clone = ::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDB1F040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::Billboard::IBillboardTypeData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::IBillboardTypeData* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::IBillboardTypeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_IsStringValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsStringValid { static constexpr ::std::uintptr_t rva = 0xDB1EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsStringValid"; using Fn = Fn_m_IsStringValid; };
    ::System::Boolean m_IsStringValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISSTRINGVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISSTRINGVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTextIDValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTextIDValid { static constexpr ::std::uintptr_t rva = 0xDB1EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTextIDValid"; using Fn = Fn_m_IsTextIDValid; };
    ::System::Boolean m_IsTextIDValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISTEXTIDVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_NAMEBILLBOARDDATA_ISTEXTIDVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NameBillboardData) == 0x28, "NameBillboardData size mismatch");
static_assert(offsetof(NameBillboardData, m_TextStringName_k_u_BackingField) == 0x10, "NameBillboardData.m_TextStringName_k_u_BackingField offset mismatch");
static_assert(offsetof(NameBillboardData, m_TextIDName_k_u_BackingField) == 0x18, "NameBillboardData.m_TextIDName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
