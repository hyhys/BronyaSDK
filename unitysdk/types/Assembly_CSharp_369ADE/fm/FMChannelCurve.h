#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FMCHANNELCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BDD50)
#define RPG_CLIENT_FMCHANNELCURVE_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xE1BDCA0)

namespace RPG::Client {
namespace offsets {
struct FMChannelCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73468u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BDD50u;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xE1BDCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMChannelCurve_TypeDefinitionIndex = 73468u;
#pragma pack(push, 1)
class FMChannelCurve : public ::Il2CppObject {
public:
    ::System::Single Weight; // 0x10
    ::System::Single Duration; // 0x14
    ::UnityEngine::AnimationCurve* Curve; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAILHGGFLDH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xE1BDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Single JAILHGGFLDH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVE_JAILHGGFLDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVE_JAILHGGFLDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMChannelCurve) == 0x20, "FMChannelCurve size mismatch");
static_assert(offsetof(FMChannelCurve, Weight) == 0x10, "FMChannelCurve.Weight offset mismatch");
static_assert(offsetof(FMChannelCurve, Duration) == 0x14, "FMChannelCurve.Duration offset mismatch");
static_assert(offsetof(FMChannelCurve, Curve) == 0x18, "FMChannelCurve.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
