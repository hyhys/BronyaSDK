#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValue__UnionValue.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6FCE00)
#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1F6FCE10)
#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1F6FCE20)
#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1F6FCE30)
#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1F6FCE40)
#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1F6FCE50)
#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1F6FCE60)
#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x1F6FCE70)
#define RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x1F6FCE80)
#define RPG_GAMECORE_DYNAMICVALUE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F6FF0B0)
#define RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1F6FCE90)
#define RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1F6FCEC0)
#define RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1F6FCEF0)
#define RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x1F6FCF20)
#define RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x1F6FCF60)
#define RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x1F6FCF90)
#define RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_7 UNITYSDK_OFFSET(0x1F6FCFC0)
#define RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_8 UNITYSDK_OFFSET(0x1F6FCFF0)
#define RPG_GAMECORE_DYNAMICVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1F6FD020)
#define RPG_GAMECORE_DYNAMICVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1F6FDC90)
#define RPG_GAMECORE_DYNAMICVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1F6FDE70)
#define RPG_GAMECORE_DYNAMICVALUE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1F6FDD80)
#define RPG_GAMECORE_DYNAMICVALUE_GET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE130)
#define RPG_GAMECORE_DYNAMICVALUE_GET_DOUBLEVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE1C0)
#define RPG_GAMECORE_DYNAMICVALUE_GET_FIXPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE220)
#define RPG_GAMECORE_DYNAMICVALUE_GET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE390)
#define RPG_GAMECORE_DYNAMICVALUE_GET_INTVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE3F0)
#define RPG_GAMECORE_DYNAMICVALUE_GET_UINTVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE440)
#define RPG_GAMECORE_DYNAMICVALUE_GET_LONGVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE490)
#define RPG_GAMECORE_DYNAMICVALUE_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE4E0)
#define RPG_GAMECORE_DYNAMICVALUE_GET_ARRAYVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE520)
#define RPG_GAMECORE_DYNAMICVALUE_GET_MAPVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE570)
#define RPG_GAMECORE_DYNAMICVALUE_LOGERROR_OFFSET UNITYSDK_OFFSET(0x1F6FE5C0)
#define RPG_GAMECORE_DYNAMICVALUE_LOGERROR_OFFSET_2 UNITYSDK_OFFSET(0x1F6FE610)
#define RPG_GAMECORE_DYNAMICVALUE_LOGTYPEMISMATCH_OFFSET UNITYSDK_OFFSET(0x1F6FE660)
#define RPG_GAMECORE_DYNAMICVALUE_LOGINVALIDVALUE_OFFSET UNITYSDK_OFFSET(0x1F6FE7C0)
#define RPG_GAMECORE_DYNAMICVALUE_ESCAPESTRING_OFFSET UNITYSDK_OFFSET(0x1F6FDA00)
#define RPG_GAMECORE_DYNAMICVALUE_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x1F6FD9F0)
#define RPG_GAMECORE_DYNAMICVALUE_GET_ISINT_OFFSET UNITYSDK_OFFSET(0x1F6FE1A0)
#define RPG_GAMECORE_DYNAMICVALUE_GET_ISFLOAT_OFFSET UNITYSDK_OFFSET(0x1F6FE190)
#define RPG_GAMECORE_DYNAMICVALUE_GET_ISBOOL_OFFSET UNITYSDK_OFFSET(0x1F6FE1B0)
#define RPG_GAMECORE_DYNAMICVALUE_GET_ISSTRING_OFFSET UNITYSDK_OFFSET(0x1F6FE510)
#define RPG_GAMECORE_DYNAMICVALUE_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x1F6FE970)
#define RPG_GAMECORE_DYNAMICVALUE_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1F6FE550)
#define RPG_GAMECORE_DYNAMICVALUE_GET_ISMAP_OFFSET UNITYSDK_OFFSET(0x1F6FE5A0)
#define RPG_GAMECORE_DYNAMICVALUE_GET_LONGVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1F6FE110)
#define RPG_GAMECORE_DYNAMICVALUE_GET_DOUBLEVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1F6FE120)
#define RPG_GAMECORE_DYNAMICVALUE_GET_BOOLVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1F6FDC80)
#define RPG_GAMECORE_DYNAMICVALUE_FROMBYTEBINARY_OFFSET UNITYSDK_OFFSET(0x1F6FE980)
#define RPG_GAMECORE_DYNAMICVALUE_TOBINARY_OFFSET UNITYSDK_OFFSET(0x1F6FEC50)
#define RPG_GAMECORE_DYNAMICVALUE_GET_DEBUGGERDISPLAY_OFFSET UNITYSDK_OFFSET(0x1F6FF020)

namespace RPG::GameCore {
namespace offsets {
struct DynamicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11144u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mapValue = 0x10u;
    static constexpr ::std::size_t kField_stringValue = 0x18u;
    static constexpr ::std::size_t kField_arrayValue = 0x20u;
    static constexpr ::std::size_t kField_unionValue = 0x28u;
    static constexpr ::std::uint32_t kStatic_EMPTY = 0x10C0u;
    static constexpr ::std::uint32_t kStatic_s_escapeStringBuilder = 0x10C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6FCE00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1F6FCE10u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1F6FCE20u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1F6FCE30u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1F6FCE40u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1F6FCE50u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1F6FCE60u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x1F6FCE70u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x1F6FCE80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F6FF0B0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1F6FCE90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1F6FCEC0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x1F6FCEF0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_4 = 0x1F6FCF20u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_5 = 0x1F6FCF60u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_6 = 0x1F6FCF90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_7 = 0x1F6FCFC0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_8 = 0x1F6FCFF0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1F6FD020u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1F6FDC90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1F6FDE70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1F6FDD80u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_get_FloatValue = 0x1F6FE130u;
    static constexpr ::std::uintptr_t kRva_get_DoubleValue = 0x1F6FE1C0u;
    static constexpr ::std::uintptr_t kRva_get_FixPointValue = 0x1F6FE220u;
    static constexpr ::std::uintptr_t kRva_get_BoolValue = 0x1F6FE390u;
    static constexpr ::std::uintptr_t kRva_get_IntValue = 0x1F6FE3F0u;
    static constexpr ::std::uintptr_t kRva_get_UintValue = 0x1F6FE440u;
    static constexpr ::std::uintptr_t kRva_get_LongValue = 0x1F6FE490u;
    static constexpr ::std::uintptr_t kRva_get_StringValue = 0x1F6FE4E0u;
    static constexpr ::std::uintptr_t kRva_get_ArrayValue = 0x1F6FE520u;
    static constexpr ::std::uintptr_t kRva_get_MapValue = 0x1F6FE570u;
    static constexpr ::std::uintptr_t kRva_m_LogError = 0x1F6FE5C0u;
    static constexpr ::std::uintptr_t kRva_m_LogError_2 = 0x1F6FE610u;
    static constexpr ::std::uintptr_t kRva_m_LogTypeMismatch = 0x1F6FE660u;
    static constexpr ::std::uintptr_t kRva_m_LogInvalidValue = 0x1F6FE7C0u;
    static constexpr ::std::uintptr_t kRva_m_EscapeString = 0x1F6FDA00u;
    static constexpr ::std::uintptr_t kRva_get_ValueType = 0x1F6FD9F0u;
    static constexpr ::std::uintptr_t kRva_get_IsInt = 0x1F6FE1A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFloat = 0x1F6FE190u;
    static constexpr ::std::uintptr_t kRva_get_IsBool = 0x1F6FE1B0u;
    static constexpr ::std::uintptr_t kRva_get_IsString = 0x1F6FE510u;
    static constexpr ::std::uintptr_t kRva_get_IsNull = 0x1F6FE970u;
    static constexpr ::std::uintptr_t kRva_get_IsArray = 0x1F6FE550u;
    static constexpr ::std::uintptr_t kRva_get_IsMap = 0x1F6FE5A0u;
    static constexpr ::std::uintptr_t kRva_get_longValue = 0x1F6FE110u;
    static constexpr ::std::uintptr_t kRva_get_doubleValue = 0x1F6FE120u;
    static constexpr ::std::uintptr_t kRva_get_boolValue = 0x1F6FDC80u;
    static constexpr ::std::uintptr_t kRva_FromByteBinary = 0x1F6FE980u;
    static constexpr ::std::uintptr_t kRva_ToBinary = 0x1F6FEC50u;
    static constexpr ::std::uintptr_t kRva_get_u_DebuggerDisplay = 0x1F6FF020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicValue_TypeDefinitionIndex = 11144u;
#pragma pack(push, 1)
class DynamicValue : public ::Il2CppObject {
public:
    using UnionValue = ::RPG::GameCore::DynamicValue__UnionValue;
    using DynamicValueType = ::RPG::GameCore::DynamicValue__DynamicValueType;
    using u_u_O = ::RPG::GameCore::DynamicValue__u_u_O;
    using u_u_c = ::RPG::GameCore::DynamicValue__u_u_c;
    ::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>* mapValue; // 0x10
    ::System::String* stringValue; // 0x18
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* arrayValue; // 0x20
    ::RPG::GameCore::DynamicValue__UnionValue unionValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::DynamicValue** StaticGet_EMPTY() noexcept {
        return reinterpret_cast<::RPG::GameCore::DynamicValue**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicValue_TypeDefinitionIndex, 0x10C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_escapeStringBuilder() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicValue_TypeDefinitionIndex, 0x10C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6FCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1F6FCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1F6FCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1F6FCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1F6FCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1F6FCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1F6FCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x1F6FCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::Il2CppArray<::RPG::GameCore::DynamicValue*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x1F6FCE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CTOR_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F6FF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_op_Implicit = ::RPG::GameCore::DynamicValue* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1F6FCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::RPG::GameCore::DynamicValue* op_Implicit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::RPG::GameCore::DynamicValue* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1F6FCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::RPG::GameCore::DynamicValue* op_Implicit_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::RPG::GameCore::DynamicValue* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x1F6FCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::RPG::GameCore::DynamicValue* op_Implicit_3(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_4 = ::RPG::GameCore::DynamicValue* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_op_Implicit_4 { static constexpr ::std::uintptr_t rva = 0x1F6FCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_4; };
    static ::RPG::GameCore::DynamicValue* op_Implicit_4(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_5 = ::RPG::GameCore::DynamicValue* (*)(::System::Double, const ::MethodInfo*);
    struct Hook_op_Implicit_5 { static constexpr ::std::uintptr_t rva = 0x1F6FCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_5; };
    static ::RPG::GameCore::DynamicValue* op_Implicit_5(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_6 = ::RPG::GameCore::DynamicValue* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_op_Implicit_6 { static constexpr ::std::uintptr_t rva = 0x1F6FCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_6; };
    static ::RPG::GameCore::DynamicValue* op_Implicit_6(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_7 = ::RPG::GameCore::DynamicValue* (*)(::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*);
    struct Hook_op_Implicit_7 { static constexpr ::std::uintptr_t rva = 0x1F6FCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_7; };
    static ::RPG::GameCore::DynamicValue* op_Implicit_7(::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_8 = ::RPG::GameCore::DynamicValue* (*)(::Il2CppArray<::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*);
    struct Hook_op_Implicit_8 { static constexpr ::std::uintptr_t rva = 0x1F6FCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_8; };
    static ::RPG::GameCore::DynamicValue* op_Implicit_8(::Il2CppArray<::RPG::GameCore::DynamicValue*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::Il2CppArray<::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_OP_IMPLICIT_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1F6FD020u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1F6FDC90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1F6FDE70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1F6FDD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::GameCore::DynamicValue* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_FloatValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatValue { static constexpr ::std::uintptr_t rva = 0x1F6FE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatValue"; using Fn = Fn_get_FloatValue; };
    ::System::Single get_FloatValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_FLOATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_FLOATVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DoubleValue = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoubleValue { static constexpr ::std::uintptr_t rva = 0x1F6FE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoubleValue"; using Fn = Fn_get_DoubleValue; };
    ::System::Double get_DoubleValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_DOUBLEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_DOUBLEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FixPointValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixPointValue { static constexpr ::std::uintptr_t rva = 0x1F6FE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixPointValue"; using Fn = Fn_get_FixPointValue; };
    ::RPG::GameCore::FixPoint get_FixPointValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_FIXPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_FIXPOINTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoolValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoolValue { static constexpr ::std::uintptr_t rva = 0x1F6FE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoolValue"; using Fn = Fn_get_BoolValue; };
    ::System::Boolean get_BoolValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_BOOLVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_BOOLVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntValue { static constexpr ::std::uintptr_t rva = 0x1F6FE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntValue"; using Fn = Fn_get_IntValue; };
    ::System::Int32 get_IntValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_INTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_INTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UintValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UintValue { static constexpr ::std::uintptr_t rva = 0x1F6FE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UintValue"; using Fn = Fn_get_UintValue; };
    ::System::UInt32 get_UintValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_UINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_UINTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongValue = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongValue { static constexpr ::std::uintptr_t rva = 0x1F6FE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongValue"; using Fn = Fn_get_LongValue; };
    ::System::Int64 get_LongValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_LONGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_LONGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StringValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringValue { static constexpr ::std::uintptr_t rva = 0x1F6FE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringValue"; using Fn = Fn_get_StringValue; };
    ::System::String* get_StringValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_STRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_STRINGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArrayValue = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrayValue { static constexpr ::std::uintptr_t rva = 0x1F6FE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrayValue"; using Fn = Fn_get_ArrayValue; };
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_ArrayValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_ARRAYVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_ARRAYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapValue = ::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapValue { static constexpr ::std::uintptr_t rva = 0x1F6FE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapValue"; using Fn = Fn_get_MapValue; };
    ::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>* get_MapValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_MAPVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::DynamicValue*, ::RPG::GameCore::DynamicValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_MAPVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LogError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LogError { static constexpr ::std::uintptr_t rva = 0x1F6FE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogError"; using Fn = Fn_m_LogError; };
    ::System::Void m_LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_LOGERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LogError_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_LogError_2 { static constexpr ::std::uintptr_t rva = 0x1F6FE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogError"; using Fn = Fn_m_LogError_2; };
    ::System::Void m_LogError_2(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_LOGERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_LOGERROR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LogTypeMismatch = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LogTypeMismatch { static constexpr ::std::uintptr_t rva = 0x1F6FE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogTypeMismatch"; using Fn = Fn_m_LogTypeMismatch; };
    ::System::Void m_LogTypeMismatch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_LOGTYPEMISMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_LOGTYPEMISMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LogInvalidValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LogInvalidValue { static constexpr ::std::uintptr_t rva = 0x1F6FE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogInvalidValue"; using Fn = Fn_m_LogInvalidValue; };
    ::System::Void m_LogInvalidValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_LOGINVALIDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_LOGINVALIDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EscapeString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_EscapeString { static constexpr ::std::uintptr_t rva = 0x1F6FDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EscapeString"; using Fn = Fn_m_EscapeString; };
    static ::System::String* m_EscapeString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_ESCAPESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_ESCAPESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ValueType = ::RPG::GameCore::DynamicValue__DynamicValueType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueType { static constexpr ::std::uintptr_t rva = 0x1F6FD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueType"; using Fn = Fn_get_ValueType; };
    ::RPG::GameCore::DynamicValue__DynamicValueType get_ValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_VALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue__DynamicValueType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_VALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInt { static constexpr ::std::uintptr_t rva = 0x1F6FE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInt"; using Fn = Fn_get_IsInt; };
    ::System::Boolean get_IsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_ISINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_ISINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFloat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFloat { static constexpr ::std::uintptr_t rva = 0x1F6FE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFloat"; using Fn = Fn_get_IsFloat; };
    ::System::Boolean get_IsFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_ISFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_ISFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBool { static constexpr ::std::uintptr_t rva = 0x1F6FE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBool"; using Fn = Fn_get_IsBool; };
    ::System::Boolean get_IsBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_ISBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_ISBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsString = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsString { static constexpr ::std::uintptr_t rva = 0x1F6FE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsString"; using Fn = Fn_get_IsString; };
    ::System::Boolean get_IsString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_ISSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_ISSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNull { static constexpr ::std::uintptr_t rva = 0x1F6FE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNull"; using Fn = Fn_get_IsNull; };
    ::System::Boolean get_IsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_ISNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsArray { static constexpr ::std::uintptr_t rva = 0x1F6FE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsArray"; using Fn = Fn_get_IsArray; };
    ::System::Boolean get_IsArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_ISARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_ISARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMap { static constexpr ::std::uintptr_t rva = 0x1F6FE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMap"; using Fn = Fn_get_IsMap; };
    ::System::Boolean get_IsMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_ISMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_ISMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_longValue = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_longValue { static constexpr ::std::uintptr_t rva = 0x1F6FE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_longValue"; using Fn = Fn_get_longValue; };
    ::System::Int64 get_longValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_LONGVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_LONGVALUE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_doubleValue = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_doubleValue { static constexpr ::std::uintptr_t rva = 0x1F6FE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_doubleValue"; using Fn = Fn_get_doubleValue; };
    ::System::Double get_doubleValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_DOUBLEVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_DOUBLEVALUE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_boolValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_boolValue { static constexpr ::std::uintptr_t rva = 0x1F6FDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boolValue"; using Fn = Fn_get_boolValue; };
    ::System::Boolean get_boolValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_BOOLVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_BOOLVALUE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromByteBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue**, const ::MethodInfo*);
    struct Hook_FromByteBinary { static constexpr ::std::uintptr_t rva = 0x1F6FE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromByteBinary"; using Fn = Fn_FromByteBinary; };
    static ::System::Void FromByteBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_FROMBYTEBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_FROMBYTEBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_ToBinary { static constexpr ::std::uintptr_t rva = 0x1F6FEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBinary"; using Fn = Fn_ToBinary; };
    static ::System::Void ToBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_TOBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_TOBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_u_DebuggerDisplay = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebuggerDisplay { static constexpr ::std::uintptr_t rva = 0x1F6FF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebuggerDisplay"; using Fn = Fn_get_u_DebuggerDisplay; };
    ::System::String* get_u_DebuggerDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_GET_DEBUGGERDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_GET_DEBUGGERDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicValue) == 0x38, "DynamicValue size mismatch");
static_assert(offsetof(DynamicValue, mapValue) == 0x10, "DynamicValue.mapValue offset mismatch");
static_assert(offsetof(DynamicValue, stringValue) == 0x18, "DynamicValue.stringValue offset mismatch");
static_assert(offsetof(DynamicValue, arrayValue) == 0x20, "DynamicValue.arrayValue offset mismatch");
static_assert(offsetof(DynamicValue, unionValue) == 0x28, "DynamicValue.unionValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
