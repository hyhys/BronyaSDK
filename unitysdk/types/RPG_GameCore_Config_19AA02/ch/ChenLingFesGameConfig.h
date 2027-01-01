#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"

#define RPG_GAMECORE_CHENLINGFESGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64CE40)
#define RPG_GAMECORE_CHENLINGFESGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64CE10)
#define RPG_GAMECORE_CHENLINGFESGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F64CE50)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19207u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_VisitorJumpDuration = 0x18u;
    static constexpr ::std::size_t kField_SummonVisitorID = 0x1Cu;
    static constexpr ::std::size_t kField_LoopLevelID = 0x20u;
    static constexpr ::std::size_t kField_FeverActiveValue = 0x24u;
    static constexpr ::std::size_t kField_FeverAddValue = 0x28u;
    static constexpr ::std::size_t kField_FeverLevelAbilityID = 0x30u;
    static constexpr ::std::size_t kField_ChenLingMoveCurve = 0x38u;
    static constexpr ::std::size_t kField_AutoAbsorbSwitch = 0x40u;
    static constexpr ::std::size_t kField_BuildCameraConfig16x9 = 0x48u;
    static constexpr ::std::size_t kField_GameCameraConfig16x9 = 0x50u;
    static constexpr ::std::size_t kField_BuildCameraConfig4x3 = 0x58u;
    static constexpr ::std::size_t kField_GameCameraConfig4x3 = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64CE40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64CE10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F64CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameConfig_TypeDefinitionIndex = 19207u;
#pragma pack(push, 1)
class ChenLingFesGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Single VisitorJumpDuration; // 0x18
    ::System::UInt32 SummonVisitorID; // 0x1C
    ::System::UInt32 LoopLevelID; // 0x20
    ::System::UInt32 FeverActiveValue; // 0x24
    ::Il2CppArray<::System::UInt32>* FeverAddValue; // 0x28
    ::System::UInt32 FeverLevelAbilityID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::FloatCurve* ChenLingMoveCurve; // 0x38
    ::System::Boolean AutoAbsorbSwitch; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::ChenLingFesVCameraConfig* BuildCameraConfig16x9; // 0x48
    ::RPG::GameCore::ChenLingFesVCameraConfig* GameCameraConfig16x9; // 0x50
    ::RPG::GameCore::ChenLingFesVCameraConfig* BuildCameraConfig4x3; // 0x58
    ::RPG::GameCore::ChenLingFesVCameraConfig* GameCameraConfig4x3; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F64CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameConfig) == 0x68, "ChenLingFesGameConfig size mismatch");
static_assert(offsetof(ChenLingFesGameConfig, Name) == 0x10, "ChenLingFesGameConfig.Name offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, VisitorJumpDuration) == 0x18, "ChenLingFesGameConfig.VisitorJumpDuration offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, SummonVisitorID) == 0x1C, "ChenLingFesGameConfig.SummonVisitorID offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, LoopLevelID) == 0x20, "ChenLingFesGameConfig.LoopLevelID offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, FeverActiveValue) == 0x24, "ChenLingFesGameConfig.FeverActiveValue offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, FeverAddValue) == 0x28, "ChenLingFesGameConfig.FeverAddValue offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, FeverLevelAbilityID) == 0x30, "ChenLingFesGameConfig.FeverLevelAbilityID offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, ChenLingMoveCurve) == 0x38, "ChenLingFesGameConfig.ChenLingMoveCurve offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, AutoAbsorbSwitch) == 0x40, "ChenLingFesGameConfig.AutoAbsorbSwitch offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, BuildCameraConfig16x9) == 0x48, "ChenLingFesGameConfig.BuildCameraConfig16x9 offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, GameCameraConfig16x9) == 0x50, "ChenLingFesGameConfig.GameCameraConfig16x9 offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, BuildCameraConfig4x3) == 0x58, "ChenLingFesGameConfig.BuildCameraConfig4x3 offset mismatch");
static_assert(offsetof(ChenLingFesGameConfig, GameCameraConfig4x3) == 0x60, "ChenLingFesGameConfig.GameCameraConfig4x3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
