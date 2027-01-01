#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_DBNULL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E16BAF0)
#define SYSTEM_DBNULL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E16BB00)
#define SYSTEM_DBNULL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E16C100)
#define SYSTEM_DBNULL_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E16BB60)
#define SYSTEM_DBNULL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E16BB80)
#define SYSTEM_DBNULL_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E16BB90)
#define SYSTEM_DBNULL_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x1E16BBA0)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E16BBB0)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x1E16BC10)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x1E16BC70)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x1E16BCD0)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x1E16BD30)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x1E16BD90)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x1E16BDF0)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x1E16BE50)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x1E16BEB0)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x1E16BF10)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x1E16BF70)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x1E16BFD0)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x1E16C030)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x1E16C090)
#define SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x1E16C0F0)

namespace System {
namespace offsets {
struct DBNull_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Value = 0x92A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E16BAF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E16BB00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E16C100u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E16BB60u;
    static constexpr int kSlot_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E16BB80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E16BB90u;
    static constexpr int kSlot_ToString_2 = 20;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x1E16BBA0u;
    static constexpr int kSlot_GetTypeCode = 5;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToBoolean = 0x1E16BBB0u;
    static constexpr int kSlot_System_IConvertible_ToBoolean = 6;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToChar = 0x1E16BC10u;
    static constexpr int kSlot_System_IConvertible_ToChar = 7;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSByte = 0x1E16BC70u;
    static constexpr int kSlot_System_IConvertible_ToSByte = 8;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToByte = 0x1E16BCD0u;
    static constexpr int kSlot_System_IConvertible_ToByte = 9;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt16 = 0x1E16BD30u;
    static constexpr int kSlot_System_IConvertible_ToInt16 = 10;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt16 = 0x1E16BD90u;
    static constexpr int kSlot_System_IConvertible_ToUInt16 = 11;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt32 = 0x1E16BDF0u;
    static constexpr int kSlot_System_IConvertible_ToInt32 = 12;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt32 = 0x1E16BE50u;
    static constexpr int kSlot_System_IConvertible_ToUInt32 = 13;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToInt64 = 0x1E16BEB0u;
    static constexpr int kSlot_System_IConvertible_ToInt64 = 14;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToUInt64 = 0x1E16BF10u;
    static constexpr int kSlot_System_IConvertible_ToUInt64 = 15;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToSingle = 0x1E16BF70u;
    static constexpr int kSlot_System_IConvertible_ToSingle = 16;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDouble = 0x1E16BFD0u;
    static constexpr int kSlot_System_IConvertible_ToDouble = 17;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDecimal = 0x1E16C030u;
    static constexpr int kSlot_System_IConvertible_ToDecimal = 18;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToDateTime = 0x1E16C090u;
    static constexpr int kSlot_System_IConvertible_ToDateTime = 19;
    static constexpr ::std::uintptr_t kRva_System_IConvertible_ToType = 0x1E16C0F0u;
    static constexpr int kSlot_System_IConvertible_ToType = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBNull_TypeDefinitionIndex = 227u;
#pragma pack(push, 1)
class DBNull : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::DBNull** StaticGet_Value() noexcept {
        return reinterpret_cast<::System::DBNull**>(::Il2CppClass::GetStaticFieldFromIndex(DBNull_TypeDefinitionIndex, 0x92A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E16BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E16BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E16C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E16BB60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E16BB80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E16BB90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetTypeCode = ::System::TypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x1E16BBA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    ::System::TypeCode GetTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_GETTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TypeCode CallVirtual_GetTypeCode() {
        return ::unitysdk::invoke_virtual<::System::TypeCode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_IConvertible_ToBoolean = ::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToBoolean { static constexpr ::std::uintptr_t rva = 0x1E16BBB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.IConvertible.ToBoolean"; using Fn = Fn_System_IConvertible_ToBoolean; };
    ::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IConvertible_ToBoolean(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_System_IConvertible_ToChar = ::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToChar { static constexpr ::std::uintptr_t rva = 0x1E16BC10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IConvertible.ToChar"; using Fn = Fn_System_IConvertible_ToChar; };
    ::System::Char System_IConvertible_ToChar(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_System_IConvertible_ToChar(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_IConvertible_ToSByte = ::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSByte { static constexpr ::std::uintptr_t rva = 0x1E16BC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.IConvertible.ToSByte"; using Fn = Fn_System_IConvertible_ToSByte; };
    ::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_System_IConvertible_ToSByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_IConvertible_ToByte = ::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToByte { static constexpr ::std::uintptr_t rva = 0x1E16BCD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.IConvertible.ToByte"; using Fn = Fn_System_IConvertible_ToByte; };
    ::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_System_IConvertible_ToByte(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_System_IConvertible_ToInt16 = ::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt16 { static constexpr ::std::uintptr_t rva = 0x1E16BD30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.IConvertible.ToInt16"; using Fn = Fn_System_IConvertible_ToInt16; };
    ::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_System_IConvertible_ToInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_System_IConvertible_ToUInt16 = ::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x1E16BD90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.IConvertible.ToUInt16"; using Fn = Fn_System_IConvertible_ToUInt16; };
    ::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_System_IConvertible_ToUInt16(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_System_IConvertible_ToInt32 = ::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1E16BDF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.IConvertible.ToInt32"; using Fn = Fn_System_IConvertible_ToInt32; };
    ::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IConvertible_ToInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_System_IConvertible_ToUInt32 = ::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x1E16BE50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.IConvertible.ToUInt32"; using Fn = Fn_System_IConvertible_ToUInt32; };
    ::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_IConvertible_ToUInt32(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_IConvertible_ToInt64 = ::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToInt64 { static constexpr ::std::uintptr_t rva = 0x1E16BEB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.IConvertible.ToInt64"; using Fn = Fn_System_IConvertible_ToInt64; };
    ::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_System_IConvertible_ToInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_IConvertible_ToUInt64 = ::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x1E16BF10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.IConvertible.ToUInt64"; using Fn = Fn_System_IConvertible_ToUInt64; };
    ::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_System_IConvertible_ToUInt64(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_System_IConvertible_ToSingle = ::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToSingle { static constexpr ::std::uintptr_t rva = 0x1E16BF70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.IConvertible.ToSingle"; using Fn = Fn_System_IConvertible_ToSingle; };
    ::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_System_IConvertible_ToSingle(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_IConvertible_ToDouble = ::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDouble { static constexpr ::std::uintptr_t rva = 0x1E16BFD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.IConvertible.ToDouble"; using Fn = Fn_System_IConvertible_ToDouble; };
    ::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_System_IConvertible_ToDouble(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_System_IConvertible_ToDecimal = ::System::Decimal (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDecimal { static constexpr ::std::uintptr_t rva = 0x1E16C030u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.IConvertible.ToDecimal"; using Fn = Fn_System_IConvertible_ToDecimal; };
    ::System::Decimal System_IConvertible_ToDecimal(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_System_IConvertible_ToDecimal(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_System_IConvertible_ToDateTime = ::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToDateTime { static constexpr ::std::uintptr_t rva = 0x1E16C090u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.IConvertible.ToDateTime"; using Fn = Fn_System_IConvertible_ToDateTime; };
    ::System::DateTime System_IConvertible_ToDateTime(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_System_IConvertible_ToDateTime(::System::IFormatProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_System_IConvertible_ToType = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_System_IConvertible_ToType { static constexpr ::std::uintptr_t rva = 0x1E16C0F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "System.IConvertible.ToType"; using Fn = Fn_System_IConvertible_ToType; };
    ::Il2CppObject* System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DBNULL_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_IConvertible_ToType(::System::Type* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBNull) == 0x10, "DBNull size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
