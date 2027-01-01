#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PROPERTYUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF217A30)
#define RPG_CLIENT_PROPERTYUIDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF215BA0)
#define RPG_CLIENT_PROPERTYUIDATA_INIT_OFFSET_2 UNITYSDK_OFFSET(0xF216720)
#define RPG_CLIENT_PROPERTYUIDATA_SETCHANGENUM_OFFSET UNITYSDK_OFFSET(0xF217790)
#define RPG_CLIENT_PROPERTYUIDATA_GETABILITYTYPE_OFFSET UNITYSDK_OFFSET(0xF217720)
#define RPG_CLIENT_PROPERTYUIDATA_GETNUMPERCENTSTRING_OFFSET UNITYSDK_OFFSET(0xF216530)
#define RPG_CLIENT_PROPERTYUIDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF2178F0)
#define RPG_CLIENT_PROPERTYUIDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF217900)
#define RPG_CLIENT_PROPERTYUIDATA_GET_BASENUM_OFFSET UNITYSDK_OFFSET(0xF217910)
#define RPG_CLIENT_PROPERTYUIDATA_SET_BASENUM_OFFSET UNITYSDK_OFFSET(0xF217920)
#define RPG_CLIENT_PROPERTYUIDATA_GET_CHANGENUM_OFFSET UNITYSDK_OFFSET(0xF217930)
#define RPG_CLIENT_PROPERTYUIDATA_SET_CHANGENUM_OFFSET UNITYSDK_OFFSET(0xF217940)
#define RPG_CLIENT_PROPERTYUIDATA_GET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xF217950)
#define RPG_CLIENT_PROPERTYUIDATA_SET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xF2166D0)
#define RPG_CLIENT_PROPERTYUIDATA_GET_CHANGENUMVALUE_OFFSET UNITYSDK_OFFSET(0xF2179B0)
#define RPG_CLIENT_PROPERTYUIDATA_SET_CHANGENUMVALUE_OFFSET UNITYSDK_OFFSET(0xF2179C0)
#define RPG_CLIENT_PROPERTYUIDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF2179D0)
#define RPG_CLIENT_PROPERTYUIDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF2179E0)
#define RPG_CLIENT_PROPERTYUIDATA_GET_NAMEID_OFFSET UNITYSDK_OFFSET(0xF2179F0)
#define RPG_CLIENT_PROPERTYUIDATA_SET_NAMEID_OFFSET UNITYSDK_OFFSET(0xF217A00)
#define RPG_CLIENT_PROPERTYUIDATA_GET_ISOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF217A10)
#define RPG_CLIENT_PROPERTYUIDATA_SET_ISOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF217A20)

namespace RPG::Client {
namespace offsets {
struct PropertyUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76389u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChangeNum_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BaseNum_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__totalNum = 0x30u;
    static constexpr ::std::size_t kField_m_IsOverride_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ChangeNumValue_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_NameID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF217A30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF215BA0u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0xF216720u;
    static constexpr ::std::uintptr_t kRva_m_SetChangeNum = 0xF217790u;
    static constexpr ::std::uintptr_t kRva_GetAbilityType = 0xF217720u;
    static constexpr ::std::uintptr_t kRva_m_GetNumPercentString = 0xF216530u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF2178F0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF217900u;
    static constexpr ::std::uintptr_t kRva_get_BaseNum = 0xF217910u;
    static constexpr int kSlot_get_BaseNum = 6;
    static constexpr ::std::uintptr_t kRva_set_BaseNum = 0xF217920u;
    static constexpr ::std::uintptr_t kRva_get_ChangeNum = 0xF217930u;
    static constexpr int kSlot_get_ChangeNum = 8;
    static constexpr ::std::uintptr_t kRva_set_ChangeNum = 0xF217940u;
    static constexpr ::std::uintptr_t kRva_get_TotalNum = 0xF217950u;
    static constexpr int kSlot_get_TotalNum = 7;
    static constexpr ::std::uintptr_t kRva_set_TotalNum = 0xF2166D0u;
    static constexpr ::std::uintptr_t kRva_get_ChangeNumValue = 0xF2179B0u;
    static constexpr int kSlot_get_ChangeNumValue = 9;
    static constexpr ::std::uintptr_t kRva_set_ChangeNumValue = 0xF2179C0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF2179D0u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xF2179E0u;
    static constexpr ::std::uintptr_t kRva_get_NameID = 0xF2179F0u;
    static constexpr int kSlot_get_NameID = 4;
    static constexpr ::std::uintptr_t kRva_set_NameID = 0xF217A00u;
    static constexpr ::std::uintptr_t kRva_get_IsOverride = 0xF217A10u;
    static constexpr int kSlot_get_IsOverride = 10;
    static constexpr ::std::uintptr_t kRva_set_IsOverride = 0xF217A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyUIData_TypeDefinitionIndex = 76389u;
#pragma pack(push, 1)
class PropertyUIData : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::String* m_ChangeNum_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::System::String* m_BaseNum_k_u_BackingField; // 0x28
    ::System::String* _totalNum; // 0x30
    ::System::Boolean m_IsOverride_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_ChangeNumValue_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_NameID_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF217A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF215BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::AbilityProperty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0xF216720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::AvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_INIT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetChangeNum = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_SetChangeNum { static constexpr ::std::uintptr_t rva = 0xF217790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetChangeNum"; using Fn = Fn_m_SetChangeNum; };
    ::System::Void m_SetChangeNum(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SETCHANGENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SETCHANGENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAbilityType = ::RPG::GameCore::AbilityProperty (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetAbilityType { static constexpr ::std::uintptr_t rva = 0xF217720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityType"; using Fn = Fn_GetAbilityType; };
    static ::RPG::GameCore::AbilityProperty GetAbilityType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GETABILITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityProperty (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GETABILITYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetNumPercentString = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetNumPercentString { static constexpr ::std::uintptr_t rva = 0xF216530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNumPercentString"; using Fn = Fn_m_GetNumPercentString; };
    ::System::String* m_GetNumPercentString(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GETNUMPERCENTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GETNUMPERCENTSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF2178F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF217900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseNum = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseNum { static constexpr ::std::uintptr_t rva = 0xF217910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BaseNum"; using Fn = Fn_get_BaseNum; };
    ::System::String* get_BaseNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GET_BASENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GET_BASENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BaseNum() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_BaseNum = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BaseNum { static constexpr ::std::uintptr_t rva = 0xF217920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseNum"; using Fn = Fn_set_BaseNum; };
    ::System::Void set_BaseNum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SET_BASENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SET_BASENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeNum = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeNum { static constexpr ::std::uintptr_t rva = 0xF217930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ChangeNum"; using Fn = Fn_get_ChangeNum; };
    ::System::String* get_ChangeNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GET_CHANGENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GET_CHANGENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ChangeNum() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ChangeNum = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ChangeNum { static constexpr ::std::uintptr_t rva = 0xF217940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeNum"; using Fn = Fn_set_ChangeNum; };
    ::System::Void set_ChangeNum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SET_CHANGENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SET_CHANGENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalNum = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNum { static constexpr ::std::uintptr_t rva = 0xF217950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TotalNum"; using Fn = Fn_get_TotalNum; };
    ::System::String* get_TotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GET_TOTALNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GET_TOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TotalNum() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TotalNum = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TotalNum { static constexpr ::std::uintptr_t rva = 0xF2166D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalNum"; using Fn = Fn_set_TotalNum; };
    ::System::Void set_TotalNum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SET_TOTALNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SET_TOTALNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeNumValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeNumValue { static constexpr ::std::uintptr_t rva = 0xF2179B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ChangeNumValue"; using Fn = Fn_get_ChangeNumValue; };
    ::System::Single get_ChangeNumValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GET_CHANGENUMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GET_CHANGENUMVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ChangeNumValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_ChangeNumValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ChangeNumValue { static constexpr ::std::uintptr_t rva = 0xF2179C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeNumValue"; using Fn = Fn_set_ChangeNumValue; };
    ::System::Void set_ChangeNumValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SET_CHANGENUMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SET_CHANGENUMVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF2179D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xF2179E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameID { static constexpr ::std::uintptr_t rva = 0xF2179F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NameID"; using Fn = Fn_get_NameID; };
    ::RPG::Client::TextID get_NameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GET_NAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GET_NAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NameID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_NameID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NameID { static constexpr ::std::uintptr_t rva = 0xF217A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameID"; using Fn = Fn_set_NameID; };
    ::System::Void set_NameID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SET_NAMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SET_NAMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverride { static constexpr ::std::uintptr_t rva = 0xF217A10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsOverride"; using Fn = Fn_get_IsOverride; };
    ::System::Boolean get_IsOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_GET_ISOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_GET_ISOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOverride() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOverride { static constexpr ::std::uintptr_t rva = 0xF217A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOverride"; using Fn = Fn_set_IsOverride; };
    ::System::Void set_IsOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYUIDATA_SET_ISOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYUIDATA_SET_ISOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyUIData) == 0x50, "PropertyUIData size mismatch");
static_assert(offsetof(PropertyUIData, m_Name_k_u_BackingField) == 0x10, "PropertyUIData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyUIData, m_ChangeNum_k_u_BackingField) == 0x18, "PropertyUIData.m_ChangeNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyUIData, m_IconPath_k_u_BackingField) == 0x20, "PropertyUIData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyUIData, m_BaseNum_k_u_BackingField) == 0x28, "PropertyUIData.m_BaseNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyUIData, _totalNum) == 0x30, "PropertyUIData._totalNum offset mismatch");
static_assert(offsetof(PropertyUIData, m_IsOverride_k_u_BackingField) == 0x38, "PropertyUIData.m_IsOverride_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyUIData, m_ChangeNumValue_k_u_BackingField) == 0x3C, "PropertyUIData.m_ChangeNumValue_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyUIData, m_NameID_k_u_BackingField) == 0x40, "PropertyUIData.m_NameID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
