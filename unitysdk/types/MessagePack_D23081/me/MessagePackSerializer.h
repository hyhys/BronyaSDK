#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MESSAGEPACK_MESSAGEPACKSERIALIZER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB69D80)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_GET_DEFAULTOPTIONS_OFFSET UNITYSDK_OFFSET(0x1DB67560)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_SET_DEFAULTOPTIONS_OFFSET UNITYSDK_OFFSET(0x1DB67620)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_LZ4OPERATION_OFFSET UNITYSDK_OFFSET(0x1DB67660)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_TRYDECOMPRESS_OFFSET UNITYSDK_OFFSET(0x1DB67B50)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_TOLZ4BINARYCORE_OFFSET UNITYSDK_OFFSET(0x1DB689F0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_GETUINT32WRITESIZE_OFFSET UNITYSDK_OFFSET(0x1DB699A0)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_WRITEBIN32HEADER_OFFSET UNITYSDK_OFFSET(0x1DB69A50)
#define MESSAGEPACK_MESSAGEPACKSERIALIZER_ISMESSAGEPACKFIXEDSIZEPRIMITIVETYPEHELPER_OFFSET UNITYSDK_OFFSET(0x1DB69BA0)

namespace MessagePack {
namespace offsets {
struct MessagePackSerializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7237u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LZ4CodecDecode = 0x38970u;
    static constexpr ::std::uint32_t kStatic_defaultOptions = 0x38978u;
    static constexpr ::std::uint32_t kStatic_Serializes = 0x38980u;
    static constexpr ::std::uint32_t kStatic_LZ4CodecEncode = 0x38988u;
    static constexpr ::std::uint32_t kStatic_CreateCompiledMethods = 0x38990u;
    static constexpr ::std::uint32_t kStatic_scratchArray = 0x0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB69D80u;
    static constexpr ::std::uintptr_t kRva_get_DefaultOptions = 0x1DB67560u;
    static constexpr ::std::uintptr_t kRva_set_DefaultOptions = 0x1DB67620u;
    static constexpr ::std::uintptr_t kRva_LZ4Operation = 0x1DB67660u;
    static constexpr ::std::uintptr_t kRva_TryDecompress = 0x1DB67B50u;
    static constexpr ::std::uintptr_t kRva_ToLZ4BinaryCore = 0x1DB689F0u;
    static constexpr ::std::uintptr_t kRva_GetUInt32WriteSize = 0x1DB699A0u;
    static constexpr ::std::uintptr_t kRva_WriteBin32Header = 0x1DB69A50u;
    static constexpr ::std::uintptr_t kRva_IsMessagePackFixedSizePrimitiveTypeHelper = 0x1DB69BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSerializer_TypeDefinitionIndex = 7237u;
#pragma pack(push, 1)
class MessagePackSerializer : public ::Il2CppObject {
public:
    using LZ4Transform = ::MessagePack::MessagePackSerializer__LZ4Transform;
    using PrimitiveChecker_1 = ::MessagePack::MessagePackSerializer__PrimitiveChecker_1;
    using CompiledMethods = ::MessagePack::MessagePackSerializer__CompiledMethods;
    using u_u_c = ::MessagePack::MessagePackSerializer__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::MessagePackSerializer__LZ4Transform** StaticGet_LZ4CodecDecode() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializer__LZ4Transform**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer_TypeDefinitionIndex, 0x38970u));
    }
    [[nodiscard]] static ::MessagePack::MessagePackSerializerOptions** StaticGet_defaultOptions() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializerOptions**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer_TypeDefinitionIndex, 0x38978u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Serializes() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer_TypeDefinitionIndex, 0x38980u));
    }
    [[nodiscard]] static ::MessagePack::MessagePackSerializer__LZ4Transform** StaticGet_LZ4CodecEncode() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializer__LZ4Transform**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer_TypeDefinitionIndex, 0x38988u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CreateCompiledMethods() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer_TypeDefinitionIndex, 0x38990u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_scratchArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializer_TypeDefinitionIndex, 0x0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB69D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultOptions = ::MessagePack::MessagePackSerializerOptions* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultOptions { static constexpr ::std::uintptr_t rva = 0x1DB67560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultOptions"; using Fn = Fn_get_DefaultOptions; };
    static ::MessagePack::MessagePackSerializerOptions* get_DefaultOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_GET_DEFAULTOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackSerializerOptions* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_GET_DEFAULTOPTIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultOptions = ::System::Void (*)(::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_set_DefaultOptions { static constexpr ::std::uintptr_t rva = 0x1DB67620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultOptions"; using Fn = Fn_set_DefaultOptions; };
    static ::System::Void set_DefaultOptions(::MessagePack::MessagePackSerializerOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_SET_DEFAULTOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_SET_DEFAULTOPTIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LZ4Operation = ::System::Int32 (*)(::Il2CppObject**, ::Il2CppObject*, ::MessagePack::MessagePackSerializer__LZ4Transform*, const ::MethodInfo*);
    struct Hook_LZ4Operation { static constexpr ::std::uintptr_t rva = 0x1DB67660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LZ4Operation"; using Fn = Fn_LZ4Operation; };
    static ::System::Int32 LZ4Operation(::Il2CppObject** a1, ::Il2CppObject* a2, ::MessagePack::MessagePackSerializer__LZ4Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_LZ4OPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject**, ::Il2CppObject*, ::MessagePack::MessagePackSerializer__LZ4Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_LZ4OPERATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryDecompress = ::System::Boolean (*)(::MessagePack::MessagePackReader*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryDecompress { static constexpr ::std::uintptr_t rva = 0x1DB67B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDecompress"; using Fn = Fn_TryDecompress; };
    static ::System::Boolean TryDecompress(::MessagePack::MessagePackReader* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_TRYDECOMPRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MessagePack::MessagePackReader*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_TRYDECOMPRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToLZ4BinaryCore = ::System::Void (*)(::Il2CppObject**, ::MessagePack::MessagePackWriter*, ::MessagePack::MessagePackCompression, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToLZ4BinaryCore { static constexpr ::std::uintptr_t rva = 0x1DB689F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLZ4BinaryCore"; using Fn = Fn_ToLZ4BinaryCore; };
    static ::System::Void ToLZ4BinaryCore(::Il2CppObject** a1, ::MessagePack::MessagePackWriter* a2, ::MessagePack::MessagePackCompression a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_TOLZ4BINARYCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject**, ::MessagePack::MessagePackWriter*, ::MessagePack::MessagePackCompression, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_TOLZ4BINARYCORE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetUInt32WriteSize = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUInt32WriteSize { static constexpr ::std::uintptr_t rva = 0x1DB699A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUInt32WriteSize"; using Fn = Fn_GetUInt32WriteSize; };
    static ::System::Int32 GetUInt32WriteSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_GETUINT32WRITESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_GETUINT32WRITESIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteBin32Header = ::System::Void (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteBin32Header { static constexpr ::std::uintptr_t rva = 0x1DB69A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBin32Header"; using Fn = Fn_WriteBin32Header; };
    static ::System::Void WriteBin32Header(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_WRITEBIN32HEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_WRITEBIN32HEADER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMessagePackFixedSizePrimitiveTypeHelper = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsMessagePackFixedSizePrimitiveTypeHelper { static constexpr ::std::uintptr_t rva = 0x1DB69BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMessagePackFixedSizePrimitiveTypeHelper"; using Fn = Fn_IsMessagePackFixedSizePrimitiveTypeHelper; };
    static ::System::Boolean IsMessagePackFixedSizePrimitiveTypeHelper(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZER_ISMESSAGEPACKFIXEDSIZEPRIMITIVETYPEHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZER_ISMESSAGEPACKFIXEDSIZEPRIMITIVETYPEHELPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSerializer) == 0x10, "MessagePackSerializer size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
