#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/sy/SystemException.h"

#define SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E14BEA0)
#define SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E14BF40)
#define SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E14C140)
#define SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E14C1E0)
#define SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E14C280)
#define SYSTEM_TYPELOADEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1E14BFB0)
#define SYSTEM_TYPELOADEXCEPTION_SETMESSAGEFIELD_OFFSET UNITYSDK_OFFSET(0x1E14BFD0)
#define SYSTEM_TYPELOADEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E14C390)

namespace System {
namespace offsets {
struct TypeLoadException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 355u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClassName = 0x88u;
    static constexpr ::std::size_t kField_MessageArg = 0x90u;
    static constexpr ::std::size_t kField_AssemblyName = 0x98u;
    static constexpr ::std::size_t kField_ResourceId = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E14BEA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E14BF40u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E14C140u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E14C1E0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E14C280u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x1E14BFB0u;
    static constexpr int kSlot_get_Message = 5;
    static constexpr ::std::uintptr_t kRva_SetMessageField = 0x1E14BFD0u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E14C390u;
    static constexpr int kSlot_GetObjectData = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeLoadException_TypeDefinitionIndex = 355u;
#pragma pack(push, 1)
class TypeLoadException : public ::System::SystemException {
public:
    ::System::String* ClassName; // 0x88
    ::System::String* MessageArg; // 0x90
    ::System::String* AssemblyName; // 0x98
    ::System::Int32 ResourceId; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E14BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E14BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E14C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E14C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E14C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPELOADEXCEPTION_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x1E14BFB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPELOADEXCEPTION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPELOADEXCEPTION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetMessageField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMessageField { static constexpr ::std::uintptr_t rva = 0x1E14BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMessageField"; using Fn = Fn_SetMessageField; };
    ::System::Void SetMessageField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPELOADEXCEPTION_SETMESSAGEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPELOADEXCEPTION_SETMESSAGEFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E14C390u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPELOADEXCEPTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPELOADEXCEPTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeLoadException) == 0xA8, "TypeLoadException size mismatch");
static_assert(offsetof(TypeLoadException, ClassName) == 0x88, "TypeLoadException.ClassName offset mismatch");
static_assert(offsetof(TypeLoadException, MessageArg) == 0x90, "TypeLoadException.MessageArg offset mismatch");
static_assert(offsetof(TypeLoadException, AssemblyName) == 0x98, "TypeLoadException.AssemblyName offset mismatch");
static_assert(offsetof(TypeLoadException, ResourceId) == 0xA0, "TypeLoadException.ResourceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
