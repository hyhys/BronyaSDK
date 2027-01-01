#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/va/ValueFixupEnum.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E58F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2E6050)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_FIXUP_OFFSET UNITYSDK_OFFSET(0x1E2E47B0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ValueFixup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1197u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_arrayObj = 0x10u;
    static constexpr ::std::size_t kField_indexMap = 0x18u;
    static constexpr ::std::size_t kField_memberObject = 0x20u;
    static constexpr ::std::size_t kField_memberName = 0x28u;
    static constexpr ::std::size_t kField_header = 0x30u;
    static constexpr ::std::size_t kField_objectInfo = 0x38u;
    static constexpr ::std::size_t kField_valueFixupEnum = 0x40u;
    static constexpr ::std::uint32_t kStatic_valueInfo = 0x1EAD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E58F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2E6050u;
    static constexpr ::std::uintptr_t kRva_Fixup = 0x1E2E47B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueFixup_TypeDefinitionIndex = 1197u;
#pragma pack(push, 1)
class ValueFixup : public ::Il2CppObject {
public:
    ::System::Array* arrayObj; // 0x10
    ::Il2CppArray<::System::Int32>* indexMap; // 0x18
    ::Il2CppObject* memberObject; // 0x20
    ::System::String* memberName; // 0x28
    ::Il2CppObject* header; // 0x30
    ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* objectInfo; // 0x38
    ::System::Runtime::Serialization::Formatters::Binary::ValueFixupEnum valueFixupEnum; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MemberInfo** StaticGet_valueInfo() noexcept {
        return reinterpret_cast<::System::Reflection::MemberInfo**>(::Il2CppClass::GetStaticFieldFromIndex(ValueFixup_TypeDefinitionIndex, 0x1EAD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Array*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Array* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2E6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::System::String* a2, ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Fixup = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_Fixup { static constexpr ::std::uintptr_t rva = 0x1E2E47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fixup"; using Fn = Fn_Fixup; };
    ::System::Void Fixup(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_FIXUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_VALUEFIXUP_FIXUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueFixup) == 0x48, "ValueFixup size mismatch");
static_assert(offsetof(ValueFixup, arrayObj) == 0x10, "ValueFixup.arrayObj offset mismatch");
static_assert(offsetof(ValueFixup, indexMap) == 0x18, "ValueFixup.indexMap offset mismatch");
static_assert(offsetof(ValueFixup, memberObject) == 0x20, "ValueFixup.memberObject offset mismatch");
static_assert(offsetof(ValueFixup, memberName) == 0x28, "ValueFixup.memberName offset mismatch");
static_assert(offsetof(ValueFixup, header) == 0x30, "ValueFixup.header offset mismatch");
static_assert(offsetof(ValueFixup, objectInfo) == 0x38, "ValueFixup.objectInfo offset mismatch");
static_assert(offsetof(ValueFixup, valueFixupEnum) == 0x40, "ValueFixup.valueFixupEnum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
