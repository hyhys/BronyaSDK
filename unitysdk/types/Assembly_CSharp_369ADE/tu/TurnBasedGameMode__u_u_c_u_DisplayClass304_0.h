#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_U_DISPLAYCLASS304_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFCD57C0)
#define RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_U_DISPLAYCLASS304_0_ADVANCELISTENTITYDELAY_B_0_OFFSET UNITYSDK_OFFSET(0xFCDC560)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedGameMode__u_u_c_u_DisplayClass304_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55899u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fDelta = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCD57C0u;
    static constexpr ::std::uintptr_t kRva_u_u_AdvanceListEntityDelay_b_u_0 = 0xFCDC560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedGameMode__u_u_c_u_DisplayClass304_0_TypeDefinitionIndex = 55899u;
#pragma pack(push, 1)
class TurnBasedGameMode__u_u_c_u_DisplayClass304_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint fDelta; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCD57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_U_DISPLAYCLASS304_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_U_DISPLAYCLASS304_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AdvanceListEntityDelay_b_u_0 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_AdvanceListEntityDelay_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFCDC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AdvanceListEntityDelay>b__0"; using Fn = Fn_u_u_AdvanceListEntityDelay_b_u_0; };
    ::RPG::GameCore::FixPoint u_u_AdvanceListEntityDelay_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_U_DISPLAYCLASS304_0_ADVANCELISTENTITYDELAY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDGAMEMODE_U_U_C_U_DISPLAYCLASS304_0_ADVANCELISTENTITYDELAY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedGameMode__u_u_c_u_DisplayClass304_0) == 0x18, "TurnBasedGameMode__u_u_c_u_DisplayClass304_0 size mismatch");
static_assert(offsetof(TurnBasedGameMode__u_u_c_u_DisplayClass304_0, fDelta) == 0x10, "TurnBasedGameMode__u_u_c_u_DisplayClass304_0.fDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
