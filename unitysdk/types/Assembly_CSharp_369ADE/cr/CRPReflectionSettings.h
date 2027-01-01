#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CRPREFLECTIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB68710)

namespace RPG::Client {
namespace offsets {
struct CRPReflectionSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71078u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableSSR = 0x10u;
    static constexpr ::std::size_t kField_PlaneReflectionScale = 0x14u;
    static constexpr ::std::size_t kField_UseSDRReflectionCube = 0x18u;
    static constexpr ::std::size_t kField_EnableProbePreBRDF = 0x19u;
    static constexpr ::std::size_t kField_HalfEnvDefault = 0x1Au;
    static constexpr ::std::size_t kField_HalfEnvStory = 0x1Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB68710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPReflectionSettings_TypeDefinitionIndex = 71078u;
#pragma pack(push, 1)
class CRPReflectionSettings : public ::Il2CppObject {
public:
    ::System::Boolean EnableSSR; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single PlaneReflectionScale; // 0x14
    ::System::Boolean UseSDRReflectionCube; // 0x18
    ::System::Boolean EnableProbePreBRDF; // 0x19
    ::System::Boolean HalfEnvDefault; // 0x1A
    ::System::Boolean HalfEnvStory; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB68710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPREFLECTIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPREFLECTIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPReflectionSettings) == 0x20, "CRPReflectionSettings size mismatch");
static_assert(offsetof(CRPReflectionSettings, EnableSSR) == 0x10, "CRPReflectionSettings.EnableSSR offset mismatch");
static_assert(offsetof(CRPReflectionSettings, PlaneReflectionScale) == 0x14, "CRPReflectionSettings.PlaneReflectionScale offset mismatch");
static_assert(offsetof(CRPReflectionSettings, UseSDRReflectionCube) == 0x18, "CRPReflectionSettings.UseSDRReflectionCube offset mismatch");
static_assert(offsetof(CRPReflectionSettings, EnableProbePreBRDF) == 0x19, "CRPReflectionSettings.EnableProbePreBRDF offset mismatch");
static_assert(offsetof(CRPReflectionSettings, HalfEnvDefault) == 0x1A, "CRPReflectionSettings.HalfEnvDefault offset mismatch");
static_assert(offsetof(CRPReflectionSettings, HalfEnvStory) == 0x1B, "CRPReflectionSettings.HalfEnvStory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
