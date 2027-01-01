#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fo/FormatterAssemblyStyle.h"
#include "unitysdk/types/mscorlib_137265/fo/FormatterTypeStyle.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeFilterLevel.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D95D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2CBA30)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2DAA90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SET_ASSEMBLYFORMAT_OFFSET UNITYSDK_OFFSET(0x1E2D95B0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SET_SURROGATESELECTOR_OFFSET UNITYSDK_OFFSET(0x1E2D95C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E2CF2F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E2D9610)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET_3 UNITYSDK_OFFSET(0x1E2D9600)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E2CF080)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E2D9EC0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET_3 UNITYSDK_OFFSET(0x1E2D9EE0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_GETTYPEINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E2DA7D0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1179u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_surrogates = 0x10u;
    static constexpr ::std::size_t kField_m_crossAppDomainArray = 0x18u;
    static constexpr ::std::size_t kField_m_binder = 0x20u;
    static constexpr ::std::size_t kField_m_context = 0x28u;
    static constexpr ::std::size_t kField_m_securityLevel = 0x38u;
    static constexpr ::std::size_t kField_m_assemblyFormat = 0x3Cu;
    static constexpr ::std::size_t kField_m_typeFormat = 0x40u;
    static constexpr ::std::uint32_t kStatic_typeNameCache = 0x1E3D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D95D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2CBA30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2DAA90u;
    static constexpr ::std::uintptr_t kRva_set_AssemblyFormat = 0x1E2D95B0u;
    static constexpr ::std::uintptr_t kRva_set_SurrogateSelector = 0x1E2D95C0u;
    static constexpr int kSlot_set_SurrogateSelector = 5;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1E2CF2F0u;
    static constexpr int kSlot_Deserialize = 6;
    static constexpr ::std::uintptr_t kRva_Deserialize_2 = 0x1E2D9610u;
    static constexpr ::std::uintptr_t kRva_Deserialize_3 = 0x1E2D9600u;
    static constexpr int kSlot_Deserialize_3 = 7;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E2CF080u;
    static constexpr int kSlot_Serialize = 4;
    static constexpr ::std::uintptr_t kRva_Serialize_2 = 0x1E2D9EC0u;
    static constexpr int kSlot_Serialize_2 = 8;
    static constexpr ::std::uintptr_t kRva_Serialize_3 = 0x1E2D9EE0u;
    static constexpr ::std::uintptr_t kRva_GetTypeInformation = 0x1E2DA7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryFormatter_TypeDefinitionIndex = 1179u;
#pragma pack(push, 1)
class BinaryFormatter : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::ISurrogateSelector* m_surrogates; // 0x10
    ::Il2CppArray<::Il2CppObject*>* m_crossAppDomainArray; // 0x18
    ::System::Runtime::Serialization::SerializationBinder* m_binder; // 0x20
    ::System::Runtime::Serialization::StreamingContext m_context; // 0x28
    ::System::Runtime::Serialization::Formatters::TypeFilterLevel m_securityLevel; // 0x38
    ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle m_assemblyFormat; // 0x3C
    ::System::Runtime::Serialization::Formatters::FormatterTypeStyle m_typeFormat; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::TypeInformation*>** StaticGet_typeNameCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::TypeInformation*>**>(::Il2CppClass::GetStaticFieldFromIndex(BinaryFormatter_TypeDefinitionIndex, 0x1E3D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2CBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::ISurrogateSelector* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2DAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_AssemblyFormat = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle, const ::MethodInfo*);
    struct Hook_set_AssemblyFormat { static constexpr ::std::uintptr_t rva = 0x1E2D95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssemblyFormat"; using Fn = Fn_set_AssemblyFormat; };
    ::System::Void set_AssemblyFormat(::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SET_ASSEMBLYFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SET_ASSEMBLYFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_SurrogateSelector = ::System::Void (*)(void*, ::System::Runtime::Serialization::ISurrogateSelector*, const ::MethodInfo*);
    struct Hook_set_SurrogateSelector { static constexpr ::std::uintptr_t rva = 0x1E2D95C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_SurrogateSelector"; using Fn = Fn_set_SurrogateSelector; };
    ::System::Void set_SurrogateSelector(::System::Runtime::Serialization::ISurrogateSelector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SET_SURROGATESELECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ISurrogateSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SET_SURROGATESELECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SurrogateSelector(::System::Runtime::Serialization::ISurrogateSelector* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Deserialize = ::Il2CppObject* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1E2CF2F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::Il2CppObject* Deserialize(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Deserialize(::System::IO::Stream* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Deserialize_2 = ::Il2CppObject* (*)(void*, ::System::IO::Stream*, ::System::Runtime::Remoting::Messaging::HeaderHandler*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Deserialize_2 { static constexpr ::std::uintptr_t rva = 0x1E2D9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize_2; };
    ::Il2CppObject* Deserialize_2(::System::IO::Stream* a1, ::System::Runtime::Remoting::Messaging::HeaderHandler* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IO::Stream*, ::System::Runtime::Remoting::Messaging::HeaderHandler*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Deserialize_3 = ::Il2CppObject* (*)(void*, ::System::IO::Stream*, ::System::Runtime::Remoting::Messaging::HeaderHandler*, const ::MethodInfo*);
    struct Hook_Deserialize_3 { static constexpr ::std::uintptr_t rva = 0x1E2D9600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize_3; };
    ::Il2CppObject* Deserialize_3(::System::IO::Stream* a1, ::System::Runtime::Remoting::Messaging::HeaderHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IO::Stream*, ::System::Runtime::Remoting::Messaging::HeaderHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_DESERIALIZE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Deserialize_3(::System::IO::Stream* a1, ::System::Runtime::Remoting::Messaging::HeaderHandler* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E2CF080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::System::IO::Stream* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize(::System::IO::Stream* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Serialize_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>*, const ::MethodInfo*);
    struct Hook_Serialize_2 { static constexpr ::std::uintptr_t rva = 0x1E2D9EC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize_2; };
    ::System::Void Serialize_2(::System::IO::Stream* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize_2(::System::IO::Stream* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_Serialize_3 = ::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Serialize_3 { static constexpr ::std::uintptr_t rva = 0x1E2D9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize_3; };
    ::System::Void Serialize_3(::System::IO::Stream* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_SERIALIZE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTypeInformation = ::System::Runtime::Serialization::Formatters::Binary::TypeInformation* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeInformation { static constexpr ::std::uintptr_t rva = 0x1E2DA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeInformation"; using Fn = Fn_GetTypeInformation; };
    static ::System::Runtime::Serialization::Formatters::Binary::TypeInformation* GetTypeInformation(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_GETTYPEINFORMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::TypeInformation* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYFORMATTER_GETTYPEINFORMATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryFormatter) == 0x48, "BinaryFormatter size mismatch");
static_assert(offsetof(BinaryFormatter, m_surrogates) == 0x10, "BinaryFormatter.m_surrogates offset mismatch");
static_assert(offsetof(BinaryFormatter, m_crossAppDomainArray) == 0x18, "BinaryFormatter.m_crossAppDomainArray offset mismatch");
static_assert(offsetof(BinaryFormatter, m_binder) == 0x20, "BinaryFormatter.m_binder offset mismatch");
static_assert(offsetof(BinaryFormatter, m_context) == 0x28, "BinaryFormatter.m_context offset mismatch");
static_assert(offsetof(BinaryFormatter, m_securityLevel) == 0x38, "BinaryFormatter.m_securityLevel offset mismatch");
static_assert(offsetof(BinaryFormatter, m_assemblyFormat) == 0x3C, "BinaryFormatter.m_assemblyFormat offset mismatch");
static_assert(offsetof(BinaryFormatter, m_typeFormat) == 0x40, "BinaryFormatter.m_typeFormat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
