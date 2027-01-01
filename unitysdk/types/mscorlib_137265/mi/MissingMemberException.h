#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MemberAccessException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2429F0)
#define SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E242440)
#define SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E242540)
#define SYSTEM_MISSINGMEMBEREXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2427C0)
#define SYSTEM_MISSINGMEMBEREXCEPTION_FORMATSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E242920)
#define SYSTEM_MISSINGMEMBEREXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E242A90)

namespace System {
namespace offsets {
struct MissingMemberException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 300u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MemberName = 0x88u;
    static constexpr ::std::size_t kField_ClassName = 0x90u;
    static constexpr ::std::size_t kField_Signature = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2429F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E242440u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E242540u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x1E2427C0u;
    static constexpr int kSlot_get_Message = 5;
    static constexpr ::std::uintptr_t kRva_FormatSignature = 0x1E242920u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E242A90u;
    static constexpr int kSlot_GetObjectData = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissingMemberException_TypeDefinitionIndex = 300u;
#pragma pack(push, 1)
class MissingMemberException : public ::System::MemberAccessException {
public:
    ::System::String* MemberName; // 0x88
    ::System::String* ClassName; // 0x90
    ::Il2CppArray<::System::Byte>* Signature; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2429F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E242440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E242540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MISSINGMEMBEREXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x1E2427C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MISSINGMEMBEREXCEPTION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MISSINGMEMBEREXCEPTION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FormatSignature = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FormatSignature { static constexpr ::std::uintptr_t rva = 0x1E242920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatSignature"; using Fn = Fn_FormatSignature; };
    static ::System::String* FormatSignature(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MISSINGMEMBEREXCEPTION_FORMATSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MISSINGMEMBEREXCEPTION_FORMATSIGNATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E242A90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MISSINGMEMBEREXCEPTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MISSINGMEMBEREXCEPTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissingMemberException) == 0xA0, "MissingMemberException size mismatch");
static_assert(offsetof(MissingMemberException, MemberName) == 0x88, "MissingMemberException.MemberName offset mismatch");
static_assert(offsetof(MissingMemberException, ClassName) == 0x90, "MissingMemberException.ClassName offset mismatch");
static_assert(offsetof(MissingMemberException, Signature) == 0x98, "MissingMemberException.Signature offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
