#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_NACHGOICNOM_CTOR_OFFSET UNITYSDK_OFFSET(0xD50A340)

namespace RPG::Client {
namespace offsets {
struct A4SkyDomeEffectControlBehavior__NACHGOICNOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74067u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHFINMBNGBE = 0x10u;
    static constexpr ::std::size_t kField_GEPMPMGEMFJ = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD50A340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t A4SkyDomeEffectControlBehavior__NACHGOICNOM_TypeDefinitionIndex = 74067u;
#pragma pack(push, 1)
class A4SkyDomeEffectControlBehavior__NACHGOICNOM : public ::Il2CppObject {
public:
    ::UnityEngine::Material* KHFINMBNGBE; // 0x10
    ::UnityEngine::Vector3 GEPMPMGEMFJ; // 0x18
    ::System::Single IEHPFADHJFD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD50A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_NACHGOICNOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_NACHGOICNOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(A4SkyDomeEffectControlBehavior__NACHGOICNOM) == 0x28, "A4SkyDomeEffectControlBehavior__NACHGOICNOM size mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__NACHGOICNOM, KHFINMBNGBE) == 0x10, "A4SkyDomeEffectControlBehavior__NACHGOICNOM.KHFINMBNGBE offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__NACHGOICNOM, GEPMPMGEMFJ) == 0x18, "A4SkyDomeEffectControlBehavior__NACHGOICNOM.GEPMPMGEMFJ offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior__NACHGOICNOM, IEHPFADHJFD) == 0x24, "A4SkyDomeEffectControlBehavior__NACHGOICNOM.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
