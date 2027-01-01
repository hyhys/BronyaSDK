#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB92860)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB94C10)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_IMPORTPUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1DB92B90)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDPACKAGE_OFFSET UNITYSDK_OFFSET(0x1DB93090)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDSYMBOL_OFFSET UNITYSDK_OFFSET(0x1DB93720)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_VALIDATESYMBOLNAME_OFFSET UNITYSDK_OFFSET(0x1DB93CC0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_FINDFIELDBYNUMBER_OFFSET UNITYSDK_OFFSET(0x1DB94010)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDFIELDBYNUMBER_OFFSET UNITYSDK_OFFSET(0x1DB94190)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDENUMVALUEBYNUMBER_OFFSET UNITYSDK_OFFSET(0x1DB945E0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_LOOKUPSYMBOL_OFFSET UNITYSDK_OFFSET(0x1DB948B0)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct DescriptorPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37507u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_descriptorsByName = 0x10u;
    static constexpr ::std::size_t kField_enumValuesByNumber = 0x18u;
    static constexpr ::std::size_t kField_dependencies = 0x20u;
    static constexpr ::std::size_t kField_fieldsByNumber = 0x28u;
    static constexpr ::std::uint32_t kStatic_ValidationRegex = 0x3E880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB92860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB94C10u;
    static constexpr ::std::uintptr_t kRva_ImportPublicDependencies = 0x1DB92B90u;
    static constexpr ::std::uintptr_t kRva_AddPackage = 0x1DB93090u;
    static constexpr ::std::uintptr_t kRva_AddSymbol = 0x1DB93720u;
    static constexpr ::std::uintptr_t kRva_ValidateSymbolName = 0x1DB93CC0u;
    static constexpr ::std::uintptr_t kRva_FindFieldByNumber = 0x1DB94010u;
    static constexpr ::std::uintptr_t kRva_AddFieldByNumber = 0x1DB94190u;
    static constexpr ::std::uintptr_t kRva_AddEnumValueByNumber = 0x1DB945E0u;
    static constexpr ::std::uintptr_t kRva_LookupSymbol = 0x1DB948B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DescriptorPool_TypeDefinitionIndex = 37507u;
#pragma pack(push, 1)
class DescriptorPool : public ::Il2CppObject {
public:
    using DescriptorIntPair = ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool__DescriptorIntPair;
    ::Il2CppObject* descriptorsByName; // 0x10
    ::Il2CppObject* enumValuesByNumber; // 0x18
    ::Il2CppObject* dependencies; // 0x20
    ::Il2CppObject* fieldsByNumber; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_ValidationRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(DescriptorPool_TypeDefinitionIndex, 0x3E880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB92860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB94C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ImportPublicDependencies = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*);
    struct Hook_ImportPublicDependencies { static constexpr ::std::uintptr_t rva = 0x1DB92B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportPublicDependencies"; using Fn = Fn_ImportPublicDependencies; };
    ::System::Void ImportPublicDependencies(::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_IMPORTPUBLICDEPENDENCIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_IMPORTPUBLICDEPENDENCIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPackage = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*);
    struct Hook_AddPackage { static constexpr ::std::uintptr_t rva = 0x1DB93090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPackage"; using Fn = Fn_AddPackage; };
    ::System::Void AddPackage(::System::String* a1, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDPACKAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDPACKAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddSymbol = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*);
    struct Hook_AddSymbol { static constexpr ::std::uintptr_t rva = 0x1DB93720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSymbol"; using Fn = Fn_AddSymbol; };
    ::System::Void AddSymbol(::MiHoYo::SDK::Protobuf::Reflection::IDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDSYMBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDSYMBOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateSymbolName = ::System::Void (*)(::MiHoYo::SDK::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*);
    struct Hook_ValidateSymbolName { static constexpr ::std::uintptr_t rva = 0x1DB93CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateSymbolName"; using Fn = Fn_ValidateSymbolName; };
    static ::System::Void ValidateSymbolName(::MiHoYo::SDK::Protobuf::Reflection::IDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_VALIDATESYMBOLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_VALIDATESYMBOLNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindFieldByNumber = ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindFieldByNumber { static constexpr ::std::uintptr_t rva = 0x1DB94010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFieldByNumber"; using Fn = Fn_FindFieldByNumber; };
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* FindFieldByNumber(::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_FINDFIELDBYNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_FINDFIELDBYNUMBER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddFieldByNumber = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_AddFieldByNumber { static constexpr ::std::uintptr_t rva = 0x1DB94190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFieldByNumber"; using Fn = Fn_AddFieldByNumber; };
    ::System::Void AddFieldByNumber(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDFIELDBYNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDFIELDBYNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEnumValueByNumber = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptor*, const ::MethodInfo*);
    struct Hook_AddEnumValueByNumber { static constexpr ::std::uintptr_t rva = 0x1DB945E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEnumValueByNumber"; using Fn = Fn_AddEnumValueByNumber; };
    ::System::Void AddEnumValueByNumber(::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDENUMVALUEBYNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::EnumValueDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_ADDENUMVALUEBYNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookupSymbol = ::MiHoYo::SDK::Protobuf::Reflection::IDescriptor* (*)(void*, ::System::String*, ::MiHoYo::SDK::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*);
    struct Hook_LookupSymbol { static constexpr ::std::uintptr_t rva = 0x1DB948B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupSymbol"; using Fn = Fn_LookupSymbol; };
    ::MiHoYo::SDK::Protobuf::Reflection::IDescriptor* LookupSymbol(::System::String* a1, ::MiHoYo::SDK::Protobuf::Reflection::IDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_LOOKUPSYMBOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::IDescriptor* (*)(void*, ::System::String*, ::MiHoYo::SDK::Protobuf::Reflection::IDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORPOOL_LOOKUPSYMBOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DescriptorPool) == 0x30, "DescriptorPool size mismatch");
static_assert(offsetof(DescriptorPool, descriptorsByName) == 0x10, "DescriptorPool.descriptorsByName offset mismatch");
static_assert(offsetof(DescriptorPool, enumValuesByNumber) == 0x18, "DescriptorPool.enumValuesByNumber offset mismatch");
static_assert(offsetof(DescriptorPool, dependencies) == 0x20, "DescriptorPool.dependencies offset mismatch");
static_assert(offsetof(DescriptorPool, fieldsByNumber) == 0x28, "DescriptorPool.fieldsByNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
