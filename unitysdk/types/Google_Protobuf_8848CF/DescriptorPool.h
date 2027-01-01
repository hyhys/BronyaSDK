#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1D807A10)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D80A8B0)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_IMPORTPUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1D808610)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDPACKAGE_OFFSET UNITYSDK_OFFSET(0x1D808B60)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDSYMBOL_OFFSET UNITYSDK_OFFSET(0x1D809230)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_VALIDATESYMBOLNAME_OFFSET UNITYSDK_OFFSET(0x1D8097C0)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_FINDFIELDBYNUMBER_OFFSET UNITYSDK_OFFSET(0x1D809B10)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDFIELDBYNUMBER_OFFSET UNITYSDK_OFFSET(0x1D809C80)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDENUMVALUEBYNUMBER_OFFSET UNITYSDK_OFFSET(0x1D80A210)
#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_LOOKUPSYMBOL_OFFSET UNITYSDK_OFFSET(0x1D80A550)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct DescriptorPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5545u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enumValuesByNumber = 0x10u;
    static constexpr ::std::size_t kField_descriptorsByName = 0x18u;
    static constexpr ::std::size_t kField_fieldsByNumber = 0x20u;
    static constexpr ::std::size_t kField_dependencies = 0x28u;
    static constexpr ::std::uint32_t kStatic_ValidationRegex = 0x13990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D807A10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D80A8B0u;
    static constexpr ::std::uintptr_t kRva_ImportPublicDependencies = 0x1D808610u;
    static constexpr ::std::uintptr_t kRva_AddPackage = 0x1D808B60u;
    static constexpr ::std::uintptr_t kRva_AddSymbol = 0x1D809230u;
    static constexpr ::std::uintptr_t kRva_ValidateSymbolName = 0x1D8097C0u;
    static constexpr ::std::uintptr_t kRva_FindFieldByNumber = 0x1D809B10u;
    static constexpr ::std::uintptr_t kRva_AddFieldByNumber = 0x1D809C80u;
    static constexpr ::std::uintptr_t kRva_AddEnumValueByNumber = 0x1D80A210u;
    static constexpr ::std::uintptr_t kRva_LookupSymbol = 0x1D80A550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DescriptorPool_TypeDefinitionIndex = 5545u;
#pragma pack(push, 1)
class DescriptorPool : public ::Il2CppObject {
public:
    ::Il2CppObject* enumValuesByNumber; // 0x10
    ::Il2CppObject* descriptorsByName; // 0x18
    ::Il2CppObject* fieldsByNumber; // 0x20
    ::Il2CppObject* dependencies; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_ValidationRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(DescriptorPool_TypeDefinitionIndex, 0x13990u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D807A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D80A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ImportPublicDependencies = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*);
    struct Hook_ImportPublicDependencies { static constexpr ::std::uintptr_t rva = 0x1D808610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportPublicDependencies"; using Fn = Fn_ImportPublicDependencies; };
    ::System::Void ImportPublicDependencies(::Google::Protobuf::Reflection::FileDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_IMPORTPUBLICDEPENDENCIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_IMPORTPUBLICDEPENDENCIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPackage = ::System::Void (*)(void*, ::System::String*, ::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*);
    struct Hook_AddPackage { static constexpr ::std::uintptr_t rva = 0x1D808B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPackage"; using Fn = Fn_AddPackage; };
    ::System::Void AddPackage(::System::String* a1, ::Google::Protobuf::Reflection::FileDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDPACKAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDPACKAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddSymbol = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*);
    struct Hook_AddSymbol { static constexpr ::std::uintptr_t rva = 0x1D809230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSymbol"; using Fn = Fn_AddSymbol; };
    ::System::Void AddSymbol(::Google::Protobuf::Reflection::IDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDSYMBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDSYMBOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateSymbolName = ::System::Void (*)(::Google::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*);
    struct Hook_ValidateSymbolName { static constexpr ::std::uintptr_t rva = 0x1D8097C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateSymbolName"; using Fn = Fn_ValidateSymbolName; };
    static ::System::Void ValidateSymbolName(::Google::Protobuf::Reflection::IDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_VALIDATESYMBOLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_VALIDATESYMBOLNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindFieldByNumber = ::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindFieldByNumber { static constexpr ::std::uintptr_t rva = 0x1D809B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFieldByNumber"; using Fn = Fn_FindFieldByNumber; };
    ::Google::Protobuf::Reflection::FieldDescriptor* FindFieldByNumber(::Google::Protobuf::Reflection::MessageDescriptor* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_FINDFIELDBYNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_FINDFIELDBYNUMBER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddFieldByNumber = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_AddFieldByNumber { static constexpr ::std::uintptr_t rva = 0x1D809C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFieldByNumber"; using Fn = Fn_AddFieldByNumber; };
    ::System::Void AddFieldByNumber(::Google::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDFIELDBYNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDFIELDBYNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEnumValueByNumber = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::EnumValueDescriptor*, const ::MethodInfo*);
    struct Hook_AddEnumValueByNumber { static constexpr ::std::uintptr_t rva = 0x1D80A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEnumValueByNumber"; using Fn = Fn_AddEnumValueByNumber; };
    ::System::Void AddEnumValueByNumber(::Google::Protobuf::Reflection::EnumValueDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDENUMVALUEBYNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::EnumValueDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDENUMVALUEBYNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookupSymbol = ::Google::Protobuf::Reflection::IDescriptor* (*)(void*, ::System::String*, ::Google::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*);
    struct Hook_LookupSymbol { static constexpr ::std::uintptr_t rva = 0x1D80A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupSymbol"; using Fn = Fn_LookupSymbol; };
    ::Google::Protobuf::Reflection::IDescriptor* LookupSymbol(::System::String* a1, ::Google::Protobuf::Reflection::IDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_LOOKUPSYMBOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::IDescriptor* (*)(void*, ::System::String*, ::Google::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORPOOL_LOOKUPSYMBOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DescriptorPool) == 0x30, "DescriptorPool size mismatch");
static_assert(offsetof(DescriptorPool, enumValuesByNumber) == 0x10, "DescriptorPool.enumValuesByNumber offset mismatch");
static_assert(offsetof(DescriptorPool, descriptorsByName) == 0x18, "DescriptorPool.descriptorsByName offset mismatch");
static_assert(offsetof(DescriptorPool, fieldsByNumber) == 0x20, "DescriptorPool.fieldsByNumber offset mismatch");
static_assert(offsetof(DescriptorPool, dependencies) == 0x28, "DescriptorPool.dependencies offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
