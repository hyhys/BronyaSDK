#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D7740)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYSHUFFLEFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xE2D7FA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYSHUFFLEFLOW_B_1_OFFSET UNITYSDK_OFFSET(0xE2D8020)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85406u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cardPileBtnVm = 0x10u;
    static constexpr ::std::size_t kField_pending = 0x18u;
    static constexpr ::std::size_t kField_discardPileVisualOffset = 0x20u;
    static constexpr ::std::size_t kField_drawPileVisualOffset = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D7740u;
    static constexpr ::std::uintptr_t kRva_m_PlayShuffleFlow_b_u_0 = 0xE2D7FA0u;
    static constexpr ::std::uintptr_t kRva_m_PlayShuffleFlow_b_u_1 = 0xE2D8020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 85406u;
#pragma pack(push, 1)
class FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* cardPileBtnVm; // 0x10
    ::RPG::Client::Promises::IPendingPromise* pending; // 0x18
    ::System::Int32 discardPileVisualOffset; // 0x20
    ::System::Int32 drawPileVisualOffset; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayShuffleFlow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayShuffleFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2D7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayShuffleFlow>b__0"; using Fn = Fn_m_PlayShuffleFlow_b_u_0; };
    ::System::Void m_PlayShuffleFlow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYSHUFFLEFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYSHUFFLEFLOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayShuffleFlow_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayShuffleFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE2D8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayShuffleFlow>b__1"; using Fn = Fn_m_PlayShuffleFlow_b_u_1; };
    ::System::Void m_PlayShuffleFlow_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYSHUFFLEFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYSHUFFLEFLOW_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0) == 0x28, "FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0, cardPileBtnVm) == 0x10, "FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0.cardPileBtnVm offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0, pending) == 0x18, "FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0.pending offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0, discardPileVisualOffset) == 0x20, "FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0.discardPileVisualOffset offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0, drawPileVisualOffset) == 0x24, "FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0.drawPileVisualOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
