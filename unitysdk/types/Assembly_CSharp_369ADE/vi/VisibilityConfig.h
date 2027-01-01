#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define VISIBILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE5740)

namespace offsets {
struct VisibilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49182u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableHorizonCheck = 0x10u;
    static constexpr ::std::size_t kField_enableOcclusionCheck = 0x11u;
    static constexpr ::std::size_t kField_horizonOffset = 0x14u;
    static constexpr ::std::size_t kField_minAngularSize = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE5740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisibilityConfig_TypeDefinitionIndex = 49182u;
#pragma pack(push, 1)
class VisibilityConfig : public ::Il2CppObject {
public:
    ::System::Boolean enableHorizonCheck; // 0x10
    ::System::Boolean enableOcclusionCheck; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single horizonOffset; // 0x14
    ::System::Single minAngularSize; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VISIBILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VISIBILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisibilityConfig) == 0x20, "VisibilityConfig size mismatch");
static_assert(offsetof(VisibilityConfig, enableHorizonCheck) == 0x10, "VisibilityConfig.enableHorizonCheck offset mismatch");
static_assert(offsetof(VisibilityConfig, enableOcclusionCheck) == 0x11, "VisibilityConfig.enableOcclusionCheck offset mismatch");
static_assert(offsetof(VisibilityConfig, horizonOffset) == 0x14, "VisibilityConfig.horizonOffset offset mismatch");
static_assert(offsetof(VisibilityConfig, minAngularSize) == 0x18, "VisibilityConfig.minAngularSize offset mismatch");
UNITYSDK_DIAG_POP
