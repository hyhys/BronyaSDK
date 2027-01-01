#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/an/AnyType.h"

#define RPG_GAMECORE_JSONENUM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88CDF0)
#define RPG_GAMECORE_JSONENUM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1F88CE00)
#define RPG_GAMECORE_JSONENUM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F88DBF0)
#define RPG_GAMECORE_JSONENUM_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x1F88CE20)
#define RPG_GAMECORE_JSONENUM_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F88CFE0)
#define RPG_GAMECORE_JSONENUM_TOBINARY_OFFSET UNITYSDK_OFFSET(0x1F88D330)
#define RPG_GAMECORE_JSONENUM_PARSEFROMJSON_OFFSET UNITYSDK_OFFSET(0x1F88D5E0)
#define RPG_GAMECORE_JSONENUM_TOJSON_JSONENUM_OFFSET UNITYSDK_OFFSET(0x1F88D710)
#define RPG_GAMECORE_JSONENUM_GETJSONENUMVALUE_OFFSET UNITYSDK_OFFSET(0x1F88D750)
#define RPG_GAMECORE_JSONENUM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1F88D950)
#define RPG_GAMECORE_JSONENUM_EQUALS_OFFSET UNITYSDK_OFFSET(0x1F88D990)
#define RPG_GAMECORE_JSONENUM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1F88D9F0)
#define RPG_GAMECORE_JSONENUM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1F88DA80)
#define RPG_GAMECORE_JSONENUM_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1F88DAF0)
#define RPG_GAMECORE_JSONENUM_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1F88DB90)
#define RPG_GAMECORE_JSONENUM_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1F88DBB0)

namespace RPG::GameCore {
namespace offsets {
struct JsonEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11175u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonValueStr = 0x10u;
    static constexpr ::std::uint32_t kStatic_UniqueJsonEnumTable = 0x26930u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x26938u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88CDF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1F88CE00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F88DBF0u;
    static constexpr ::std::uintptr_t kRva_FromString = 0x1F88CE20u;
    static constexpr ::std::uintptr_t kRva_ParseFromBinary = 0x1F88CFE0u;
    static constexpr ::std::uintptr_t kRva_ToBinary = 0x1F88D330u;
    static constexpr ::std::uintptr_t kRva_ParseFromJson = 0x1F88D5E0u;
    static constexpr ::std::uintptr_t kRva_ToJson_JsonEnum = 0x1F88D710u;
    static constexpr ::std::uintptr_t kRva_GetJsonEnumValue = 0x1F88D750u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1F88D950u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1F88D990u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1F88D9F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1F88DA80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1F88DAF0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1F88DB90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1F88DBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonEnum_TypeDefinitionIndex = 11175u;
#pragma pack(push, 1)
class JsonEnum : public ::Il2CppObject {
public:
    ::System::String* JsonValueStr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::JsonEnum*>** StaticGet_UniqueJsonEnumTable() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::JsonEnum*>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnum_TypeDefinitionIndex, 0x26930u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_Empty() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnum_TypeDefinitionIndex, 0x26938u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1F88CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F88DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromString = ::RPG::GameCore::JsonEnum* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromString { static constexpr ::std::uintptr_t rva = 0x1F88CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromString"; using Fn = Fn_FromString; };
    static ::RPG::GameCore::JsonEnum* FromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_FROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_FROMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseFromBinary = ::RPG::GameCore::JsonEnum* (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ParseFromBinary { static constexpr ::std::uintptr_t rva = 0x1F88CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFromBinary"; using Fn = Fn_ParseFromBinary; };
    static ::RPG::GameCore::JsonEnum* ParseFromBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_PARSEFROMBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_PARSEFROMBINARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToBinary = ::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ToBinary { static constexpr ::std::uintptr_t rva = 0x1F88D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBinary"; using Fn = Fn_ToBinary; };
    ::System::Void ToBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_TOBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_TOBINARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseFromJson = ::RPG::GameCore::JsonEnum* (*)(::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_ParseFromJson { static constexpr ::std::uintptr_t rva = 0x1F88D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFromJson"; using Fn = Fn_ParseFromJson; };
    static ::RPG::GameCore::JsonEnum* ParseFromJson(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_PARSEFROMJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_PARSEFROMJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToJson_JsonEnum = ::SimpleJSON::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson_JsonEnum { static constexpr ::std::uintptr_t rva = 0x1F88D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson_JsonEnum"; using Fn = Fn_ToJson_JsonEnum; };
    ::SimpleJSON::JSONNode* ToJson_JsonEnum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_TOJSON_JSONENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_TOJSON_JSONENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetJsonEnumValue = ::System::Int32 (*)(void*, ::RPG::GameCore::JsonEnumCategory, const ::MethodInfo*);
    struct Hook_GetJsonEnumValue { static constexpr ::std::uintptr_t rva = 0x1F88D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJsonEnumValue"; using Fn = Fn_GetJsonEnumValue; };
    ::System::Int32 GetJsonEnumValue(::RPG::GameCore::JsonEnumCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_GETJSONENUMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::JsonEnumCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_GETJSONENUMVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1F88D950u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1F88D990u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1F88D9F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::GameCore::JsonEnum*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1F88DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::JsonEnum*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::GameCore::JsonEnum*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1F88DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::JsonEnum*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::String* (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1F88DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::String* op_Implicit(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::UnityEngine::AnyType (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1F88DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::UnityEngine::AnyType op_Implicit_2(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUM_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnyType (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUM_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonEnum) == 0x18, "JsonEnum size mismatch");
static_assert(offsetof(JsonEnum, JsonValueStr) == 0x10, "JsonEnum.JsonValueStr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
