#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CMOOKCDKGJE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD554D0)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct FollowRoadMovement__CMOOKCDKGJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50780u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENDNGFJNBHN = 0x10u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_HPNHODGPGLI = 0x1Cu;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x28u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x2Cu;
    static constexpr ::std::size_t kField_NHFOKNJCFEG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD554D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowRoadMovement__CMOOKCDKGJE_TypeDefinitionIndex = 50780u;
#pragma pack(push, 1)
class FollowRoadMovement__CMOOKCDKGJE : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineTransposer* ENDNGFJNBHN; // 0x10
    ::System::Single IEHPFADHJFD; // 0x18
    ::UnityEngine::Vector3 HPNHODGPGLI; // 0x1C
    ::System::Boolean IOBJFEJFLJP; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single PMHMEGEJDGP; // 0x2C
    ::UnityEngine::Vector3 NHFOKNJCFEG; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD554D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CMOOKCDKGJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CMOOKCDKGJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowRoadMovement__CMOOKCDKGJE) == 0x40, "FollowRoadMovement__CMOOKCDKGJE size mismatch");
static_assert(offsetof(FollowRoadMovement__CMOOKCDKGJE, ENDNGFJNBHN) == 0x10, "FollowRoadMovement__CMOOKCDKGJE.ENDNGFJNBHN offset mismatch");
static_assert(offsetof(FollowRoadMovement__CMOOKCDKGJE, IEHPFADHJFD) == 0x18, "FollowRoadMovement__CMOOKCDKGJE.IEHPFADHJFD offset mismatch");
static_assert(offsetof(FollowRoadMovement__CMOOKCDKGJE, HPNHODGPGLI) == 0x1C, "FollowRoadMovement__CMOOKCDKGJE.HPNHODGPGLI offset mismatch");
static_assert(offsetof(FollowRoadMovement__CMOOKCDKGJE, IOBJFEJFLJP) == 0x28, "FollowRoadMovement__CMOOKCDKGJE.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(FollowRoadMovement__CMOOKCDKGJE, PMHMEGEJDGP) == 0x2C, "FollowRoadMovement__CMOOKCDKGJE.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(FollowRoadMovement__CMOOKCDKGJE, NHFOKNJCFEG) == 0x30, "FollowRoadMovement__CMOOKCDKGJE.NHFOKNJCFEG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
