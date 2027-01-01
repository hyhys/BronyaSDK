#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2118FE30)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21190E50)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_INVOKE_OFFSET UNITYSDK_OFFSET(0x21191A30)

namespace System::ComponentModel::Design::Serialization {
namespace offsets {
struct InstanceDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_arguments = 0x10u;
    static constexpr ::std::size_t kField_member = 0x18u;
    static constexpr ::std::size_t kField_isComplete = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2118FE30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21190E50u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21191A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstanceDescriptor_TypeDefinitionIndex = 2661u;
#pragma pack(push, 1)
class InstanceDescriptor : public ::Il2CppObject {
public:
    ::System::Collections::ICollection* arguments; // 0x10
    ::System::Reflection::MemberInfo* member; // 0x18
    ::System::Boolean isComplete; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MemberInfo*, ::System::Collections::ICollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2118FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MemberInfo* a1, ::System::Collections::ICollection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MemberInfo*, ::System::Collections::ICollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Reflection::MemberInfo*, ::System::Collections::ICollection*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21190E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Reflection::MemberInfo* a1, ::System::Collections::ICollection* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MemberInfo*, ::System::Collections::ICollection*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Invoke = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21191A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::Il2CppObject* Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_INSTANCEDESCRIPTOR_INVOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstanceDescriptor) == 0x28, "InstanceDescriptor size mismatch");
static_assert(offsetof(InstanceDescriptor, arguments) == 0x10, "InstanceDescriptor.arguments offset mismatch");
static_assert(offsetof(InstanceDescriptor, member) == 0x18, "InstanceDescriptor.member offset mismatch");
static_assert(offsetof(InstanceDescriptor, isComplete) == 0x20, "InstanceDescriptor.isComplete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel::Design::Serialization
