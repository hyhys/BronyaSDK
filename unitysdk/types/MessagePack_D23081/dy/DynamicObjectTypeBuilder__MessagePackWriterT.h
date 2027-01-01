#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_MESSAGEPACKWRITERTYPEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB4B9E0)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__MessagePackWriterTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7337u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_WriteBytes = 0x35B20u;
    static constexpr ::std::uint32_t kStatic_WriteMapHeader = 0x35B28u;
    static constexpr ::std::uint32_t kStatic_WriteArrayHeader = 0x35B30u;
    static constexpr ::std::uint32_t kStatic_TypeInfo = 0x35B38u;
    static constexpr ::std::uint32_t kStatic_WriteNil = 0x35B40u;
    static constexpr ::std::uint32_t kStatic_WriteRaw = 0x35B48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB4B9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__MessagePackWriterTypeInfo_TypeDefinitionIndex = 7337u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__MessagePackWriterTypeInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_WriteBytes() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x35B20u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_WriteMapHeader() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x35B28u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_WriteArrayHeader() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x35B30u));
    }
    [[nodiscard]] static ::System::Reflection::TypeInfo** StaticGet_TypeInfo() noexcept {
        return reinterpret_cast<::System::Reflection::TypeInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x35B38u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_WriteNil() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x35B40u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_WriteRaw() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x35B48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB4B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_MESSAGEPACKWRITERTYPEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_MESSAGEPACKWRITERTYPEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__MessagePackWriterTypeInfo) == 0x10, "DynamicObjectTypeBuilder__MessagePackWriterTypeInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
