#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB79B00)
#define MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB79C90)
#define MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_REGISTERRESOLVER_OFFSET UNITYSDK_OFFSET(0x1DB79B40)

namespace MessagePack::Resolvers {
namespace offsets {
struct GlobalFormatterResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7293u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_registeredResolvers = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x36EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB79B00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB79C90u;
    static constexpr ::std::uintptr_t kRva_RegisterResolver = 0x1DB79B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalFormatterResolver_TypeDefinitionIndex = 7293u;
#pragma pack(push, 1)
class GlobalFormatterResolver : public ::Il2CppObject {
public:
    ::Il2CppList<::MessagePack::IFormatterResolver*>* registeredResolvers; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::Resolvers::GlobalFormatterResolver** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MessagePack::Resolvers::GlobalFormatterResolver**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalFormatterResolver_TypeDefinitionIndex, 0x36EC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB79B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB79C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterResolver = ::System::Void (*)(::MessagePack::IFormatterResolver*, const ::MethodInfo*);
    struct Hook_RegisterResolver { static constexpr ::std::uintptr_t rva = 0x1DB79B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterResolver"; using Fn = Fn_RegisterResolver; };
    static ::System::Void RegisterResolver(::MessagePack::IFormatterResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_REGISTERRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MessagePack::IFormatterResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_GLOBALFORMATTERRESOLVER_REGISTERRESOLVER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalFormatterResolver) == 0x18, "GlobalFormatterResolver size mismatch");
static_assert(offsetof(GlobalFormatterResolver, registeredResolvers) == 0x10, "GlobalFormatterResolver.registeredResolvers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
