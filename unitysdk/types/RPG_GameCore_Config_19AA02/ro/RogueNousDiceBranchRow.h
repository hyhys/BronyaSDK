#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSDICEBRANCHROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAD81B0)
#define RPG_GAMECORE_ROGUENOUSDICEBRANCHROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAD7580)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousDiceBranchRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15423u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SuggestiveSurfaceList = 0x10u;
    static constexpr ::std::size_t kField_RecommendSurfaceList = 0x18u;
    static constexpr ::std::size_t kField_PassiveEffectExtraDesc = 0x20u;
    static constexpr ::std::size_t kField_BranchIcon = 0x28u;
    static constexpr ::std::size_t kField_SoundSuspensionStop = 0x30u;
    static constexpr ::std::size_t kField_SoundRoll = 0x38u;
    static constexpr ::std::size_t kField_BranchPrefab = 0x40u;
    static constexpr ::std::size_t kField_EffectExtraDesc = 0x48u;
    static constexpr ::std::size_t kField_DiceLightColor = 0x50u;
    static constexpr ::std::size_t kField_ExtraDesc = 0x58u;
    static constexpr ::std::size_t kField_ParamValue1 = 0x60u;
    static constexpr ::std::size_t kField_SoundSuspensionStart = 0x68u;
    static constexpr ::std::size_t kField_BranchCorePrefab = 0x70u;
    static constexpr ::std::size_t kField_BranchEditCorePrefab = 0x78u;
    static constexpr ::std::size_t kField_ParamValue3 = 0x80u;
    static constexpr ::std::size_t kField_DefaultCommonSurfaceList = 0x88u;
    static constexpr ::std::size_t kField_DiceIcon = 0x90u;
    static constexpr ::std::size_t kField_ParamValue2 = 0x98u;
    static constexpr ::std::size_t kField_SoundReRoll = 0xA0u;
    static constexpr ::std::size_t kField_EffectDescParam1 = 0xA8u;
    static constexpr ::std::size_t kField_PassiveEffectDesc = 0xB8u;
    static constexpr ::std::size_t kField_BranchTag = 0xC8u;
    static constexpr ::std::size_t kField_UnlockID = 0xCCu;
    static constexpr ::std::size_t kField_EffectDescParam2 = 0xD0u;
    static constexpr ::std::size_t kField_DefaultUltraSurface = 0xE0u;
    static constexpr ::std::size_t kField_BranchID = 0xE4u;
    static constexpr ::std::size_t kField_StartingEffectDescToast = 0xE8u;
    static constexpr ::std::size_t kField_EffectDescParam3 = 0xF8u;
    static constexpr ::std::size_t kField_EffectDesc = 0x108u;
    static constexpr ::std::size_t kField_BranchName = 0x118u;
    static constexpr ::std::size_t kField_BranchIntroduction = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAD81B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAD7580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceBranchRow_TypeDefinitionIndex = 15423u;
#pragma pack(push, 1)
class RogueNousDiceBranchRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SuggestiveSurfaceList; // 0x10
    ::Il2CppArray<::System::UInt32>* RecommendSurfaceList; // 0x18
    ::Il2CppArray<::System::UInt32>* PassiveEffectExtraDesc; // 0x20
    ::System::String* BranchIcon; // 0x28
    ::System::String* SoundSuspensionStop; // 0x30
    ::System::String* SoundRoll; // 0x38
    ::System::String* BranchPrefab; // 0x40
    ::Il2CppArray<::System::UInt32>* EffectExtraDesc; // 0x48
    ::System::String* DiceLightColor; // 0x50
    ::Il2CppArray<::System::UInt32>* ExtraDesc; // 0x58
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamValue1; // 0x60
    ::System::String* SoundSuspensionStart; // 0x68
    ::System::String* BranchCorePrefab; // 0x70
    ::System::String* BranchEditCorePrefab; // 0x78
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamValue3; // 0x80
    ::Il2CppArray<::System::UInt32>* DefaultCommonSurfaceList; // 0x88
    ::System::String* DiceIcon; // 0x90
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamValue2; // 0x98
    ::System::String* SoundReRoll; // 0xA0
    ::RPG::Client::TextID EffectDescParam1; // 0xA8
    ::RPG::Client::TextID PassiveEffectDesc; // 0xB8
    ::System::UInt32 BranchTag; // 0xC8
    ::System::UInt32 UnlockID; // 0xCC
    ::RPG::Client::TextID EffectDescParam2; // 0xD0
    ::System::UInt32 DefaultUltraSurface; // 0xE0
    ::System::UInt32 BranchID; // 0xE4
    ::RPG::Client::TextID StartingEffectDescToast; // 0xE8
    ::RPG::Client::TextID EffectDescParam3; // 0xF8
    ::RPG::Client::TextID EffectDesc; // 0x108
    ::RPG::Client::TextID BranchName; // 0x118
    ::RPG::Client::TextID BranchIntroduction; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAD81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDICEBRANCHROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDICEBRANCHROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDiceBranchRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAD7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousDiceBranchRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDICEBRANCHROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDiceBranchRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDICEBRANCHROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceBranchRow) == 0x138, "RogueNousDiceBranchRow size mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, SuggestiveSurfaceList) == 0x10, "RogueNousDiceBranchRow.SuggestiveSurfaceList offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, RecommendSurfaceList) == 0x18, "RogueNousDiceBranchRow.RecommendSurfaceList offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, PassiveEffectExtraDesc) == 0x20, "RogueNousDiceBranchRow.PassiveEffectExtraDesc offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, BranchIcon) == 0x28, "RogueNousDiceBranchRow.BranchIcon offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, SoundSuspensionStop) == 0x30, "RogueNousDiceBranchRow.SoundSuspensionStop offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, SoundRoll) == 0x38, "RogueNousDiceBranchRow.SoundRoll offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, BranchPrefab) == 0x40, "RogueNousDiceBranchRow.BranchPrefab offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, EffectExtraDesc) == 0x48, "RogueNousDiceBranchRow.EffectExtraDesc offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, DiceLightColor) == 0x50, "RogueNousDiceBranchRow.DiceLightColor offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, ExtraDesc) == 0x58, "RogueNousDiceBranchRow.ExtraDesc offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, ParamValue1) == 0x60, "RogueNousDiceBranchRow.ParamValue1 offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, SoundSuspensionStart) == 0x68, "RogueNousDiceBranchRow.SoundSuspensionStart offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, BranchCorePrefab) == 0x70, "RogueNousDiceBranchRow.BranchCorePrefab offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, BranchEditCorePrefab) == 0x78, "RogueNousDiceBranchRow.BranchEditCorePrefab offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, ParamValue3) == 0x80, "RogueNousDiceBranchRow.ParamValue3 offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, DefaultCommonSurfaceList) == 0x88, "RogueNousDiceBranchRow.DefaultCommonSurfaceList offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, DiceIcon) == 0x90, "RogueNousDiceBranchRow.DiceIcon offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, ParamValue2) == 0x98, "RogueNousDiceBranchRow.ParamValue2 offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, SoundReRoll) == 0xA0, "RogueNousDiceBranchRow.SoundReRoll offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, EffectDescParam1) == 0xA8, "RogueNousDiceBranchRow.EffectDescParam1 offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, PassiveEffectDesc) == 0xB8, "RogueNousDiceBranchRow.PassiveEffectDesc offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, BranchTag) == 0xC8, "RogueNousDiceBranchRow.BranchTag offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, UnlockID) == 0xCC, "RogueNousDiceBranchRow.UnlockID offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, EffectDescParam2) == 0xD0, "RogueNousDiceBranchRow.EffectDescParam2 offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, DefaultUltraSurface) == 0xE0, "RogueNousDiceBranchRow.DefaultUltraSurface offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, BranchID) == 0xE4, "RogueNousDiceBranchRow.BranchID offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, StartingEffectDescToast) == 0xE8, "RogueNousDiceBranchRow.StartingEffectDescToast offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, EffectDescParam3) == 0xF8, "RogueNousDiceBranchRow.EffectDescParam3 offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, EffectDesc) == 0x108, "RogueNousDiceBranchRow.EffectDesc offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, BranchName) == 0x118, "RogueNousDiceBranchRow.BranchName offset mismatch");
static_assert(offsetof(RogueNousDiceBranchRow, BranchIntroduction) == 0x128, "RogueNousDiceBranchRow.BranchIntroduction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
