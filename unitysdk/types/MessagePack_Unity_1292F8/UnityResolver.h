#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_UNITY_UNITYRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB0CAC0)
#define MESSAGEPACK_UNITY_UNITYRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB0CAD0)

namespace MessagePack::Unity {
namespace offsets {
struct UnityResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10279u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_InstanceWithStandardResolver = 0x780u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x788u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB0CAC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB0CAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityResolver_TypeDefinitionIndex = 10279u;
#pragma pack(push, 1)
class UnityResolver : public ::Il2CppObject {
public:
    using FormatterCache_1 = ::MessagePack::Unity::UnityResolver__FormatterCache_1;
    using WithStandardResolver = ::MessagePack::Unity::UnityResolver__WithStandardResolver;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::IFormatterResolver** StaticGet_InstanceWithStandardResolver() noexcept {
        return reinterpret_cast<::MessagePack::IFormatterResolver**>(::Il2CppClass::GetStaticFieldFromIndex(UnityResolver_TypeDefinitionIndex, 0x780u));
    }
    [[nodiscard]] static ::MessagePack::IFormatterResolver** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MessagePack::IFormatterResolver**>(::Il2CppClass::GetStaticFieldFromIndex(UnityResolver_TypeDefinitionIndex, 0x788u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB0CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_UNITYRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_UNITYRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB0CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_UNITYRESOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_UNITYRESOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityResolver) == 0x10, "UnityResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Unity
