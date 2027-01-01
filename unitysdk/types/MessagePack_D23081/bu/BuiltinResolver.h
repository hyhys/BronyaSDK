#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_BUILTINRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB72670)
#define MESSAGEPACK_RESOLVERS_BUILTINRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB72680)

namespace MessagePack::Resolvers {
namespace offsets {
struct BuiltinResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x36DB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB72670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB72680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BuiltinResolver_TypeDefinitionIndex = 7276u;
#pragma pack(push, 1)
class BuiltinResolver : public ::Il2CppObject {
public:
    using FormatterCache_1 = ::MessagePack::Resolvers::BuiltinResolver__FormatterCache_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::Resolvers::BuiltinResolver** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MessagePack::Resolvers::BuiltinResolver**>(::Il2CppClass::GetStaticFieldFromIndex(BuiltinResolver_TypeDefinitionIndex, 0x36DB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB72670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_BUILTINRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_BUILTINRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB72680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_BUILTINRESOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_BUILTINRESOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BuiltinResolver) == 0x10, "BuiltinResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
