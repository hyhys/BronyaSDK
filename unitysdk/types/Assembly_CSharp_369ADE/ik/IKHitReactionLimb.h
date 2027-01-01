#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKHitReactionChainEnd.h"

#define RPG_CLIENT_IKHITREACTIONLIMB_CTOR_OFFSET UNITYSDK_OFFSET(0xE714C50)

namespace RPG::Client {
namespace offsets {
struct IKHitReactionLimb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71606u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_End = 0x10u;
    static constexpr ::std::size_t kField_UnitLengthMass = 0x28u;
    static constexpr ::std::size_t kField_Stiffness = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE714C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHitReactionLimb_TypeDefinitionIndex = 71606u;
#pragma pack(push, 1)
class IKHitReactionLimb : public ::Il2CppObject {
public:
    ::RPG::Client::IKHitReactionChainEnd End; // 0x10
    ::System::Single UnitLengthMass; // 0x28
    ::System::Single Stiffness; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE714C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IKHITREACTIONLIMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IKHITREACTIONLIMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHitReactionLimb) == 0x30, "IKHitReactionLimb size mismatch");
static_assert(offsetof(IKHitReactionLimb, End) == 0x10, "IKHitReactionLimb.End offset mismatch");
static_assert(offsetof(IKHitReactionLimb, UnitLengthMass) == 0x28, "IKHitReactionLimb.UnitLengthMass offset mismatch");
static_assert(offsetof(IKHitReactionLimb, Stiffness) == 0x2C, "IKHitReactionLimb.Stiffness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
