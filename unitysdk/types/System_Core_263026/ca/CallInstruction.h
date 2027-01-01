#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F88F30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET UNITYSDK_OFFSET(0x20F87B60)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CREATE_OFFSET UNITYSDK_OFFSET(0x20F87BA0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x20F87C10)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GETARRAYACCESSOR_OFFSET UNITYSDK_OFFSET(0x20F87FD0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER1_OFFSET UNITYSDK_OFFSET(0x20F886F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER2_OFFSET UNITYSDK_OFFSET(0x20F88710)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER3_OFFSET UNITYSDK_OFFSET(0x20F88780)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GET_CONSUMEDSTACK_OFFSET UNITYSDK_OFFSET(0x20F88800)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_TRYGETLIGHTLAMBDATARGET_OFFSET UNITYSDK_OFFSET(0x20F87660)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_INTERPRETLAMBDAINVOKE_OFFSET UNITYSDK_OFFSET(0x20F87720)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct CallInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F88F30u;
    static constexpr ::std::uintptr_t kRva_get_InstructionName = 0x20F87B60u;
    static constexpr int kSlot_get_InstructionName = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x20F87BA0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x20F87C10u;
    static constexpr ::std::uintptr_t kRva_GetArrayAccessor = 0x20F87FD0u;
    static constexpr ::std::uintptr_t kRva_ArrayItemSetter1 = 0x20F886F0u;
    static constexpr ::std::uintptr_t kRva_ArrayItemSetter2 = 0x20F88710u;
    static constexpr ::std::uintptr_t kRva_ArrayItemSetter3 = 0x20F88780u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedStack = 0x20F88800u;
    static constexpr int kSlot_get_ConsumedStack = 4;
    static constexpr ::std::uintptr_t kRva_TryGetLightLambdaTarget = 0x20F87660u;
    static constexpr ::std::uintptr_t kRva_InterpretLambdaInvoke = 0x20F87720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CallInstruction_TypeDefinitionIndex = 3318u;
#pragma pack(push, 1)
class CallInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F88F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstructionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionName { static constexpr ::std::uintptr_t rva = 0x20F87B60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_InstructionName"; using Fn = Fn_get_InstructionName; };
    ::System::String* get_InstructionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GET_INSTRUCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InstructionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::System::Linq::Expressions::Interpreter::CallInstruction* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20F87BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Linq::Expressions::Interpreter::CallInstruction* Create(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::CallInstruction* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::System::Linq::Expressions::Interpreter::CallInstruction* (*)(::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x20F87C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::System::Linq::Expressions::Interpreter::CallInstruction* Create_2(::System::Reflection::MethodInfo_* a1, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::CallInstruction* (*)(::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetArrayAccessor = ::System::Linq::Expressions::Interpreter::CallInstruction* (*)(::System::Reflection::MethodInfo_*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArrayAccessor { static constexpr ::std::uintptr_t rva = 0x20F87FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrayAccessor"; using Fn = Fn_GetArrayAccessor; };
    static ::System::Linq::Expressions::Interpreter::CallInstruction* GetArrayAccessor(::System::Reflection::MethodInfo_* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GETARRAYACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::CallInstruction* (*)(::System::Reflection::MethodInfo_*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GETARRAYACCESSOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ArrayItemSetter1 = ::System::Void (*)(::System::Array*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ArrayItemSetter1 { static constexpr ::std::uintptr_t rva = 0x20F886F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayItemSetter1"; using Fn = Fn_ArrayItemSetter1; };
    static ::System::Void ArrayItemSetter1(::System::Array* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER1_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ArrayItemSetter2 = ::System::Void (*)(::System::Array*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ArrayItemSetter2 { static constexpr ::std::uintptr_t rva = 0x20F88710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayItemSetter2"; using Fn = Fn_ArrayItemSetter2; };
    static ::System::Void ArrayItemSetter2(::System::Array* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER2_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ArrayItemSetter3 = ::System::Void (*)(::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ArrayItemSetter3 { static constexpr ::std::uintptr_t rva = 0x20F88780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayItemSetter3"; using Fn = Fn_ArrayItemSetter3; };
    static ::System::Void ArrayItemSetter3(::System::Array* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_ARRAYITEMSETTER3_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ConsumedStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedStack { static constexpr ::std::uintptr_t rva = 0x20F88800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ConsumedStack"; using Fn = Fn_get_ConsumedStack; };
    ::System::Int32 get_ConsumedStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GET_CONSUMEDSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_GET_CONSUMEDSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedStack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryGetLightLambdaTarget = ::System::Boolean (*)(::Il2CppObject*, ::System::Linq::Expressions::Interpreter::LightLambda**, const ::MethodInfo*);
    struct Hook_TryGetLightLambdaTarget { static constexpr ::std::uintptr_t rva = 0x20F87660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLightLambdaTarget"; using Fn = Fn_TryGetLightLambdaTarget; };
    static ::System::Boolean TryGetLightLambdaTarget(::Il2CppObject* a1, ::System::Linq::Expressions::Interpreter::LightLambda** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_TRYGETLIGHTLAMBDATARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Linq::Expressions::Interpreter::LightLambda**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_TRYGETLIGHTLAMBDATARGET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InterpretLambdaInvoke = ::Il2CppObject* (*)(void*, ::System::Linq::Expressions::Interpreter::LightLambda*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_InterpretLambdaInvoke { static constexpr ::std::uintptr_t rva = 0x20F87720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterpretLambdaInvoke"; using Fn = Fn_InterpretLambdaInvoke; };
    ::Il2CppObject* InterpretLambdaInvoke(::System::Linq::Expressions::Interpreter::LightLambda* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_INTERPRETLAMBDAINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Linq::Expressions::Interpreter::LightLambda*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CALLINSTRUCTION_INTERPRETLAMBDAINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CallInstruction) == 0x10, "CallInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
