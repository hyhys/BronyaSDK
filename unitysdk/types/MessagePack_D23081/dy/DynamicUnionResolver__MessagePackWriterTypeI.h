#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_MESSAGEPACKWRITERTYPEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB797E0)

namespace MessagePack::Resolvers {
namespace offsets {
struct DynamicUnionResolver__MessagePackWriterTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7288u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_WriterTypeInfo = 0x390C0u;
    static constexpr ::std::uint32_t kStatic_WriteNil = 0x390C8u;
    static constexpr ::std::uint32_t kStatic_WriteInt32 = 0x390D0u;
    static constexpr ::std::uint32_t kStatic_WriteArrayHeader = 0x390D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB797E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicUnionResolver__MessagePackWriterTypeInfo_TypeDefinitionIndex = 7288u;
#pragma pack(push, 1)
class DynamicUnionResolver__MessagePackWriterTypeInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::TypeInfo** StaticGet_WriterTypeInfo() noexcept {
        return reinterpret_cast<::System::Reflection::TypeInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x390C0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_WriteNil() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x390C8u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_WriteInt32() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x390D0u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_WriteArrayHeader() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__MessagePackWriterTypeInfo_TypeDefinitionIndex, 0x390D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB797E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_MESSAGEPACKWRITERTYPEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_MESSAGEPACKWRITERTYPEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicUnionResolver__MessagePackWriterTypeInfo) == 0x10, "DynamicUnionResolver__MessagePackWriterTypeInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
