#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_EVALUATIONSTACKOPERATION_UNBOXPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1D95F660)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_MGET_OFFSET UNITYSDK_OFFSET(0x1D95FCE0)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_MSET_OFFSET UNITYSDK_OFFSET(0x1D9602D0)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_TOOBJECT_OFFSET UNITYSDK_OFFSET(0x1D95C930)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_PUSHOBJECT_OFFSET UNITYSDK_OFFSET(0x1D95D560)
#define IFIX_CORE_EVALUATIONSTACKOPERATION_UPDATEREFERENCE_OFFSET UNITYSDK_OFFSET(0x1D95EB30)

namespace IFix::Core {
namespace offsets {
struct EvaluationStackOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_UnboxPrimitive = 0x1D95F660u;
    static constexpr ::std::uintptr_t kRva_mGet = 0x1D95FCE0u;
    static constexpr ::std::uintptr_t kRva_mSet = 0x1D9602D0u;
    static constexpr ::std::uintptr_t kRva_ToObject = 0x1D95C930u;
    static constexpr ::std::uintptr_t kRva_PushObject = 0x1D95D560u;
    static constexpr ::std::uintptr_t kRva_UpdateReference = 0x1D95EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvaluationStackOperation_TypeDefinitionIndex = 7157u;
#pragma pack(push, 1)
class EvaluationStackOperation : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UnboxPrimitive = ::System::Void (*)(::IFix::Core::Value*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UnboxPrimitive { static constexpr ::std::uintptr_t rva = 0x1D95F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnboxPrimitive"; using Fn = Fn_UnboxPrimitive; };
    static ::System::Void UnboxPrimitive(::IFix::Core::Value* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_EVALUATIONSTACKOPERATION_UNBOXPRIMITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IFix::Core::Value*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_EVALUATIONSTACKOPERATION_UNBOXPRIMITIVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_mGet = ::Il2CppObject* (*)(::System::Boolean, ::Il2CppObject*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>*, const ::MethodInfo*);
    struct Hook_mGet { static constexpr ::std::uintptr_t rva = 0x1D95FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "mGet"; using Fn = Fn_mGet; };
    static ::Il2CppObject* mGet(::System::Boolean a1, ::Il2CppObject* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::Il2CppArray<::System::Reflection::FieldInfo*>* a5, ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_EVALUATIONSTACKOPERATION_MGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Boolean, ::Il2CppObject*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_EVALUATIONSTACKOPERATION_MGET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_mSet = ::System::Void (*)(::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>*, const ::MethodInfo*);
    struct Hook_mSet { static constexpr ::std::uintptr_t rva = 0x1D9602D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "mSet"; using Fn = Fn_mSet; };
    static ::System::Void mSet(::System::Boolean a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Int32 a4, ::Il2CppArray<::System::Int32>* a5, ::Il2CppArray<::System::Reflection::FieldInfo*>* a6, ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_EVALUATIONSTACKOPERATION_MSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_EVALUATIONSTACKOPERATION_MSET_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ToObject = ::Il2CppObject* (*)(::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::System::Type*, ::IFix::Core::VirtualMachine*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToObject { static constexpr ::std::uintptr_t rva = 0x1D95C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToObject"; using Fn = Fn_ToObject; };
    static ::Il2CppObject* ToObject(::IFix::Core::Value* a1, ::IFix::Core::Value* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Type* a4, ::IFix::Core::VirtualMachine* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_EVALUATIONSTACKOPERATION_TOOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::System::Type*, ::IFix::Core::VirtualMachine*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_EVALUATIONSTACKOPERATION_TOOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PushObject = ::System::Void (*)(::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppObject*, ::System::Type*, ::IFix::Core::TypeInfo*, const ::MethodInfo*);
    struct Hook_PushObject { static constexpr ::std::uintptr_t rva = 0x1D95D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushObject"; using Fn = Fn_PushObject; };
    static ::System::Void PushObject(::IFix::Core::Value* a1, ::IFix::Core::Value* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::Il2CppObject* a4, ::System::Type* a5, ::IFix::Core::TypeInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_EVALUATIONSTACKOPERATION_PUSHOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppObject*, ::System::Type*, ::IFix::Core::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_EVALUATIONSTACKOPERATION_PUSHOBJECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UpdateReference = ::System::Void (*)(::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppObject*, ::IFix::Core::VirtualMachine*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UpdateReference { static constexpr ::std::uintptr_t rva = 0x1D95EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateReference"; using Fn = Fn_UpdateReference; };
    static ::System::Void UpdateReference(::IFix::Core::Value* a1, ::IFix::Core::Value* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::Il2CppObject* a4, ::IFix::Core::VirtualMachine* a5, ::System::Type* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_EVALUATIONSTACKOPERATION_UPDATEREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppObject*, ::IFix::Core::VirtualMachine*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_EVALUATIONSTACKOPERATION_UPDATEREFERENCE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvaluationStackOperation) == 0x10, "EvaluationStackOperation size mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
