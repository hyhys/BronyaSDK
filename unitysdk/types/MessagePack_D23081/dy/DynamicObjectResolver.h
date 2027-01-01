#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_DYNAMICOBJECTRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB72AF0)
#define MESSAGEPACK_RESOLVERS_DYNAMICOBJECTRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB72BA0)

namespace MessagePack::Resolvers {
namespace offsets {
struct DynamicObjectResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7282u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DynamicAssemblyFactory = 0x38FE0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x38FE8u;
    static constexpr ::std::uint32_t kStatic_Options = 0x38FF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB72AF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB72BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectResolver_TypeDefinitionIndex = 7282u;
#pragma pack(push, 1)
class DynamicObjectResolver : public ::Il2CppObject {
public:
    using FormatterCache_1 = ::MessagePack::Resolvers::DynamicObjectResolver__FormatterCache_1;
    using u_u_c_u_7_1 = ::MessagePack::Resolvers::DynamicObjectResolver__u_u_c_u_7_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::Internal::DynamicAssemblyFactory** StaticGet_DynamicAssemblyFactory() noexcept {
        return reinterpret_cast<::MessagePack::Internal::DynamicAssemblyFactory**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectResolver_TypeDefinitionIndex, 0x38FE0u));
    }
    [[nodiscard]] static ::MessagePack::Resolvers::DynamicObjectResolver** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MessagePack::Resolvers::DynamicObjectResolver**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectResolver_TypeDefinitionIndex, 0x38FE8u));
    }
    [[nodiscard]] static ::MessagePack::MessagePackSerializerOptions** StaticGet_Options() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializerOptions**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectResolver_TypeDefinitionIndex, 0x38FF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB72AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICOBJECTRESOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICOBJECTRESOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB72BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICOBJECTRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICOBJECTRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectResolver) == 0x10, "DynamicObjectResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
