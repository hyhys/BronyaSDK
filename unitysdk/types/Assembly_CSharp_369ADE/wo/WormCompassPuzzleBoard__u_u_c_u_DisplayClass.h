#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF201570)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_STARTPUZZLE_B_0_OFFSET UNITYSDK_OFFSET(0xF2080A0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_STARTPUZZLE_B_1_OFFSET UNITYSDK_OFFSET(0xF208A40)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83609u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_delayRefreshHighlight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF201570u;
    static constexpr ::std::uintptr_t kRva_u_u_StartPuzzle_b_u_0 = 0xF2080A0u;
    static constexpr ::std::uintptr_t kRva_u_u_StartPuzzle_b_u_1 = 0xF208A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 83609u;
#pragma pack(push, 1)
class WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::WormCompassPuzzleBoard* u_u_4_u_this; // 0x10
    ::System::Action* u_u_9_u_1; // 0x18
    ::System::Boolean delayRefreshHighlight; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF201570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartPuzzle_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_StartPuzzle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF2080A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartPuzzle>b__0"; using Fn = Fn_u_u_StartPuzzle_b_u_0; };
    ::System::Void u_u_StartPuzzle_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_STARTPUZZLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_STARTPUZZLE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_StartPuzzle_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartPuzzle_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF208A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartPuzzle>b__1"; using Fn = Fn_u_u_StartPuzzle_b_u_1; };
    ::System::Void u_u_StartPuzzle_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_STARTPUZZLE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEBOARD_U_U_C_U_DISPLAYCLASS51_0_STARTPUZZLE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0) == 0x28, "WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0, u_u_4_u_this) == 0x10, "WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0, u_u_9_u_1) == 0x18, "WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0, delayRefreshHighlight) == 0x20, "WormCompassPuzzleBoard__u_u_c_u_DisplayClass51_0.delayRefreshHighlight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
