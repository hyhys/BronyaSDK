#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DELEGATESERIALIZATIONHOLDER_DELEGATEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E196B10)
#define SYSTEM_DELEGATESERIALIZATIONHOLDER_DELEGATEENTRY_DESERIALIZEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E196720)

namespace System {
namespace offsets {
struct DelegateSerializationHolder__DelegateEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 390u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_assembly = 0x10u;
    static constexpr ::std::size_t kField_delegateEntry = 0x18u;
    static constexpr ::std::size_t kField_methodName = 0x20u;
    static constexpr ::std::size_t kField_targetTypeAssembly = 0x28u;
    static constexpr ::std::size_t kField_targetTypeName = 0x30u;
    static constexpr ::std::size_t kField_type = 0x38u;
    static constexpr ::std::size_t kField_target = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E196B10u;
    static constexpr ::std::uintptr_t kRva_DeserializeDelegate = 0x1E196720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateSerializationHolder__DelegateEntry_TypeDefinitionIndex = 390u;
#pragma pack(push, 1)
class DelegateSerializationHolder__DelegateEntry : public ::Il2CppObject {
public:
    ::System::String* assembly; // 0x10
    ::System::DelegateSerializationHolder__DelegateEntry* delegateEntry; // 0x18
    ::System::String* methodName; // 0x20
    ::System::String* targetTypeAssembly; // 0x28
    ::System::String* targetTypeName; // 0x30
    ::System::String* type; // 0x38
    ::Il2CppObject* target; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Delegate*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E196B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Delegate* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATESERIALIZATIONHOLDER_DELEGATEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Delegate*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATESERIALIZATIONHOLDER_DELEGATEENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeserializeDelegate = ::System::Delegate* (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DeserializeDelegate { static constexpr ::std::uintptr_t rva = 0x1E196720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeDelegate"; using Fn = Fn_DeserializeDelegate; };
    ::System::Delegate* DeserializeDelegate(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATESERIALIZATIONHOLDER_DELEGATEENTRY_DESERIALIZEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATESERIALIZATIONHOLDER_DELEGATEENTRY_DESERIALIZEDELEGATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateSerializationHolder__DelegateEntry) == 0x48, "DelegateSerializationHolder__DelegateEntry size mismatch");
static_assert(offsetof(DelegateSerializationHolder__DelegateEntry, assembly) == 0x10, "DelegateSerializationHolder__DelegateEntry.assembly offset mismatch");
static_assert(offsetof(DelegateSerializationHolder__DelegateEntry, delegateEntry) == 0x18, "DelegateSerializationHolder__DelegateEntry.delegateEntry offset mismatch");
static_assert(offsetof(DelegateSerializationHolder__DelegateEntry, methodName) == 0x20, "DelegateSerializationHolder__DelegateEntry.methodName offset mismatch");
static_assert(offsetof(DelegateSerializationHolder__DelegateEntry, targetTypeAssembly) == 0x28, "DelegateSerializationHolder__DelegateEntry.targetTypeAssembly offset mismatch");
static_assert(offsetof(DelegateSerializationHolder__DelegateEntry, targetTypeName) == 0x30, "DelegateSerializationHolder__DelegateEntry.targetTypeName offset mismatch");
static_assert(offsetof(DelegateSerializationHolder__DelegateEntry, type) == 0x38, "DelegateSerializationHolder__DelegateEntry.type offset mismatch");
static_assert(offsetof(DelegateSerializationHolder__DelegateEntry, target) == 0x40, "DelegateSerializationHolder__DelegateEntry.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
