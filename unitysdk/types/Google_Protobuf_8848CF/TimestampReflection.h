#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMPREFLECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D858700)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMPREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1D8586A0)

namespace Google::Protobuf::WellKnownTypes {
namespace offsets {
struct TimestampReflection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_descriptor = 0x1C140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D858700u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1D8586A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimestampReflection_TypeDefinitionIndex = 5455u;
#pragma pack(push, 1)
class TimestampReflection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor() noexcept {
        return reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptor**>(::Il2CppClass::GetStaticFieldFromIndex(TimestampReflection_TypeDefinitionIndex, 0x1C140u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D858700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMPREFLECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMPREFLECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Descriptor = ::Google::Protobuf::Reflection::FileDescriptor* (*)(const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1D8586A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMPREFLECTION_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMPREFLECTION_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimestampReflection) == 0x10, "TimestampReflection size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::WellKnownTypes
