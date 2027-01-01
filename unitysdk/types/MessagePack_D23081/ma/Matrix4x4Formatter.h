#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_Vectors_93FB3A/Matrix4x4.h"

#define MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB1BB30)
#define MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB1C6B0)
#define MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB1BB40)
#define MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB1BC60)

namespace MessagePack::Formatters {
namespace offsets {
struct Matrix4x4Formatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7526u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x34870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB1BB30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB1C6B0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1DB1BB40u;
    static constexpr int kSlot_Serialize = 4;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1DB1BC60u;
    static constexpr int kSlot_Deserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Matrix4x4Formatter_TypeDefinitionIndex = 7526u;
#pragma pack(push, 1)
class Matrix4x4Formatter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_Instance() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Matrix4x4Formatter_TypeDefinitionIndex, 0x34870u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB1BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB1C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::System::Numerics::Matrix4x4, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1DB1BB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::MessagePack::MessagePackWriter* a1, ::System::Numerics::Matrix4x4 a2, ::MessagePack::MessagePackSerializerOptions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::System::Numerics::Matrix4x4, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize(::MessagePack::MessagePackWriter* a1, ::System::Numerics::Matrix4x4 a2, ::MessagePack::MessagePackSerializerOptions* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Deserialize = ::System::Numerics::Matrix4x4 (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1DB1BC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::System::Numerics::Matrix4x4 Deserialize(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_DESERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::Matrix4x4 (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERS_MATRIX4X4FORMATTER_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Numerics::Matrix4x4 CallVirtual_Deserialize(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2) {
        return ::unitysdk::invoke_virtual<::System::Numerics::Matrix4x4>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Matrix4x4Formatter) == 0x10, "Matrix4x4Formatter size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Formatters
