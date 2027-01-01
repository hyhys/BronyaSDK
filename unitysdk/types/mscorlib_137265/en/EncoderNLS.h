#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/Encoder.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DE6D0)
#define SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0DE910)
#define SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0DE9B0)
#define SYSTEM_TEXT_ENCODERNLS_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0DE750)
#define SYSTEM_TEXT_ENCODERNLS_RESET_OFFSET UNITYSDK_OFFSET(0x1E0DEA40)
#define SYSTEM_TEXT_ENCODERNLS_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0DEAE0)
#define SYSTEM_TEXT_ENCODERNLS_GETBYTECOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0DEC60)
#define SYSTEM_TEXT_ENCODERNLS_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E0DEDC0)
#define SYSTEM_TEXT_ENCODERNLS_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E0DEFF0)
#define SYSTEM_TEXT_ENCODERNLS_CONVERT_OFFSET UNITYSDK_OFFSET(0x1E0DF180)
#define SYSTEM_TEXT_ENCODERNLS_CONVERT_OFFSET_2 UNITYSDK_OFFSET(0x1E0DF440)
#define SYSTEM_TEXT_ENCODERNLS_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x1E0DF750)
#define SYSTEM_TEXT_ENCODERNLS_GET_MUSTFLUSH_OFFSET UNITYSDK_OFFSET(0x1E0DF760)
#define SYSTEM_TEXT_ENCODERNLS_GET_HASSTATE_OFFSET UNITYSDK_OFFSET(0x1E0DF770)
#define SYSTEM_TEXT_ENCODERNLS_CLEARMUSTFLUSH_OFFSET UNITYSDK_OFFSET(0x1E0DF780)

namespace System::Text {
namespace offsets {
struct EncoderNLS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 486u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_encoding = 0x20u;
    static constexpr ::std::size_t kField_charLeftOver = 0x28u;
    static constexpr ::std::size_t kField_m_mustFlush = 0x2Au;
    static constexpr ::std::size_t kField_m_throwOnOverflow = 0x2Bu;
    static constexpr ::std::size_t kField_m_charsUsed = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DE6D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0DE910u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0DE9B0u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E0DE750u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 11;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0DEA40u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_GetByteCount = 0x1E0DEAE0u;
    static constexpr int kSlot_GetByteCount = 5;
    static constexpr ::std::uintptr_t kRva_GetByteCount_2 = 0x1E0DEC60u;
    static constexpr int kSlot_GetByteCount_2 = 6;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E0DEDC0u;
    static constexpr int kSlot_GetBytes = 7;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1E0DEFF0u;
    static constexpr int kSlot_GetBytes_2 = 8;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1E0DF180u;
    static constexpr int kSlot_Convert = 9;
    static constexpr ::std::uintptr_t kRva_Convert_2 = 0x1E0DF440u;
    static constexpr int kSlot_Convert_2 = 10;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x1E0DF750u;
    static constexpr ::std::uintptr_t kRva_get_MustFlush = 0x1E0DF760u;
    static constexpr ::std::uintptr_t kRva_get_HasState = 0x1E0DF770u;
    static constexpr int kSlot_get_HasState = 12;
    static constexpr ::std::uintptr_t kRva_ClearMustFlush = 0x1E0DF780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncoderNLS_TypeDefinitionIndex = 486u;
#pragma pack(push, 1)
class EncoderNLS : public ::System::Text::Encoder {
public:
    ::System::Text::Encoding* m_encoding; // 0x20
    ::System::Char charLeftOver; // 0x28
    ::System::Boolean m_mustFlush; // 0x2A
    ::System::Boolean m_throwOnOverflow; // 0x2B
    ::System::Int32 m_charsUsed; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0DE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0DE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E0DE750u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0DEA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetByteCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetByteCount { static constexpr ::std::uintptr_t rva = 0x1E0DEAE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount; };
    ::System::Int32 GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_GETBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_GetByteCount_2 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetByteCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0DEC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_2; };
    ::System::Int32 GetByteCount_2(::System::Char* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_GETBYTECOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_GETBYTECOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_2(::System::Char* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetBytes = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E0DEDC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::System::Int32 GetBytes(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_GETBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_GETBYTES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetBytes_2 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E0DEFF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    ::System::Int32 GetBytes_2(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_GETBYTES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_GETBYTES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_2(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5);
    }
    using Fn_Convert = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1E0DF180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_CONVERT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::System::Void CallVirtual_Convert(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
    using Fn_Convert_2 = ::System::Void (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Convert_2 { static constexpr ::std::uintptr_t rva = 0x1E0DF440u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert_2; };
    ::System::Void Convert_2(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32* a6, ::System::Int32* a7, ::System::Boolean* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_CONVERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_CONVERT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Void CallVirtual_Convert_2(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32* a6, ::System::Int32* a7, ::System::Boolean* a8) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_get_Encoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x1E0DF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::Text::Encoding* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MustFlush = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MustFlush { static constexpr ::std::uintptr_t rva = 0x1E0DF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MustFlush"; using Fn = Fn_get_MustFlush; };
    ::System::Boolean get_MustFlush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_GET_MUSTFLUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_GET_MUSTFLUSH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasState { static constexpr ::std::uintptr_t rva = 0x1E0DF770u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_HasState"; using Fn = Fn_get_HasState; };
    ::System::Boolean get_HasState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_GET_HASSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_GET_HASSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ClearMustFlush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMustFlush { static constexpr ::std::uintptr_t rva = 0x1E0DF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMustFlush"; using Fn = Fn_ClearMustFlush; };
    ::System::Void ClearMustFlush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERNLS_CLEARMUSTFLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERNLS_CLEARMUSTFLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncoderNLS) == 0x30, "EncoderNLS size mismatch");
static_assert(offsetof(EncoderNLS, m_encoding) == 0x20, "EncoderNLS.m_encoding offset mismatch");
static_assert(offsetof(EncoderNLS, charLeftOver) == 0x28, "EncoderNLS.charLeftOver offset mismatch");
static_assert(offsetof(EncoderNLS, m_mustFlush) == 0x2A, "EncoderNLS.m_mustFlush offset mismatch");
static_assert(offsetof(EncoderNLS, m_throwOnOverflow) == 0x2B, "EncoderNLS.m_throwOnOverflow offset mismatch");
static_assert(offsetof(EncoderNLS, m_charsUsed) == 0x2C, "EncoderNLS.m_charsUsed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
