#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BITCONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E076370)
#define SYSTEM_BITCONVERTER_AMILITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x1E075820)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E075830)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E075870)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_3 UNITYSDK_OFFSET(0x1E0758A0)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_4 UNITYSDK_OFFSET(0x1E0758D0)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_5 UNITYSDK_OFFSET(0x1E075900)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_6 UNITYSDK_OFFSET(0x1E075930)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_7 UNITYSDK_OFFSET(0x1E075960)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_8 UNITYSDK_OFFSET(0x1E075990)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_9 UNITYSDK_OFFSET(0x1E0759C0)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET_10 UNITYSDK_OFFSET(0x1E0759F0)
#define SYSTEM_BITCONVERTER_TOCHAR_OFFSET UNITYSDK_OFFSET(0x1E075A20)
#define SYSTEM_BITCONVERTER_TOINT16_OFFSET UNITYSDK_OFFSET(0x1E075AC0)
#define SYSTEM_BITCONVERTER_TOINT32_OFFSET UNITYSDK_OFFSET(0x1E075B60)
#define SYSTEM_BITCONVERTER_TOINT64_OFFSET UNITYSDK_OFFSET(0x1E075C10)
#define SYSTEM_BITCONVERTER_TOUINT16_OFFSET UNITYSDK_OFFSET(0x1E075D40)
#define SYSTEM_BITCONVERTER_TOUINT32_OFFSET UNITYSDK_OFFSET(0x1E075DE0)
#define SYSTEM_BITCONVERTER_TOUINT64_OFFSET UNITYSDK_OFFSET(0x1E075E30)
#define SYSTEM_BITCONVERTER_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x1E075E80)
#define SYSTEM_BITCONVERTER_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x1E075EE0)
#define SYSTEM_BITCONVERTER_GETHEXVALUE_OFFSET UNITYSDK_OFFSET(0x1E075F40)
#define SYSTEM_BITCONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E075F50)
#define SYSTEM_BITCONVERTER_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E076210)
#define SYSTEM_BITCONVERTER_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E076280)
#define SYSTEM_BITCONVERTER_DOUBLETOINT64BITS_OFFSET UNITYSDK_OFFSET(0x1E076350)
#define SYSTEM_BITCONVERTER_INT64BITSTODOUBLE_OFFSET UNITYSDK_OFFSET(0x1E076360)

namespace System {
namespace offsets {
struct BitConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IsLittleEndian = 0x100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E076370u;
    static constexpr ::std::uintptr_t kRva_AmILittleEndian = 0x1E075820u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E075830u;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1E075870u;
    static constexpr ::std::uintptr_t kRva_GetBytes_3 = 0x1E0758A0u;
    static constexpr ::std::uintptr_t kRva_GetBytes_4 = 0x1E0758D0u;
    static constexpr ::std::uintptr_t kRva_GetBytes_5 = 0x1E075900u;
    static constexpr ::std::uintptr_t kRva_GetBytes_6 = 0x1E075930u;
    static constexpr ::std::uintptr_t kRva_GetBytes_7 = 0x1E075960u;
    static constexpr ::std::uintptr_t kRva_GetBytes_8 = 0x1E075990u;
    static constexpr ::std::uintptr_t kRva_GetBytes_9 = 0x1E0759C0u;
    static constexpr ::std::uintptr_t kRva_GetBytes_10 = 0x1E0759F0u;
    static constexpr ::std::uintptr_t kRva_ToChar = 0x1E075A20u;
    static constexpr ::std::uintptr_t kRva_ToInt16 = 0x1E075AC0u;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x1E075B60u;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x1E075C10u;
    static constexpr ::std::uintptr_t kRva_ToUInt16 = 0x1E075D40u;
    static constexpr ::std::uintptr_t kRva_ToUInt32 = 0x1E075DE0u;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0x1E075E30u;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x1E075E80u;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x1E075EE0u;
    static constexpr ::std::uintptr_t kRva_GetHexValue = 0x1E075F40u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E075F50u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E076210u;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x1E076280u;
    static constexpr ::std::uintptr_t kRva_DoubleToInt64Bits = 0x1E076350u;
    static constexpr ::std::uintptr_t kRva_Int64BitsToDouble = 0x1E076360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitConverter_TypeDefinitionIndex = 204u;
#pragma pack(push, 1)
class BitConverter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IsLittleEndian() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BitConverter_TypeDefinitionIndex, 0x100u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E076370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AmILittleEndian = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AmILittleEndian { static constexpr ::std::uintptr_t rva = 0x1E075820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AmILittleEndian"; using Fn = Fn_AmILittleEndian; };
    static ::System::Boolean AmILittleEndian(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_AMILITTLEENDIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_AMILITTLEENDIAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E075830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    static ::Il2CppArray<::System::Byte>* GetBytes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_2 = ::Il2CppArray<::System::Byte>* (*)(::System::Char, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E075870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    static ::Il2CppArray<::System::Byte>* GetBytes_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_3 = ::Il2CppArray<::System::Byte>* (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_GetBytes_3 { static constexpr ::std::uintptr_t rva = 0x1E0758A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_3; };
    static ::Il2CppArray<::System::Byte>* GetBytes_3(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_4 = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_4 { static constexpr ::std::uintptr_t rva = 0x1E0758D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_4; };
    static ::Il2CppArray<::System::Byte>* GetBytes_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_5 = ::Il2CppArray<::System::Byte>* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetBytes_5 { static constexpr ::std::uintptr_t rva = 0x1E075900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_5; };
    static ::Il2CppArray<::System::Byte>* GetBytes_5(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_6 = ::Il2CppArray<::System::Byte>* (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_GetBytes_6 { static constexpr ::std::uintptr_t rva = 0x1E075930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_6; };
    static ::Il2CppArray<::System::Byte>* GetBytes_6(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_7 = ::Il2CppArray<::System::Byte>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBytes_7 { static constexpr ::std::uintptr_t rva = 0x1E075960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_7; };
    static ::Il2CppArray<::System::Byte>* GetBytes_7(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_8 = ::Il2CppArray<::System::Byte>* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_GetBytes_8 { static constexpr ::std::uintptr_t rva = 0x1E075990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_8; };
    static ::Il2CppArray<::System::Byte>* GetBytes_8(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_9 = ::Il2CppArray<::System::Byte>* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GetBytes_9 { static constexpr ::std::uintptr_t rva = 0x1E0759C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_9; };
    static ::Il2CppArray<::System::Byte>* GetBytes_9(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_10 = ::Il2CppArray<::System::Byte>* (*)(::System::Double, const ::MethodInfo*);
    struct Hook_GetBytes_10 { static constexpr ::std::uintptr_t rva = 0x1E0759F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_10; };
    static ::Il2CppArray<::System::Byte>* GetBytes_10(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETBYTES_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETBYTES_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToChar = ::System::Char (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToChar { static constexpr ::std::uintptr_t rva = 0x1E075A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToChar"; using Fn = Fn_ToChar; };
    static ::System::Char ToChar(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOCHAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToInt16 = ::System::Int16 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToInt16 { static constexpr ::std::uintptr_t rva = 0x1E075AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt16"; using Fn = Fn_ToInt16; };
    static ::System::Int16 ToInt16(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOINT16_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1E075B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    static ::System::Int32 ToInt32(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x1E075C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    static ::System::Int64 ToInt64(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt16 = ::System::UInt16 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x1E075D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt16"; using Fn = Fn_ToUInt16; };
    static ::System::UInt16 ToUInt16(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOUINT16_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt32 = ::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x1E075DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt32"; using Fn = Fn_ToUInt32; };
    static ::System::UInt32 ToUInt32(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOUINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt64 = ::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x1E075E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    static ::System::UInt64 ToUInt64(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOUINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToSingle = ::System::Single (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x1E075E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    static ::System::Single ToSingle(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOSINGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToDouble = ::System::Double (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x1E075EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    static ::System::Double ToDouble(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TODOUBLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHexValue = ::System::Char (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetHexValue { static constexpr ::std::uintptr_t rva = 0x1E075F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHexValue"; using Fn = Fn_GetHexValue; };
    static ::System::Char GetHexValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_GETHEXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_GETHEXVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E075F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    static ::System::String* ToString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E076210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    static ::System::String* ToString_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOSTRING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x1E076280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    static ::System::Boolean ToBoolean(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_TOBOOLEAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoubleToInt64Bits = ::System::Int64 (*)(::System::Double, const ::MethodInfo*);
    struct Hook_DoubleToInt64Bits { static constexpr ::std::uintptr_t rva = 0x1E076350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoubleToInt64Bits"; using Fn = Fn_DoubleToInt64Bits; };
    static ::System::Int64 DoubleToInt64Bits(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_DOUBLETOINT64BITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_DOUBLETOINT64BITS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Int64BitsToDouble = ::System::Double (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_Int64BitsToDouble { static constexpr ::std::uintptr_t rva = 0x1E076360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int64BitsToDouble"; using Fn = Fn_Int64BitsToDouble; };
    static ::System::Double Int64BitsToDouble(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BITCONVERTER_INT64BITSTODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BITCONVERTER_INT64BITSTODOUBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitConverter) == 0x10, "BitConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
