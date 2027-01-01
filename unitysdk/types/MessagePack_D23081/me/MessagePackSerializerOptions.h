#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/me/MessagePackCompression.h"

#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB6F730)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DB6F7F0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB6FB70)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_STANDARD_OFFSET UNITYSDK_OFFSET(0x1DB6F700)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_RESOLVER_OFFSET UNITYSDK_OFFSET(0x1DB6F8E0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_RESOLVER_OFFSET UNITYSDK_OFFSET(0x1DB6F8F0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_COMPRESSION_OFFSET UNITYSDK_OFFSET(0x1DB6F900)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_COMPRESSION_OFFSET UNITYSDK_OFFSET(0x1DB6F910)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_COMPRESSIONMINLENGTH_OFFSET UNITYSDK_OFFSET(0x1DB6F920)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_COMPRESSIONMINLENGTH_OFFSET UNITYSDK_OFFSET(0x1DB6F930)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SUGGESTEDCONTIGUOUSMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x1DB6F940)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SUGGESTEDCONTIGUOUSMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x1DB6F950)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_OLDSPEC_OFFSET UNITYSDK_OFFSET(0x1DB6F960)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_OLDSPEC_OFFSET UNITYSDK_OFFSET(0x1DB6F970)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_OMITASSEMBLYVERSION_OFFSET UNITYSDK_OFFSET(0x1DB6F980)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_OMITASSEMBLYVERSION_OFFSET UNITYSDK_OFFSET(0x1DB6F990)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_ALLOWASSEMBLYVERSIONMISMATCH_OFFSET UNITYSDK_OFFSET(0x1DB6F9A0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_ALLOWASSEMBLYVERSIONMISMATCH_OFFSET UNITYSDK_OFFSET(0x1DB6F9B0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SECURITY_OFFSET UNITYSDK_OFFSET(0x1DB6F9C0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SECURITY_OFFSET UNITYSDK_OFFSET(0x1DB6F9D0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SEQUENCEPOOL_OFFSET UNITYSDK_OFFSET(0x1DB6F9E0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SEQUENCEPOOL_OFFSET UNITYSDK_OFFSET(0x1DB6F9F0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_WITHRESOLVER_OFFSET UNITYSDK_OFFSET(0x1DB6FA00)
#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CLONE_OFFSET UNITYSDK_OFFSET(0x1DB6FAA0)

namespace MessagePack {
namespace offsets {
struct MessagePackSerializerOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7254u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Resolver_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SequencePool_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Security_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CompressionMinLength_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AllowAssemblyVersionMismatch_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_OldSpec_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_OmitAssemblyVersion_k_u_BackingField = 0x2Fu;
    static constexpr ::std::size_t kField_m_Compression_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SuggestedContiguousMemorySize_k_u_BackingField = 0x34u;
    static constexpr ::std::uint32_t kStatic_DisallowedTypes = 0x38D80u;
    static constexpr ::std::uint32_t kStatic_AssemblyNameVersionSelectorRegex = 0x38D88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB6F730u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DB6F7F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB6FB70u;
    static constexpr ::std::uintptr_t kRva_get_Standard = 0x1DB6F700u;
    static constexpr ::std::uintptr_t kRva_get_Resolver = 0x1DB6F8E0u;
    static constexpr ::std::uintptr_t kRva_set_Resolver = 0x1DB6F8F0u;
    static constexpr ::std::uintptr_t kRva_get_Compression = 0x1DB6F900u;
    static constexpr ::std::uintptr_t kRva_set_Compression = 0x1DB6F910u;
    static constexpr ::std::uintptr_t kRva_get_CompressionMinLength = 0x1DB6F920u;
    static constexpr ::std::uintptr_t kRva_set_CompressionMinLength = 0x1DB6F930u;
    static constexpr ::std::uintptr_t kRva_get_SuggestedContiguousMemorySize = 0x1DB6F940u;
    static constexpr ::std::uintptr_t kRva_set_SuggestedContiguousMemorySize = 0x1DB6F950u;
    static constexpr ::std::uintptr_t kRva_get_OldSpec = 0x1DB6F960u;
    static constexpr ::std::uintptr_t kRva_set_OldSpec = 0x1DB6F970u;
    static constexpr ::std::uintptr_t kRva_get_OmitAssemblyVersion = 0x1DB6F980u;
    static constexpr ::std::uintptr_t kRva_set_OmitAssemblyVersion = 0x1DB6F990u;
    static constexpr ::std::uintptr_t kRva_get_AllowAssemblyVersionMismatch = 0x1DB6F9A0u;
    static constexpr ::std::uintptr_t kRva_set_AllowAssemblyVersionMismatch = 0x1DB6F9B0u;
    static constexpr ::std::uintptr_t kRva_get_Security = 0x1DB6F9C0u;
    static constexpr ::std::uintptr_t kRva_set_Security = 0x1DB6F9D0u;
    static constexpr ::std::uintptr_t kRva_get_SequencePool = 0x1DB6F9E0u;
    static constexpr ::std::uintptr_t kRva_set_SequencePool = 0x1DB6F9F0u;
    static constexpr ::std::uintptr_t kRva_WithResolver = 0x1DB6FA00u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1DB6FAA0u;
    static constexpr int kSlot_Clone = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSerializerOptions_TypeDefinitionIndex = 7254u;
#pragma pack(push, 1)
class MessagePackSerializerOptions : public ::Il2CppObject {
public:
    using MessagePackSerializerOptionsDefaultSettingsLazyInitializationHelper = ::MessagePack::MessagePackSerializerOptions__MessagePackSerializerOptionsDefaultSettingsLazyInitializationHelper;
    ::MessagePack::IFormatterResolver* m_Resolver_k_u_BackingField; // 0x10
    ::MessagePack::SequencePool* m_SequencePool_k_u_BackingField; // 0x18
    ::MessagePack::MessagePackSecurity* m_Security_k_u_BackingField; // 0x20
    ::System::Int32 m_CompressionMinLength_k_u_BackingField; // 0x28
    ::System::Boolean m_AllowAssemblyVersionMismatch_k_u_BackingField; // 0x2C
    ::std::uint8_t m_OldSpec_k_u_BackingField[0x2]; // 0x2D (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_OmitAssemblyVersion_k_u_BackingField; // 0x2F
    ::MessagePack::MessagePackCompression m_Compression_k_u_BackingField; // 0x30
    ::System::Int32 m_SuggestedContiguousMemorySize_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_DisallowedTypes() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializerOptions_TypeDefinitionIndex, 0x38D80u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_AssemblyNameVersionSelectorRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializerOptions_TypeDefinitionIndex, 0x38D88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::MessagePack::IFormatterResolver*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB6F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MessagePack::IFormatterResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::IFormatterResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DB6F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MessagePack::MessagePackSerializerOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB6FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Standard = ::MessagePack::MessagePackSerializerOptions* (*)(const ::MethodInfo*);
    struct Hook_get_Standard { static constexpr ::std::uintptr_t rva = 0x1DB6F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Standard"; using Fn = Fn_get_Standard; };
    static ::MessagePack::MessagePackSerializerOptions* get_Standard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_STANDARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackSerializerOptions* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_STANDARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Resolver = ::MessagePack::IFormatterResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Resolver { static constexpr ::std::uintptr_t rva = 0x1DB6F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Resolver"; using Fn = Fn_get_Resolver; };
    ::MessagePack::IFormatterResolver* get_Resolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_RESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::IFormatterResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_RESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Resolver = ::System::Void (*)(void*, ::MessagePack::IFormatterResolver*, const ::MethodInfo*);
    struct Hook_set_Resolver { static constexpr ::std::uintptr_t rva = 0x1DB6F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Resolver"; using Fn = Fn_set_Resolver; };
    ::System::Void set_Resolver(::MessagePack::IFormatterResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_RESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::IFormatterResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_RESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Compression = ::MessagePack::MessagePackCompression (*)(void*, const ::MethodInfo*);
    struct Hook_get_Compression { static constexpr ::std::uintptr_t rva = 0x1DB6F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Compression"; using Fn = Fn_get_Compression; };
    ::MessagePack::MessagePackCompression get_Compression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_COMPRESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackCompression (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_COMPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Compression = ::System::Void (*)(void*, ::MessagePack::MessagePackCompression, const ::MethodInfo*);
    struct Hook_set_Compression { static constexpr ::std::uintptr_t rva = 0x1DB6F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Compression"; using Fn = Fn_set_Compression; };
    ::System::Void set_Compression(::MessagePack::MessagePackCompression a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_COMPRESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackCompression, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_COMPRESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompressionMinLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompressionMinLength { static constexpr ::std::uintptr_t rva = 0x1DB6F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompressionMinLength"; using Fn = Fn_get_CompressionMinLength; };
    ::System::Int32 get_CompressionMinLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_COMPRESSIONMINLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_COMPRESSIONMINLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompressionMinLength = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CompressionMinLength { static constexpr ::std::uintptr_t rva = 0x1DB6F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompressionMinLength"; using Fn = Fn_set_CompressionMinLength; };
    ::System::Void set_CompressionMinLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_COMPRESSIONMINLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_COMPRESSIONMINLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuggestedContiguousMemorySize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuggestedContiguousMemorySize { static constexpr ::std::uintptr_t rva = 0x1DB6F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuggestedContiguousMemorySize"; using Fn = Fn_get_SuggestedContiguousMemorySize; };
    ::System::Int32 get_SuggestedContiguousMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SUGGESTEDCONTIGUOUSMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SUGGESTEDCONTIGUOUSMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SuggestedContiguousMemorySize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SuggestedContiguousMemorySize { static constexpr ::std::uintptr_t rva = 0x1DB6F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuggestedContiguousMemorySize"; using Fn = Fn_set_SuggestedContiguousMemorySize; };
    ::System::Void set_SuggestedContiguousMemorySize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SUGGESTEDCONTIGUOUSMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SUGGESTEDCONTIGUOUSMEMORYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldSpec = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldSpec { static constexpr ::std::uintptr_t rva = 0x1DB6F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldSpec"; using Fn = Fn_get_OldSpec; };
    ::Il2CppObject* get_OldSpec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_OLDSPEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_OLDSPEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldSpec = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OldSpec { static constexpr ::std::uintptr_t rva = 0x1DB6F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldSpec"; using Fn = Fn_set_OldSpec; };
    ::System::Void set_OldSpec(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_OLDSPEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_OLDSPEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OmitAssemblyVersion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OmitAssemblyVersion { static constexpr ::std::uintptr_t rva = 0x1DB6F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OmitAssemblyVersion"; using Fn = Fn_get_OmitAssemblyVersion; };
    ::System::Boolean get_OmitAssemblyVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_OMITASSEMBLYVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_OMITASSEMBLYVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OmitAssemblyVersion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OmitAssemblyVersion { static constexpr ::std::uintptr_t rva = 0x1DB6F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OmitAssemblyVersion"; using Fn = Fn_set_OmitAssemblyVersion; };
    ::System::Void set_OmitAssemblyVersion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_OMITASSEMBLYVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_OMITASSEMBLYVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowAssemblyVersionMismatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowAssemblyVersionMismatch { static constexpr ::std::uintptr_t rva = 0x1DB6F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowAssemblyVersionMismatch"; using Fn = Fn_get_AllowAssemblyVersionMismatch; };
    ::System::Boolean get_AllowAssemblyVersionMismatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_ALLOWASSEMBLYVERSIONMISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_ALLOWASSEMBLYVERSIONMISMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowAssemblyVersionMismatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowAssemblyVersionMismatch { static constexpr ::std::uintptr_t rva = 0x1DB6F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowAssemblyVersionMismatch"; using Fn = Fn_set_AllowAssemblyVersionMismatch; };
    ::System::Void set_AllowAssemblyVersionMismatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_ALLOWASSEMBLYVERSIONMISMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_ALLOWASSEMBLYVERSIONMISMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Security = ::MessagePack::MessagePackSecurity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Security { static constexpr ::std::uintptr_t rva = 0x1DB6F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Security"; using Fn = Fn_get_Security; };
    ::MessagePack::MessagePackSecurity* get_Security(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SECURITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackSecurity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SECURITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Security = ::System::Void (*)(void*, ::MessagePack::MessagePackSecurity*, const ::MethodInfo*);
    struct Hook_set_Security { static constexpr ::std::uintptr_t rva = 0x1DB6F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Security"; using Fn = Fn_set_Security; };
    ::System::Void set_Security(::MessagePack::MessagePackSecurity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SECURITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackSecurity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SECURITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SequencePool = ::MessagePack::SequencePool* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SequencePool { static constexpr ::std::uintptr_t rva = 0x1DB6F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SequencePool"; using Fn = Fn_get_SequencePool; };
    ::MessagePack::SequencePool* get_SequencePool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SEQUENCEPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::SequencePool* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_GET_SEQUENCEPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SequencePool = ::System::Void (*)(void*, ::MessagePack::SequencePool*, const ::MethodInfo*);
    struct Hook_set_SequencePool { static constexpr ::std::uintptr_t rva = 0x1DB6F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SequencePool"; using Fn = Fn_set_SequencePool; };
    ::System::Void set_SequencePool(::MessagePack::SequencePool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SEQUENCEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::SequencePool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_SET_SEQUENCEPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithResolver = ::MessagePack::MessagePackSerializerOptions* (*)(void*, ::MessagePack::IFormatterResolver*, const ::MethodInfo*);
    struct Hook_WithResolver { static constexpr ::std::uintptr_t rva = 0x1DB6FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithResolver"; using Fn = Fn_WithResolver; };
    ::MessagePack::MessagePackSerializerOptions* WithResolver(::MessagePack::IFormatterResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_WITHRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackSerializerOptions* (*)(void*, ::MessagePack::IFormatterResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_WITHRESOLVER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::MessagePack::MessagePackSerializerOptions* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1DB6FAA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MessagePack::MessagePackSerializerOptions* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackSerializerOptions* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MessagePack::MessagePackSerializerOptions* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MessagePack::MessagePackSerializerOptions*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSerializerOptions) == 0x38, "MessagePackSerializerOptions size mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_Resolver_k_u_BackingField) == 0x10, "MessagePackSerializerOptions.m_Resolver_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_SequencePool_k_u_BackingField) == 0x18, "MessagePackSerializerOptions.m_SequencePool_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_Security_k_u_BackingField) == 0x20, "MessagePackSerializerOptions.m_Security_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_CompressionMinLength_k_u_BackingField) == 0x28, "MessagePackSerializerOptions.m_CompressionMinLength_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_AllowAssemblyVersionMismatch_k_u_BackingField) == 0x2C, "MessagePackSerializerOptions.m_AllowAssemblyVersionMismatch_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_OldSpec_k_u_BackingField) == 0x2D, "MessagePackSerializerOptions.m_OldSpec_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_OmitAssemblyVersion_k_u_BackingField) == 0x2F, "MessagePackSerializerOptions.m_OmitAssemblyVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_Compression_k_u_BackingField) == 0x30, "MessagePackSerializerOptions.m_Compression_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSerializerOptions, m_SuggestedContiguousMemorySize_k_u_BackingField) == 0x34, "MessagePackSerializerOptions.m_SuggestedContiguousMemorySize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
