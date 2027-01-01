#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEE820)
#define RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EEE830)
#define RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EEE840)
#define RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x19340)
#define RPG_CLIENT_MONGOOBJECTID_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DC9F80)
#define RPG_CLIENT_MONGOOBJECTID_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x20DC88A0)
#define RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x20DC8920)
#define RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET_2 UNITYSDK_OFFSET(0x20DC89A0)
#define RPG_CLIENT_MONGOOBJECTID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20DC8A30)
#define RPG_CLIENT_MONGOOBJECTID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20DC8B60)
#define RPG_CLIENT_MONGOOBJECTID_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x20DC8C20)
#define RPG_CLIENT_MONGOOBJECTID_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x20DC8D90)
#define RPG_CLIENT_MONGOOBJECTID_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x20DC8E80)
#define RPG_CLIENT_MONGOOBJECTID_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x20DC8F70)
#define RPG_CLIENT_MONGOOBJECTID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEE850)
#define RPG_CLIENT_MONGOOBJECTID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEE8D0)
#define RPG_CLIENT_MONGOOBJECTID_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEE8E0)
#define RPG_CLIENT_MONGOOBJECTID_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EEE8F0)
#define RPG_CLIENT_MONGOOBJECTID_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EEE960)
#define RPG_CLIENT_MONGOOBJECTID_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x3EEEA20)
#define RPG_CLIENT_MONGOOBJECTID_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x3EEEA70)
#define RPG_CLIENT_MONGOOBJECTID_TOBYTE_OFFSET UNITYSDK_OFFSET(0x3EEEA80)
#define RPG_CLIENT_MONGOOBJECTID_TOCHAR_OFFSET UNITYSDK_OFFSET(0x3EEEA90)
#define RPG_CLIENT_MONGOOBJECTID_TODATETIME_OFFSET UNITYSDK_OFFSET(0x3EEEAA0)
#define RPG_CLIENT_MONGOOBJECTID_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x3EEEAB0)
#define RPG_CLIENT_MONGOOBJECTID_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x3EEEAD0)
#define RPG_CLIENT_MONGOOBJECTID_TOINT16_OFFSET UNITYSDK_OFFSET(0x3EEEAE0)
#define RPG_CLIENT_MONGOOBJECTID_TOINT32_OFFSET UNITYSDK_OFFSET(0x3EEEAF0)
#define RPG_CLIENT_MONGOOBJECTID_TOINT64_OFFSET UNITYSDK_OFFSET(0x3EEEB00)
#define RPG_CLIENT_MONGOOBJECTID_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x3EEEB10)
#define RPG_CLIENT_MONGOOBJECTID_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x3EEEB20)
#define RPG_CLIENT_MONGOOBJECTID_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EEEB30)
#define RPG_CLIENT_MONGOOBJECTID_TOTYPE_OFFSET UNITYSDK_OFFSET(0x3EEEB80)
#define RPG_CLIENT_MONGOOBJECTID_TOUINT16_OFFSET UNITYSDK_OFFSET(0x3EEEB90)
#define RPG_CLIENT_MONGOOBJECTID_TOUINT32_OFFSET UNITYSDK_OFFSET(0x3EEEBA0)
#define RPG_CLIENT_MONGOOBJECTID_TOUINT64_OFFSET UNITYSDK_OFFSET(0x3EEEBB0)
#define RPG_CLIENT_MONGOOBJECTID_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x3EEEBC0)
#define RPG_CLIENT_MONGOOBJECTID_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x3EEEBD0)
#define RPG_CLIENT_MONGOOBJECTID_TOBYTEARRAY_OFFSET_2 UNITYSDK_OFFSET(0x3EEEC40)
#define RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET UNITYSDK_OFFSET(0x20DCA2A0)
#define RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET_2 UNITYSDK_OFFSET(0x20DCA340)
#define RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET_3 UNITYSDK_OFFSET(0x20DCA490)
#define RPG_CLIENT_MONGOOBJECTID_CREATE_OFFSET UNITYSDK_OFFSET(0x20DCA530)
#define RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET_3 UNITYSDK_OFFSET(0x20DC8540)
#define RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIME_OFFSET UNITYSDK_OFFSET(0x3EEEC50)
#define RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIMESTAMPPART_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define RPG_CLIENT_MONGOOBJECTID_GET_RANDOMPART_OFFSET UNITYSDK_OFFSET(0x3EEED20)
#define RPG_CLIENT_MONGOOBJECTID_GET_INCCOUNTERPART_OFFSET UNITYSDK_OFFSET(0x3EEED70)
#define RPG_CLIENT_MONGOOBJECTID_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x20DCA7E0)

namespace RPG::Client {
namespace offsets {
struct MongoObjectId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36977u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoPart = 0x0u;
    static constexpr ::std::size_t kField_m_MiPart = 0x4u;
    static constexpr ::std::size_t kField_m_HiPart = 0x8u;
    static constexpr ::std::uint32_t kStatic_m_IncCounter = 0x3590u;
    static constexpr ::std::uint32_t kStatic_m_Empty = 0x3594u;
    static constexpr ::std::uint32_t kStatic_m_RandomPartValue = 0x35A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EEE820u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EEE830u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EEE840u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x19340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DC9F80u;
    static constexpr ::std::uintptr_t kRva_FromString = 0x20DC88A0u;
    static constexpr ::std::uintptr_t kRva_FromByteArray = 0x20DC8920u;
    static constexpr ::std::uintptr_t kRva_FromByteArray_2 = 0x20DC89A0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20DC8A30u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20DC8B60u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x20DC8C20u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x20DC8D90u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x20DC8E80u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x20DC8F70u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEE850u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEE8D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEE8E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EEE8F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EEE960u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x3EEEA20u;
    static constexpr int kSlot_GetTypeCode = 6;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x3EEEA70u;
    static constexpr int kSlot_ToBoolean = 7;
    static constexpr ::std::uintptr_t kRva_ToByte = 0x3EEEA80u;
    static constexpr int kSlot_ToByte = 10;
    static constexpr ::std::uintptr_t kRva_ToChar = 0x3EEEA90u;
    static constexpr int kSlot_ToChar = 8;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x3EEEAA0u;
    static constexpr int kSlot_ToDateTime = 20;
    static constexpr ::std::uintptr_t kRva_ToDecimal = 0x3EEEAB0u;
    static constexpr int kSlot_ToDecimal = 19;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x3EEEAD0u;
    static constexpr int kSlot_ToDouble = 18;
    static constexpr ::std::uintptr_t kRva_ToInt16 = 0x3EEEAE0u;
    static constexpr int kSlot_ToInt16 = 11;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x3EEEAF0u;
    static constexpr int kSlot_ToInt32 = 13;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x3EEEB00u;
    static constexpr int kSlot_ToInt64 = 15;
    static constexpr ::std::uintptr_t kRva_ToSByte = 0x3EEEB10u;
    static constexpr int kSlot_ToSByte = 9;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x3EEEB20u;
    static constexpr int kSlot_ToSingle = 17;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EEEB30u;
    static constexpr int kSlot_ToString_2 = 21;
    static constexpr ::std::uintptr_t kRva_ToType = 0x3EEEB80u;
    static constexpr int kSlot_ToType = 22;
    static constexpr ::std::uintptr_t kRva_ToUInt16 = 0x3EEEB90u;
    static constexpr int kSlot_ToUInt16 = 12;
    static constexpr ::std::uintptr_t kRva_ToUInt32 = 0x3EEEBA0u;
    static constexpr int kSlot_ToUInt32 = 14;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0x3EEEBB0u;
    static constexpr int kSlot_ToUInt64 = 16;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0x3EEEBC0u;
    static constexpr ::std::uintptr_t kRva_ToByteArray = 0x3EEEBD0u;
    static constexpr ::std::uintptr_t kRva_ToByteArray_2 = 0x3EEEC40u;
    static constexpr ::std::uintptr_t kRva_GenerateNew = 0x20DCA2A0u;
    static constexpr ::std::uintptr_t kRva_GenerateNew_2 = 0x20DCA340u;
    static constexpr ::std::uintptr_t kRva_GenerateNew_3 = 0x20DCA490u;
    static constexpr ::std::uintptr_t kRva_m_Create = 0x20DCA530u;
    static constexpr ::std::uintptr_t kRva_m_FromByteArray = 0x20DC8540u;
    static constexpr ::std::uintptr_t kRva_get_CreationTimestamp = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_CreationTime = 0x3EEEC50u;
    static constexpr ::std::uintptr_t kRva_get_u_CreationTimestampPart = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_u_RandomPart = 0x3EEED20u;
    static constexpr ::std::uintptr_t kRva_get_u_IncCounterPart = 0x3EEED70u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x20DCA7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MongoObjectId_TypeDefinitionIndex = 36977u;
#pragma pack(push, 1)
struct MongoObjectId {
    ::System::UInt32 m_LoPart; // 0x0
    ::System::UInt32 m_MiPart; // 0x4
    ::System::UInt32 m_HiPart; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_IncCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MongoObjectId_TypeDefinitionIndex, 0x3590u));
    }
    [[nodiscard]] static ::RPG::Client::MongoObjectId* StaticGet_m_Empty() noexcept {
        return reinterpret_cast<::RPG::Client::MongoObjectId*>(::Il2CppClass::GetStaticFieldFromIndex(MongoObjectId_TypeDefinitionIndex, 0x3594u));
    }
    [[nodiscard]] static ::System::UInt64* StaticGet_m_RandomPartValue() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(MongoObjectId_TypeDefinitionIndex, 0x35A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EEE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EEE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EEE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DC9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromString = ::RPG::Client::MongoObjectId (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromString { static constexpr ::std::uintptr_t rva = 0x20DC88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromString"; using Fn = Fn_FromString; };
    static ::RPG::Client::MongoObjectId FromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_FROMSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_FROMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromByteArray = ::RPG::Client::MongoObjectId (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FromByteArray { static constexpr ::std::uintptr_t rva = 0x20DC8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromByteArray"; using Fn = Fn_FromByteArray; };
    static ::RPG::Client::MongoObjectId FromByteArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromByteArray_2 = ::RPG::Client::MongoObjectId (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FromByteArray_2 { static constexpr ::std::uintptr_t rva = 0x20DC89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromByteArray"; using Fn = Fn_FromByteArray_2; };
    static ::RPG::Client::MongoObjectId FromByteArray_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20DC8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::MongoObjectId a1, ::RPG::Client::MongoObjectId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20DC8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::MongoObjectId a1, ::RPG::Client::MongoObjectId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x20DC8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::RPG::Client::MongoObjectId a1, ::RPG::Client::MongoObjectId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x20DC8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::RPG::Client::MongoObjectId a1, ::RPG::Client::MongoObjectId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x20DC8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::RPG::Client::MongoObjectId a1, ::RPG::Client::MongoObjectId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x20DC8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::RPG::Client::MongoObjectId a1, ::RPG::Client::MongoObjectId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MongoObjectId, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEE850u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEE8D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEE8E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EEE8F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::MongoObjectId a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EEE960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::MongoObjectId a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x3EEEA20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    ::System::TypeCode GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x3EEEA70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    ::System::Boolean ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToByte { static constexpr ::std::uintptr_t rva = 0x3EEEA80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ToByte"; using Fn = Fn_ToByte; };
    ::System::Byte ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToChar { static constexpr ::std::uintptr_t rva = 0x3EEEA90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToChar"; using Fn = Fn_ToChar; };
    ::System::Char ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x3EEEAA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    struct Hook_ToDecimal { static constexpr ::std::uintptr_t rva = 0x3EEEAB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ToDecimal"; };
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkRet = ::System::Decimal>
    _SdkRet CallVirtual_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<_SdkRet>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x3EEEAD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    ::System::Double ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToInt16 { static constexpr ::std::uintptr_t rva = 0x3EEEAE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ToInt16"; using Fn = Fn_ToInt16; };
    ::System::Int16 ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x3EEEAF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    ::System::Int32 ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x3EEEB00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Int64 ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToSByte { static constexpr ::std::uintptr_t rva = 0x3EEEB10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToSByte"; using Fn = Fn_ToSByte; };
    ::System::SByte ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x3EEEB20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    ::System::Single ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EEEB30u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToType { static constexpr ::std::uintptr_t rva = 0x3EEEB80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ToType"; using Fn = Fn_ToType; };
    ::Il2CppObject* ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x3EEEB90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ToUInt16"; using Fn = Fn_ToUInt16; };
    ::System::UInt16 ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x3EEEBA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ToUInt32"; using Fn = Fn_ToUInt32; };
    ::System::UInt32 ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x3EEEBB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    ::System::UInt64 ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0x3EEEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToByteArray = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToByteArray { static constexpr ::std::uintptr_t rva = 0x3EEEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByteArray"; using Fn = Fn_ToByteArray; };
    ::Il2CppArray<::System::Byte>* ToByteArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOBYTEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToByteArray_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToByteArray_2 { static constexpr ::std::uintptr_t rva = 0x3EEEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByteArray"; using Fn = Fn_ToByteArray_2; };
    ::System::Void ToByteArray_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_TOBYTEARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_TOBYTEARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateNew = ::RPG::Client::MongoObjectId (*)(const ::MethodInfo*);
    struct Hook_GenerateNew { static constexpr ::std::uintptr_t rva = 0x20DCA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateNew"; using Fn = Fn_GenerateNew; };
    static ::RPG::Client::MongoObjectId GenerateNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GenerateNew_2 = ::RPG::Client::MongoObjectId (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_GenerateNew_2 { static constexpr ::std::uintptr_t rva = 0x20DCA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateNew"; using Fn = Fn_GenerateNew_2; };
    static ::RPG::Client::MongoObjectId GenerateNew_2(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateNew_3 = ::RPG::Client::MongoObjectId (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GenerateNew_3 { static constexpr ::std::uintptr_t rva = 0x20DCA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateNew"; using Fn = Fn_GenerateNew_3; };
    static ::RPG::Client::MongoObjectId GenerateNew_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GENERATENEW_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create = ::RPG::Client::MongoObjectId (*)(::System::UInt32, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create { static constexpr ::std::uintptr_t rva = 0x20DCA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Create"; using Fn = Fn_m_Create; };
    static ::RPG::Client::MongoObjectId m_Create(::System::UInt32 a1, ::System::UInt64 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(::System::UInt32, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FromByteArray = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_FromByteArray { static constexpr ::std::uintptr_t rva = 0x20DC8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FromByteArray"; using Fn = Fn_m_FromByteArray; };
    static ::System::Void m_FromByteArray(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::UInt32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_FROMBYTEARRAY_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_CreationTimestamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreationTimestamp { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreationTimestamp"; using Fn = Fn_get_CreationTimestamp; };
    ::System::UInt32 get_CreationTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CreationTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreationTime { static constexpr ::std::uintptr_t rva = 0x3EEEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreationTime"; using Fn = Fn_get_CreationTime; };
    ::System::DateTime get_CreationTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CreationTimestampPart = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CreationTimestampPart { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CreationTimestampPart"; using Fn = Fn_get_u_CreationTimestampPart; };
    ::System::UInt32 get_u_CreationTimestampPart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIMESTAMPPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GET_CREATIONTIMESTAMPPART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RandomPart = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RandomPart { static constexpr ::std::uintptr_t rva = 0x3EEED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RandomPart"; using Fn = Fn_get_u_RandomPart; };
    ::System::UInt64 get_u_RandomPart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GET_RANDOMPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GET_RANDOMPART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IncCounterPart = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IncCounterPart { static constexpr ::std::uintptr_t rva = 0x3EEED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IncCounterPart"; using Fn = Fn_get_u_IncCounterPart; };
    ::System::UInt32 get_u_IncCounterPart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GET_INCCOUNTERPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GET_INCCOUNTERPART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Empty = ::RPG::Client::MongoObjectId (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x20DCA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::RPG::Client::MongoObjectId get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONGOOBJECTID_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONGOOBJECTID_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MongoObjectId) == 0xC, "MongoObjectId size mismatch");
static_assert(offsetof(MongoObjectId, m_LoPart) == 0x0, "MongoObjectId.m_LoPart offset mismatch");
static_assert(offsetof(MongoObjectId, m_MiPart) == 0x4, "MongoObjectId.m_MiPart offset mismatch");
static_assert(offsetof(MongoObjectId, m_HiPart) == 0x8, "MongoObjectId.m_HiPart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
