#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/io/IOException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E21E2E0)
#define SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E21E3F0)
#define SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E21EBD0)
#define SYSTEM_IO_FILELOADEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1E21E460)
#define SYSTEM_IO_FILELOADEXCEPTION_SETMESSAGEFIELD_OFFSET UNITYSDK_OFFSET(0x1E21E4F0)
#define SYSTEM_IO_FILELOADEXCEPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E21E5E0)
#define SYSTEM_IO_FILELOADEXCEPTION_GET_FUSIONLOG_OFFSET UNITYSDK_OFFSET(0x1E21ED20)
#define SYSTEM_IO_FILELOADEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E21ED30)
#define SYSTEM_IO_FILELOADEXCEPTION_FORMATFILELOADEXCEPTIONMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E21E570)

namespace System::IO {
namespace offsets {
struct FileLoadException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 670u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__fusionLog = 0x90u;
    static constexpr ::std::size_t kField__fileName = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E21E2E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E21E3F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E21EBD0u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x1E21E460u;
    static constexpr int kSlot_get_Message = 5;
    static constexpr ::std::uintptr_t kRva_SetMessageField = 0x1E21E4F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E21E5E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_FusionLog = 0x1E21ED20u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E21ED30u;
    static constexpr int kSlot_GetObjectData = 15;
    static constexpr ::std::uintptr_t kRva_FormatFileLoadExceptionMessage = 0x1E21E570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileLoadException_TypeDefinitionIndex = 670u;
#pragma pack(push, 1)
class FileLoadException : public ::System::IO::IOException {
public:
    ::System::String* _fusionLog; // 0x90
    ::System::String* _fileName; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E21E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E21E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E21EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x1E21E460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetMessageField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMessageField { static constexpr ::std::uintptr_t rva = 0x1E21E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMessageField"; using Fn = Fn_SetMessageField; };
    ::System::Void SetMessageField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_SETMESSAGEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_SETMESSAGEFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E21E5E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_FusionLog = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FusionLog { static constexpr ::std::uintptr_t rva = 0x1E21ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FusionLog"; using Fn = Fn_get_FusionLog; };
    ::System::String* get_FusionLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_GET_FUSIONLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_GET_FUSIONLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E21ED30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_FormatFileLoadExceptionMessage = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FormatFileLoadExceptionMessage { static constexpr ::std::uintptr_t rva = 0x1E21E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatFileLoadExceptionMessage"; using Fn = Fn_FormatFileLoadExceptionMessage; };
    static ::System::String* FormatFileLoadExceptionMessage(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILELOADEXCEPTION_FORMATFILELOADEXCEPTIONMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILELOADEXCEPTION_FORMATFILELOADEXCEPTIONMESSAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileLoadException) == 0xA0, "FileLoadException size mismatch");
static_assert(offsetof(FileLoadException, _fusionLog) == 0x90, "FileLoadException._fusionLog offset mismatch");
static_assert(offsetof(FileLoadException, _fileName) == 0x98, "FileLoadException._fileName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
