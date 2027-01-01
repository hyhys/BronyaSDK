#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MessageEnum.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2DB840)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2DB8D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_WRITE_OFFSET UNITYSDK_OFFSET(0x1E2DB8E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_DUMP_OFFSET UNITYSDK_OFFSET(0x1E2DBD10)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryMethodReturn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1151u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callContext = 0x10u;
    static constexpr ::std::size_t kField_args = 0x18u;
    static constexpr ::std::size_t kField_returnType = 0x20u;
    static constexpr ::std::size_t kField_argTypes = 0x28u;
    static constexpr ::std::size_t kField_returnValue = 0x30u;
    static constexpr ::std::size_t kField_bArgsPrimitive = 0x38u;
    static constexpr ::std::size_t kField_messageEnum = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_instanceOfVoid = 0x1E400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2DB840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2DB8D0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E2DB8E0u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_Dump = 0x1E2DBD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryMethodReturn_TypeDefinitionIndex = 1151u;
#pragma pack(push, 1)
class BinaryMethodReturn : public ::Il2CppObject {
public:
    ::Il2CppObject* callContext; // 0x10
    ::Il2CppArray<::Il2CppObject*>* args; // 0x18
    ::System::Type* returnType; // 0x20
    ::Il2CppArray<::System::Type*>* argTypes; // 0x28
    ::Il2CppObject* returnValue; // 0x30
    ::System::Boolean bArgsPrimitive; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Runtime::Serialization::Formatters::Binary::MessageEnum messageEnum; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_instanceOfVoid() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BinaryMethodReturn_TypeDefinitionIndex, 0x1E400u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2DB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2DB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E2DB8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0x1E2DBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYMETHODRETURN_DUMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryMethodReturn) == 0x40, "BinaryMethodReturn size mismatch");
static_assert(offsetof(BinaryMethodReturn, callContext) == 0x10, "BinaryMethodReturn.callContext offset mismatch");
static_assert(offsetof(BinaryMethodReturn, args) == 0x18, "BinaryMethodReturn.args offset mismatch");
static_assert(offsetof(BinaryMethodReturn, returnType) == 0x20, "BinaryMethodReturn.returnType offset mismatch");
static_assert(offsetof(BinaryMethodReturn, argTypes) == 0x28, "BinaryMethodReturn.argTypes offset mismatch");
static_assert(offsetof(BinaryMethodReturn, returnValue) == 0x30, "BinaryMethodReturn.returnValue offset mismatch");
static_assert(offsetof(BinaryMethodReturn, bArgsPrimitive) == 0x38, "BinaryMethodReturn.bArgsPrimitive offset mismatch");
static_assert(offsetof(BinaryMethodReturn, messageEnum) == 0x3C, "BinaryMethodReturn.messageEnum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
