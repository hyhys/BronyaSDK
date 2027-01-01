#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MessageEnum.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2DB830)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_WRITE_OFFSET UNITYSDK_OFFSET(0x1E2DAB30)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_DUMP_OFFSET UNITYSDK_OFFSET(0x1E2DB820)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryMethodCall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1150u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_args = 0x10u;
    static constexpr ::std::size_t kField_methodName = 0x18u;
    static constexpr ::std::size_t kField_callContext = 0x20u;
    static constexpr ::std::size_t kField_typeName = 0x28u;
    static constexpr ::std::size_t kField_argTypes = 0x30u;
    static constexpr ::std::size_t kField_messageEnum = 0x38u;
    static constexpr ::std::size_t kField_bArgsPrimitive = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2DB830u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E2DAB30u;
    static constexpr ::std::uintptr_t kRva_Dump = 0x1E2DB820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryMethodCall_TypeDefinitionIndex = 1150u;
#pragma pack(push, 1)
class BinaryMethodCall : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* args; // 0x10
    ::System::String* methodName; // 0x18
    ::Il2CppObject* callContext; // 0x20
    ::System::String* typeName; // 0x28
    ::Il2CppArray<::System::Type*>* argTypes; // 0x30
    ::System::Runtime::Serialization::Formatters::Binary::MessageEnum messageEnum; // 0x38
    ::System::Boolean bArgsPrimitive; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2DB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E2DAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dump = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0x1E2DB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODCALL_DUMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryMethodCall) == 0x40, "BinaryMethodCall size mismatch");
static_assert(offsetof(BinaryMethodCall, args) == 0x10, "BinaryMethodCall.args offset mismatch");
static_assert(offsetof(BinaryMethodCall, methodName) == 0x18, "BinaryMethodCall.methodName offset mismatch");
static_assert(offsetof(BinaryMethodCall, callContext) == 0x20, "BinaryMethodCall.callContext offset mismatch");
static_assert(offsetof(BinaryMethodCall, typeName) == 0x28, "BinaryMethodCall.typeName offset mismatch");
static_assert(offsetof(BinaryMethodCall, argTypes) == 0x30, "BinaryMethodCall.argTypes offset mismatch");
static_assert(offsetof(BinaryMethodCall, messageEnum) == 0x38, "BinaryMethodCall.messageEnum offset mismatch");
static_assert(offsetof(BinaryMethodCall, bArgsPrimitive) == 0x3C, "BinaryMethodCall.bArgsPrimitive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
