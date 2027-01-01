#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ABTESTCONFIG_T7950_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC5DE0)

namespace MiHoYo::SDK {
namespace offsets {
struct AbTestConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7950u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app_id = 0x10u;
    static constexpr ::std::size_t kField_app_key = 0x18u;
    static constexpr ::std::size_t kField_hoyopass_scene = 0x20u;
    static constexpr ::std::size_t kField_compliance_scene = 0x28u;
    static constexpr ::std::size_t kField_enable_envs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC5DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbTestConfig_TypeDefinitionIndex = 7950u;
#pragma pack(push, 1)
class AbTestConfig : public ::Il2CppObject {
public:
    ::System::String* app_id; // 0x10
    ::System::String* app_key; // 0x18
    ::MiHoYo::SDK::HoYoPassScene* hoyopass_scene; // 0x20
    ::MiHoYo::SDK::ComplianceScene* compliance_scene; // 0x28
    ::Il2CppList<::System::Int32>* enable_envs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ABTESTCONFIG_T7950_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ABTESTCONFIG_T7950_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbTestConfig) == 0x38, "AbTestConfig size mismatch");
static_assert(offsetof(AbTestConfig, app_id) == 0x10, "AbTestConfig.app_id offset mismatch");
static_assert(offsetof(AbTestConfig, app_key) == 0x18, "AbTestConfig.app_key offset mismatch");
static_assert(offsetof(AbTestConfig, hoyopass_scene) == 0x20, "AbTestConfig.hoyopass_scene offset mismatch");
static_assert(offsetof(AbTestConfig, compliance_scene) == 0x28, "AbTestConfig.compliance_scene offset mismatch");
static_assert(offsetof(AbTestConfig, enable_envs) == 0x30, "AbTestConfig.enable_envs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
