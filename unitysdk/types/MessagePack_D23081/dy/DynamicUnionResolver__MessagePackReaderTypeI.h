#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_MESSAGEPACKREADERTYPEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB79410)

namespace MessagePack::Resolvers {
namespace offsets {
struct DynamicUnionResolver__MessagePackReaderTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ReadBytes = 0x39100u;
    static constexpr ::std::uint32_t kStatic_ReadInt32 = 0x39108u;
    static constexpr ::std::uint32_t kStatic_ReadMapHeader = 0x39110u;
    static constexpr ::std::uint32_t kStatic_Skip = 0x39118u;
    static constexpr ::std::uint32_t kStatic_ReaderTypeInfo = 0x39120u;
    static constexpr ::std::uint32_t kStatic_ReadString = 0x39128u;
    static constexpr ::std::uint32_t kStatic_TryReadNil = 0x39130u;
    static constexpr ::std::uint32_t kStatic_ReadArrayHeader = 0x39138u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB79410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex = 7287u;
#pragma pack(push, 1)
class DynamicUnionResolver__MessagePackReaderTypeInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadBytes() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x39100u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadInt32() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x39108u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadMapHeader() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x39110u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_Skip() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x39118u));
    }
    [[nodiscard]] static ::System::Reflection::TypeInfo** StaticGet_ReaderTypeInfo() noexcept {
        return reinterpret_cast<::System::Reflection::TypeInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x39120u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadString() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x39128u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_TryReadNil() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x39130u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ReadArrayHeader() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackReaderTypeInfo_TypeDefinitionIndex, 0x39138u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB79410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_MESSAGEPACKREADERTYPEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_MESSAGEPACKREADERTYPEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicUnionResolver__MessagePackReaderTypeInfo) == 0x10, "DynamicUnionResolver__MessagePackReaderTypeInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
