#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_DYNAMICGENERICRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB72AB0)
#define MESSAGEPACK_RESOLVERS_DYNAMICGENERICRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB72AC0)

namespace MessagePack::Resolvers {
namespace offsets {
struct DynamicGenericResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x36DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB72AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB72AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicGenericResolver_TypeDefinitionIndex = 7280u;
#pragma pack(push, 1)
class DynamicGenericResolver : public ::Il2CppObject {
public:
    using FormatterCache_1 = ::MessagePack::Resolvers::DynamicGenericResolver__FormatterCache_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::Resolvers::DynamicGenericResolver** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MessagePack::Resolvers::DynamicGenericResolver**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicGenericResolver_TypeDefinitionIndex, 0x36DF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB72AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICGENERICRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICGENERICRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB72AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICGENERICRESOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICGENERICRESOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicGenericResolver) == 0x10, "DynamicGenericResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
