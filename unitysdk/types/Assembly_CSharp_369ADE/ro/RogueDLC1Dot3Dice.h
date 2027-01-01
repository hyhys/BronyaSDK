#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueDLC1Dot3Dice__Phase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_CTOR_OFFSET UNITYSDK_OFFSET(0xF19F070)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1A0A60)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF19E450)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_STARTROTATE_OFFSET UNITYSDK_OFFSET(0xF19E620)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_STARTROTATE_OFFSET_2 UNITYSDK_OFFSET(0xF19EE30)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_RESETDICE_OFFSET UNITYSDK_OFFSET(0xF19E870)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_OOEKMNLGJIK_OFFSET UNITYSDK_OFFSET(0xF19E4D0)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_FNECGCDGEFB_OFFSET UNITYSDK_OFFSET(0xF19E900)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_NAJOIFMOIEB_OFFSET UNITYSDK_OFFSET(0xF19EDD0)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF19EF80)
#define RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF19F000)

namespace RPG::Client::Prop {
namespace offsets {
struct RogueDLC1Dot3Dice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83632u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateRound = 0x18u;
    static constexpr ::std::size_t kField_RerollRotateRound = 0x1Cu;
    static constexpr ::std::size_t kField_RotateTime = 0x20u;
    static constexpr ::std::size_t kField_RerollRotateTime = 0x24u;
    static constexpr ::std::size_t kField_TargetDice = 0x28u;
    static constexpr ::std::size_t kField_TargetIndex = 0x2Cu;
    static constexpr ::std::size_t kField_StretchCurve = 0x30u;
    static constexpr ::std::size_t kField_RerollStretchCurve = 0x38u;
    static constexpr ::std::size_t kField_MJLMPONJALF = 0x40u;
    static constexpr ::std::size_t kField_KAEFGGECBDO = 0x50u;
    static constexpr ::std::size_t kField_DNEAPBILMFH = 0x54u;
    static constexpr ::std::size_t kField_ILLABOABODJ = 0x58u;
    static constexpr ::std::size_t kField_ILAAPIFJEGL = 0x60u;
    static constexpr ::std::size_t kField_AJHCOEBHBKI = 0x68u;
    static constexpr ::std::size_t kField_MLJHEPFKDOG = 0x6Cu;
    static constexpr ::std::size_t kField_FFGIMFJILCG = 0x70u;
    static constexpr ::std::size_t kField_KMHPABMAHGG = 0x74u;
    static constexpr ::std::size_t kField_CFMGDONGJNH = 0x78u;
    static constexpr ::std::size_t kField_KHBBEIPDPJL = 0x84u;
    static constexpr ::std::size_t kField_NKJIPJBCAPA = 0x90u;
    static constexpr ::std::size_t kField_BECMDKFMBCP = 0x9Cu;
    static constexpr ::std::size_t kField_EGEMNJMINKL = 0xA8u;
    static constexpr ::std::size_t kField_DDCDAGJGLPM = 0xB4u;
    static constexpr ::std::size_t kField_JKJGJHJPFFB = 0xC0u;
    static constexpr ::std::size_t kField_KIMIJDFMFPD = 0xC8u;
    static constexpr ::std::uint32_t kStatic_DCIBODDDBEL = 0x131A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF19F070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1A0A60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF19E450u;
    static constexpr ::std::uintptr_t kRva_StartRotate = 0xF19E620u;
    static constexpr ::std::uintptr_t kRva_StartRotate_2 = 0xF19EE30u;
    static constexpr ::std::uintptr_t kRva_ResetDice = 0xF19E870u;
    static constexpr ::std::uintptr_t kRva_OOEKMNLGJIK = 0xF19E4D0u;
    static constexpr ::std::uintptr_t kRva_FNECGCDGEFB = 0xF19E900u;
    static constexpr ::std::uintptr_t kRva_NAJOIFMOIEB = 0xF19EDD0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF19EF80u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF19F000u;
    static constexpr int kSlot_Despawned = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLC1Dot3Dice_TypeDefinitionIndex = 83632u;
#pragma pack(push, 1)
class RogueDLC1Dot3Dice : public ::UnityEngine::MonoBehaviour {
public:
    using Phase = ::RPG::Client::Prop::RogueDLC1Dot3Dice__Phase;
    ::System::Int32 RotateRound; // 0x18
    ::System::Int32 RerollRotateRound; // 0x1C
    ::System::Single RotateTime; // 0x20
    ::System::Single RerollRotateTime; // 0x24
    ::System::Int32 TargetDice; // 0x28
    ::System::Int32 TargetIndex; // 0x2C
    ::UnityEngine::AnimationCurve* StretchCurve; // 0x30
    ::UnityEngine::AnimationCurve* RerollStretchCurve; // 0x38
    ::UnityEngine::Quaternion MJLMPONJALF; // 0x40
    ::RPG::Client::Prop::RogueDLC1Dot3Dice__Phase KAEFGGECBDO; // 0x50
    ::System::Single DNEAPBILMFH; // 0x54
    ::System::Int32 ILLABOABODJ; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::AnimationCurve* ILAAPIFJEGL; // 0x60
    ::System::Int32 AJHCOEBHBKI; // 0x68
    ::System::Single MLJHEPFKDOG; // 0x6C
    ::System::Single FFGIMFJILCG; // 0x70
    ::System::Single KMHPABMAHGG; // 0x74
    ::UnityEngine::Vector3 CFMGDONGJNH; // 0x78
    ::UnityEngine::Vector3 KHBBEIPDPJL; // 0x84
    ::UnityEngine::Vector3 NKJIPJBCAPA; // 0x90
    ::UnityEngine::Vector3 BECMDKFMBCP; // 0x9C
    ::UnityEngine::Vector3 EGEMNJMINKL; // 0xA8
    ::UnityEngine::Vector3 DDCDAGJGLPM; // 0xB4
    ::Il2CppList<::UnityEngine::Vector3>* JKJGJHJPFFB; // 0xC0
    ::Il2CppList<::Il2CppList<::UnityEngine::Vector3>*>* KIMIJDFMFPD; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_DCIBODDDBEL() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLC1Dot3Dice_TypeDefinitionIndex, 0x131A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF19F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1A0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF19E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartRotate = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartRotate { static constexpr ::std::uintptr_t rva = 0xF19E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRotate"; using Fn = Fn_StartRotate; };
    ::System::Void StartRotate(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_STARTROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_STARTROTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartRotate_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartRotate_2 { static constexpr ::std::uintptr_t rva = 0xF19EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRotate"; using Fn = Fn_StartRotate_2; };
    ::System::Void StartRotate_2(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_STARTROTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_STARTROTATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetDice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDice { static constexpr ::std::uintptr_t rva = 0xF19E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDice"; using Fn = Fn_ResetDice; };
    ::System::Void ResetDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_RESETDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_RESETDICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOEKMNLGJIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOEKMNLGJIK { static constexpr ::std::uintptr_t rva = 0xF19E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOEKMNLGJIK"; using Fn = Fn_OOEKMNLGJIK; };
    ::System::Void OOEKMNLGJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_OOEKMNLGJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_OOEKMNLGJIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNECGCDGEFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNECGCDGEFB { static constexpr ::std::uintptr_t rva = 0xF19E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNECGCDGEFB"; using Fn = Fn_FNECGCDGEFB; };
    ::System::Void FNECGCDGEFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_FNECGCDGEFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_FNECGCDGEFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAJOIFMOIEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAJOIFMOIEB { static constexpr ::std::uintptr_t rva = 0xF19EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOIFMOIEB"; using Fn = Fn_NAJOIFMOIEB; };
    ::System::Void NAJOIFMOIEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_NAJOIFMOIEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_NAJOIFMOIEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF19EF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF19F000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLC1DOT3DICE_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLC1Dot3Dice) == 0xD0, "RogueDLC1Dot3Dice size mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, RotateRound) == 0x18, "RogueDLC1Dot3Dice.RotateRound offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, RerollRotateRound) == 0x1C, "RogueDLC1Dot3Dice.RerollRotateRound offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, RotateTime) == 0x20, "RogueDLC1Dot3Dice.RotateTime offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, RerollRotateTime) == 0x24, "RogueDLC1Dot3Dice.RerollRotateTime offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, TargetDice) == 0x28, "RogueDLC1Dot3Dice.TargetDice offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, TargetIndex) == 0x2C, "RogueDLC1Dot3Dice.TargetIndex offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, StretchCurve) == 0x30, "RogueDLC1Dot3Dice.StretchCurve offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, RerollStretchCurve) == 0x38, "RogueDLC1Dot3Dice.RerollStretchCurve offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, MJLMPONJALF) == 0x40, "RogueDLC1Dot3Dice.MJLMPONJALF offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, KAEFGGECBDO) == 0x50, "RogueDLC1Dot3Dice.KAEFGGECBDO offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, DNEAPBILMFH) == 0x54, "RogueDLC1Dot3Dice.DNEAPBILMFH offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, ILLABOABODJ) == 0x58, "RogueDLC1Dot3Dice.ILLABOABODJ offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, ILAAPIFJEGL) == 0x60, "RogueDLC1Dot3Dice.ILAAPIFJEGL offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, AJHCOEBHBKI) == 0x68, "RogueDLC1Dot3Dice.AJHCOEBHBKI offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, MLJHEPFKDOG) == 0x6C, "RogueDLC1Dot3Dice.MLJHEPFKDOG offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, FFGIMFJILCG) == 0x70, "RogueDLC1Dot3Dice.FFGIMFJILCG offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, KMHPABMAHGG) == 0x74, "RogueDLC1Dot3Dice.KMHPABMAHGG offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, CFMGDONGJNH) == 0x78, "RogueDLC1Dot3Dice.CFMGDONGJNH offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, KHBBEIPDPJL) == 0x84, "RogueDLC1Dot3Dice.KHBBEIPDPJL offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, NKJIPJBCAPA) == 0x90, "RogueDLC1Dot3Dice.NKJIPJBCAPA offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, BECMDKFMBCP) == 0x9C, "RogueDLC1Dot3Dice.BECMDKFMBCP offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, EGEMNJMINKL) == 0xA8, "RogueDLC1Dot3Dice.EGEMNJMINKL offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, DDCDAGJGLPM) == 0xB4, "RogueDLC1Dot3Dice.DDCDAGJGLPM offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, JKJGJHJPFFB) == 0xC0, "RogueDLC1Dot3Dice.JKJGJHJPFFB offset mismatch");
static_assert(offsetof(RogueDLC1Dot3Dice, KIMIJDFMFPD) == 0xC8, "RogueDLC1Dot3Dice.KIMIJDFMFPD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
