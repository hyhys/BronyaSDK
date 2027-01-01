#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define RPG_CLIENT_MONODEFERREDDECALMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90F90)

namespace RPG::Client {
namespace offsets {
struct MonoDeferredDecalMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74117u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x30u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDeferredDecalMonoPlugin_TypeDefinitionIndex = 74117u;
#pragma pack(push, 1)
class MonoDeferredDecalMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x30
    ::System::Int32 LightQualityVersion; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODEFERREDDECALMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODEFERREDDECALMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDeferredDecalMonoPlugin) == 0x38, "MonoDeferredDecalMonoPlugin size mismatch");
static_assert(offsetof(MonoDeferredDecalMonoPlugin, LightQualityFilter) == 0x30, "MonoDeferredDecalMonoPlugin.LightQualityFilter offset mismatch");
static_assert(offsetof(MonoDeferredDecalMonoPlugin, LightQualityVersion) == 0x34, "MonoDeferredDecalMonoPlugin.LightQualityVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
