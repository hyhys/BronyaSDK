#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/ExternalException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x211B09B0)
#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211B0A90)
#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x211B0C70)
#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x211B0CE0)
#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x211B32F0)
#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GET_NATIVEERRORCODE_OFFSET UNITYSDK_OFFSET(0x211B0D70)
#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x211B0D80)
#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GETERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x211B0B20)
#define SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_INITIALIZEERRORMESSAGES_OFFSET UNITYSDK_OFFSET(0x211B0E80)

namespace System::ComponentModel {
namespace offsets {
struct Win32Exception_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2650u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nativeErrorCode = 0x88u;
    static constexpr ::std::uint32_t kStatic_s_ErrorMessage = 0x3F9D0u;
    static constexpr ::std::uint32_t kStatic_s_ErrorMessagesInitialized = 0xEBC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211B09B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211B0A90u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x211B0C70u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x211B0CE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211B32F0u;
    static constexpr ::std::uintptr_t kRva_get_NativeErrorCode = 0x211B0D70u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x211B0D80u;
    static constexpr int kSlot_GetObjectData = 15;
    static constexpr ::std::uintptr_t kRva_GetErrorMessage = 0x211B0B20u;
    static constexpr ::std::uintptr_t kRva_InitializeErrorMessages = 0x211B0E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32Exception_TypeDefinitionIndex = 2650u;
#pragma pack(push, 1)
class Win32Exception : public ::System::Runtime::InteropServices::ExternalException {
public:
    ::System::Int32 nativeErrorCode; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::String*>** StaticGet_s_ErrorMessage() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(Win32Exception_TypeDefinitionIndex, 0x3F9D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ErrorMessagesInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Win32Exception_TypeDefinitionIndex, 0xEBC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211B09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211B0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x211B0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x211B0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211B32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_NativeErrorCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NativeErrorCode { static constexpr ::std::uintptr_t rva = 0x211B0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeErrorCode"; using Fn = Fn_get_NativeErrorCode; };
    ::System::Int32 get_NativeErrorCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GET_NATIVEERRORCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GET_NATIVEERRORCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x211B0D80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_GetErrorMessage = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetErrorMessage { static constexpr ::std::uintptr_t rva = 0x211B0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetErrorMessage"; using Fn = Fn_GetErrorMessage; };
    static ::System::String* GetErrorMessage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GETERRORMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_GETERRORMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeErrorMessages = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeErrorMessages { static constexpr ::std::uintptr_t rva = 0x211B0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeErrorMessages"; using Fn = Fn_InitializeErrorMessages; };
    static ::System::Void InitializeErrorMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_INITIALIZEERRORMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WIN32EXCEPTION_INITIALIZEERRORMESSAGES_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32Exception) == 0x90, "Win32Exception size mismatch");
static_assert(offsetof(Win32Exception, nativeErrorCode) == 0x88, "Win32Exception.nativeErrorCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
