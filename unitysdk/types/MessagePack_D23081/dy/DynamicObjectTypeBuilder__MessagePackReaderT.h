#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_MESSAGEPACKREADERTYPEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB4B6F0)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__MessagePackReaderTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7338u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ReadArrayHeader = 0x35D70u;
    static constexpr ::std::uint32_t kStatic_ReadBytes = 0x35D78u;
    static constexpr ::std::uint32_t kStatic_TypeInfo = 0x35D80u;
    static constexpr ::std::uint32_t kStatic_ReadMapHeader = 0x35D88u;
    static constexpr ::std::uint32_t kStatic_TryReadNil = 0x35D90u;
    static constexpr ::std::uint32_t kStatic_Skip = 0x35D98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB4B6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__MessagePackReaderTypeInfo_TypeDefinitionIndex = 7338u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__MessagePackReaderTypeInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadArrayHeader() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x35D70u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadBytes() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x35D78u));
    }
    [[nodiscard]] static ::System::Reflection::TypeInfo** StaticGet_TypeInfo() noexcept {
        return reinterpret_cast<::System::Reflection::TypeInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x35D80u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadMapHeader() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x35D88u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_TryReadNil() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x35D90u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_Skip() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x35D98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB4B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_MESSAGEPACKREADERTYPEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_MESSAGEPACKREADERTYPEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__MessagePackReaderTypeInfo) == 0x10, "DynamicObjectTypeBuilder__MessagePackReaderTypeInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
