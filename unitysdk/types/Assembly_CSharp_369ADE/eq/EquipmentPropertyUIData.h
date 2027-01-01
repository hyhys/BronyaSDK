#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE170DB0)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_NAMEID_OFFSET UNITYSDK_OFFSET(0xE172230)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_NAMEID_OFFSET UNITYSDK_OFFSET(0xE172240)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE172250)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE172260)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_BASENUM_OFFSET UNITYSDK_OFFSET(0xE172270)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_BASENUM_OFFSET UNITYSDK_OFFSET(0xE172280)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xE172290)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUM_OFFSET UNITYSDK_OFFSET(0xE1722D0)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUMVALUE_OFFSET UNITYSDK_OFFSET(0xE172310)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ISOVERRIDE_OFFSET UNITYSDK_OFFSET(0xE172350)

namespace RPG::Client {
namespace offsets {
struct EquipmentPropertyUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68797u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BaseNum_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NameID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE170DB0u;
    static constexpr ::std::uintptr_t kRva_get_NameID = 0xE172230u;
    static constexpr int kSlot_get_NameID = 4;
    static constexpr ::std::uintptr_t kRva_set_NameID = 0xE172240u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE172250u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE172260u;
    static constexpr ::std::uintptr_t kRva_get_BaseNum = 0xE172270u;
    static constexpr int kSlot_get_BaseNum = 6;
    static constexpr ::std::uintptr_t kRva_set_BaseNum = 0xE172280u;
    static constexpr ::std::uintptr_t kRva_get_TotalNum = 0xE172290u;
    static constexpr int kSlot_get_TotalNum = 7;
    static constexpr ::std::uintptr_t kRva_get_ChangeNum = 0xE1722D0u;
    static constexpr int kSlot_get_ChangeNum = 8;
    static constexpr ::std::uintptr_t kRva_get_ChangeNumValue = 0xE172310u;
    static constexpr int kSlot_get_ChangeNumValue = 9;
    static constexpr ::std::uintptr_t kRva_get_IsOverride = 0xE172350u;
    static constexpr int kSlot_get_IsOverride = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentPropertyUIData_TypeDefinitionIndex = 68797u;
#pragma pack(push, 1)
class EquipmentPropertyUIData : public ::Il2CppObject {
public:
    ::System::String* m_BaseNum_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_NameID_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE170DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameID { static constexpr ::std::uintptr_t rva = 0xE172230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NameID"; using Fn = Fn_get_NameID; };
    ::RPG::Client::TextID get_NameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_NAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_NAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NameID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_NameID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NameID { static constexpr ::std::uintptr_t rva = 0xE172240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameID"; using Fn = Fn_set_NameID; };
    ::System::Void set_NameID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_NAMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_NAMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE172250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE172260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseNum = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseNum { static constexpr ::std::uintptr_t rva = 0xE172270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BaseNum"; using Fn = Fn_get_BaseNum; };
    ::System::String* get_BaseNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_BASENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_BASENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BaseNum() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_BaseNum = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BaseNum { static constexpr ::std::uintptr_t rva = 0xE172280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseNum"; using Fn = Fn_set_BaseNum; };
    ::System::Void set_BaseNum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_BASENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_BASENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalNum = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNum { static constexpr ::std::uintptr_t rva = 0xE172290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TotalNum"; using Fn = Fn_get_TotalNum; };
    ::System::String* get_TotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_TOTALNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_TOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TotalNum() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ChangeNum = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeNum { static constexpr ::std::uintptr_t rva = 0xE1722D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ChangeNum"; using Fn = Fn_get_ChangeNum; };
    ::System::String* get_ChangeNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ChangeNum() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ChangeNumValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeNumValue { static constexpr ::std::uintptr_t rva = 0xE172310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ChangeNumValue"; using Fn = Fn_get_ChangeNumValue; };
    ::System::Single get_ChangeNumValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUMVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ChangeNumValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverride { static constexpr ::std::uintptr_t rva = 0xE172350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsOverride"; using Fn = Fn_get_IsOverride; };
    ::System::Boolean get_IsOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ISOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ISOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOverride() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentPropertyUIData) == 0x30, "EquipmentPropertyUIData size mismatch");
static_assert(offsetof(EquipmentPropertyUIData, m_BaseNum_k_u_BackingField) == 0x10, "EquipmentPropertyUIData.m_BaseNum_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentPropertyUIData, m_IconPath_k_u_BackingField) == 0x18, "EquipmentPropertyUIData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentPropertyUIData, m_NameID_k_u_BackingField) == 0x20, "EquipmentPropertyUIData.m_NameID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
