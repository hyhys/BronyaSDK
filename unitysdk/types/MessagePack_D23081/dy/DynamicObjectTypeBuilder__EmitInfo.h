#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB4A580)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__EmitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GetTypeFromHandle = 0x35AD0u;
    static constexpr ::std::uint32_t kStatic_ActivatorCreateInstance = 0x35AD8u;
    static constexpr ::std::uint32_t kStatic_TypeGetField = 0x35AE0u;
    static constexpr ::std::uint32_t kStatic_TypeGetProperty = 0x35AE8u;
    static constexpr ::std::uint32_t kStatic_GetCustomAttributeMessagePackFormatterAttribute = 0x35AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB4A580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__EmitInfo_TypeDefinitionIndex = 7340u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__EmitInfo : public ::Il2CppObject {
public:
    using MessagePackFormatterAttr = ::MessagePack::Internal::DynamicObjectTypeBuilder__EmitInfo__MessagePackFormatterAttr;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_GetTypeFromHandle() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__EmitInfo_TypeDefinitionIndex, 0x35AD0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ActivatorCreateInstance() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__EmitInfo_TypeDefinitionIndex, 0x35AD8u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_TypeGetField() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__EmitInfo_TypeDefinitionIndex, 0x35AE0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_TypeGetProperty() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__EmitInfo_TypeDefinitionIndex, 0x35AE8u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_GetCustomAttributeMessagePackFormatterAttribute() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__EmitInfo_TypeDefinitionIndex, 0x35AF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB4A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__EmitInfo) == 0x10, "DynamicObjectTypeBuilder__EmitInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
