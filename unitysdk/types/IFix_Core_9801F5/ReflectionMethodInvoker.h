#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_REFLECTIONMETHODINVOKER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D973350)
#define IFIX_CORE_REFLECTIONMETHODINVOKER_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1D9741D0)
#define IFIX_CORE_REFLECTIONMETHODINVOKER_ISWRITABLEVALUETYPETHISREFERENCE_OFFSET UNITYSDK_OFFSET(0x1D974270)
#define IFIX_CORE_REFLECTIONMETHODINVOKER_INVOKE_OFFSET UNITYSDK_OFFSET(0x1D974290)

namespace IFix::Core {
namespace offsets {
struct ReflectionMethodInvoker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7154u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_refFlags = 0x10u;
    static constexpr ::std::size_t kField_retTypeInfo = 0x18u;
    static constexpr ::std::size_t kField_ctor = 0x20u;
    static constexpr ::std::size_t kField_method = 0x28u;
    static constexpr ::std::size_t kField_outFlags = 0x30u;
    static constexpr ::std::size_t kField_rawTypes = 0x38u;
    static constexpr ::std::size_t kField_mDeclaringType = 0x40u;
    static constexpr ::std::size_t kField_returnType = 0x48u;
    static constexpr ::std::size_t kField_paramCount = 0x50u;
    static constexpr ::std::size_t kField_IsConstructor = 0x54u;
    static constexpr ::std::size_t kField_hasThis = 0x55u;
    static constexpr ::std::size_t kField_IsDirectCall = 0x56u;
    static constexpr ::std::size_t kField_hasReturn = 0x57u;
    static constexpr ::std::size_t kField_isNullableHasValue = 0x58u;
    static constexpr ::std::size_t kField_isNullableValue = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D973350u;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1D9741D0u;
    static constexpr ::std::uintptr_t kRva_isWritableValueTypeThisReference = 0x1D974270u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1D974290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionMethodInvoker_TypeDefinitionIndex = 7154u;
#pragma pack(push, 1)
class ReflectionMethodInvoker : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* refFlags; // 0x10
    ::IFix::Core::TypeInfo* retTypeInfo; // 0x18
    ::System::Reflection::ConstructorInfo* ctor; // 0x20
    ::System::Reflection::MethodBase* method; // 0x28
    ::Il2CppArray<::System::Boolean>* outFlags; // 0x30
    ::Il2CppArray<::System::Type*>* rawTypes; // 0x38
    ::System::Type* mDeclaringType; // 0x40
    ::System::Type* returnType; // 0x48
    ::System::Int32 paramCount; // 0x50
    ::System::Boolean IsConstructor; // 0x54
    ::System::Boolean hasThis; // 0x55
    ::System::Boolean IsDirectCall; // 0x56
    ::System::Boolean hasReturn; // 0x57
    ::System::Boolean isNullableHasValue; // 0x58
    ::System::Boolean isNullableValue; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MethodBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D973350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MethodBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_REFLECTIONMETHODINVOKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_REFLECTIONMETHODINVOKER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1D9741D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_REFLECTIONMETHODINVOKER_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_REFLECTIONMETHODINVOKER_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_isWritableValueTypeThisReference = ::System::Boolean (*)(::IFix::Core::ValueType, const ::MethodInfo*);
    struct Hook_isWritableValueTypeThisReference { static constexpr ::std::uintptr_t rva = 0x1D974270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isWritableValueTypeThisReference"; using Fn = Fn_isWritableValueTypeThisReference; };
    static ::System::Boolean isWritableValueTypeThisReference(::IFix::Core::ValueType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_REFLECTIONMETHODINVOKER_ISWRITABLEVALUETYPETHISREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IFix::Core::ValueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_REFLECTIONMETHODINVOKER_ISWRITABLEVALUETYPETHISREFERENCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::IFix::Core::VirtualMachine*, ::IFix::Core::Call*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1D974290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::IFix::Core::VirtualMachine* a1, ::IFix::Core::Call* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_REFLECTIONMETHODINVOKER_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFix::Core::VirtualMachine*, ::IFix::Core::Call*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_REFLECTIONMETHODINVOKER_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionMethodInvoker) == 0x60, "ReflectionMethodInvoker size mismatch");
static_assert(offsetof(ReflectionMethodInvoker, refFlags) == 0x10, "ReflectionMethodInvoker.refFlags offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, retTypeInfo) == 0x18, "ReflectionMethodInvoker.retTypeInfo offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, ctor) == 0x20, "ReflectionMethodInvoker.ctor offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, method) == 0x28, "ReflectionMethodInvoker.method offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, outFlags) == 0x30, "ReflectionMethodInvoker.outFlags offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, rawTypes) == 0x38, "ReflectionMethodInvoker.rawTypes offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, mDeclaringType) == 0x40, "ReflectionMethodInvoker.mDeclaringType offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, returnType) == 0x48, "ReflectionMethodInvoker.returnType offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, paramCount) == 0x50, "ReflectionMethodInvoker.paramCount offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, IsConstructor) == 0x54, "ReflectionMethodInvoker.IsConstructor offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, hasThis) == 0x55, "ReflectionMethodInvoker.hasThis offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, IsDirectCall) == 0x56, "ReflectionMethodInvoker.IsDirectCall offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, hasReturn) == 0x57, "ReflectionMethodInvoker.hasReturn offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, isNullableHasValue) == 0x58, "ReflectionMethodInvoker.isNullableHasValue offset mismatch");
static_assert(offsetof(ReflectionMethodInvoker, isNullableValue) == 0x59, "ReflectionMethodInvoker.isNullableValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
