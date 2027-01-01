#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_IKHITREACTIONSPINE_CTOR_OFFSET UNITYSDK_OFFSET(0xE714C60)

namespace RPG::Client {
namespace offsets {
struct IKHitReactionSpine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71605u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bip = 0x10u;
    static constexpr ::std::size_t kField_Head = 0x18u;
    static constexpr ::std::size_t kField_HeadAxis = 0x20u;
    static constexpr ::std::size_t kField_ExtendLength = 0x2Cu;
    static constexpr ::std::size_t kField_UnitLengthMass = 0x30u;
    static constexpr ::std::size_t kField_Stiffness = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE714C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHitReactionSpine_TypeDefinitionIndex = 71605u;
#pragma pack(push, 1)
class IKHitReactionSpine : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Bip; // 0x10
    ::UnityEngine::Transform* Head; // 0x18
    ::UnityEngine::Vector3 HeadAxis; // 0x20
    ::System::Single ExtendLength; // 0x2C
    ::System::Single UnitLengthMass; // 0x30
    ::System::Single Stiffness; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE714C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTIONSPINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTIONSPINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHitReactionSpine) == 0x38, "IKHitReactionSpine size mismatch");
static_assert(offsetof(IKHitReactionSpine, Bip) == 0x10, "IKHitReactionSpine.Bip offset mismatch");
static_assert(offsetof(IKHitReactionSpine, Head) == 0x18, "IKHitReactionSpine.Head offset mismatch");
static_assert(offsetof(IKHitReactionSpine, HeadAxis) == 0x20, "IKHitReactionSpine.HeadAxis offset mismatch");
static_assert(offsetof(IKHitReactionSpine, ExtendLength) == 0x2C, "IKHitReactionSpine.ExtendLength offset mismatch");
static_assert(offsetof(IKHitReactionSpine, UnitLengthMass) == 0x30, "IKHitReactionSpine.UnitLengthMass offset mismatch");
static_assert(offsetof(IKHitReactionSpine, Stiffness) == 0x34, "IKHitReactionSpine.Stiffness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
