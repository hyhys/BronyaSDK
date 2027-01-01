#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ROOTMOTIONBAKER_CTOR_OFFSET UNITYSDK_OFFSET(0xF494A90)

namespace RPG::Client {
namespace offsets {
struct RootMotionBaker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71971u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BakeTestCount = 0x18u;
    static constexpr ::std::size_t kField_bakeIter = 0x1Cu;
    static constexpr ::std::size_t kField_bakeDeltaTime = 0x20u;
    static constexpr ::std::size_t kField_bakeProtectTime = 0x24u;
    static constexpr ::std::size_t kField_animator = 0x28u;
    static constexpr ::std::size_t kField_handler = 0x30u;
    static constexpr ::std::size_t kField_movementStoppedBakedArray = 0x38u;
    static constexpr ::std::size_t kField_LDKDMEIAGJG = 0x40u;
    static constexpr ::std::size_t kField_OINCGJJMAEF = 0x48u;
    static constexpr ::std::size_t kField_FNABCHMGJBF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF494A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RootMotionBaker_TypeDefinitionIndex = 71971u;
#pragma pack(push, 1)
class RootMotionBaker : public ::UnityEngine::MonoBehaviour {
public:
    using AGFLDJADDND = ::RPG::Client::RootMotionBaker__AGFLDJADDND;
    using JMBJLLOJJKB = ::RPG::Client::RootMotionBaker__JMBJLLOJJKB;
    ::System::Int32 BakeTestCount; // 0x18
    ::System::Int32 bakeIter; // 0x1C
    ::System::Single bakeDeltaTime; // 0x20
    ::System::Single bakeProtectTime; // 0x24
    ::UnityEngine::Animator* animator; // 0x28
    ::RPG::Client::RootMotionHandler* handler; // 0x30
    ::Il2CppArray<::RPG::Client::MovementStoppedRootMotionBakedData>* movementStoppedBakedArray; // 0x38
    ::Il2CppObject* LDKDMEIAGJG; // 0x40
    ::Il2CppList<::System::Int32>* OINCGJJMAEF; // 0x48
    ::Il2CppList<::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve>* FNABCHMGJBF; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF494A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONBAKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONBAKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RootMotionBaker) == 0x58, "RootMotionBaker size mismatch");
static_assert(offsetof(RootMotionBaker, BakeTestCount) == 0x18, "RootMotionBaker.BakeTestCount offset mismatch");
static_assert(offsetof(RootMotionBaker, bakeIter) == 0x1C, "RootMotionBaker.bakeIter offset mismatch");
static_assert(offsetof(RootMotionBaker, bakeDeltaTime) == 0x20, "RootMotionBaker.bakeDeltaTime offset mismatch");
static_assert(offsetof(RootMotionBaker, bakeProtectTime) == 0x24, "RootMotionBaker.bakeProtectTime offset mismatch");
static_assert(offsetof(RootMotionBaker, animator) == 0x28, "RootMotionBaker.animator offset mismatch");
static_assert(offsetof(RootMotionBaker, handler) == 0x30, "RootMotionBaker.handler offset mismatch");
static_assert(offsetof(RootMotionBaker, movementStoppedBakedArray) == 0x38, "RootMotionBaker.movementStoppedBakedArray offset mismatch");
static_assert(offsetof(RootMotionBaker, LDKDMEIAGJG) == 0x40, "RootMotionBaker.LDKDMEIAGJG offset mismatch");
static_assert(offsetof(RootMotionBaker, OINCGJJMAEF) == 0x48, "RootMotionBaker.OINCGJJMAEF offset mismatch");
static_assert(offsetof(RootMotionBaker, FNABCHMGJBF) == 0x50, "RootMotionBaker.FNABCHMGJBF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
