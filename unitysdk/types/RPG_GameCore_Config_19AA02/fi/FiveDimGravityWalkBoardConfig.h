#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GravityWalkBoardType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qu/Quadrant.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F763740)
#define RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F763700)
#define RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F763750)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGravityWalkBoardConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19351u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsGravityWalkBoard = 0x10u;
    static constexpr ::std::size_t kField_Center = 0x14u;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_BoardType = 0x24u;
    static constexpr ::std::size_t kField_RightArc = 0x28u;
    static constexpr ::std::size_t kField_Quadrant = 0x2Cu;
    static constexpr ::std::size_t kField_AutoTransition = 0x30u;
    static constexpr ::std::size_t kField_RTPCName = 0x38u;
    static constexpr ::std::size_t kField_TopRTPCValue = 0x40u;
    static constexpr ::std::size_t kField_BottomRTPCValue = 0x44u;
    static constexpr ::std::size_t kField_EnterTopEvent = 0x48u;
    static constexpr ::std::size_t kField_ExitTopEvent = 0x50u;
    static constexpr ::std::size_t kField_EnterBottomEvent = 0x58u;
    static constexpr ::std::size_t kField_ExitBottomEvent = 0x60u;
    static constexpr ::std::size_t kField_CameraConfig = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F763740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F763700u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F763750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGravityWalkBoardConfig_TypeDefinitionIndex = 19351u;
#pragma pack(push, 1)
class FiveDimGravityWalkBoardConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsGravityWalkBoard; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MVector3 Center; // 0x14
    ::System::Single Radius; // 0x20
    ::RPG::GameCore::GravityWalkBoardType BoardType; // 0x24
    ::System::Boolean RightArc; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::Quadrant Quadrant; // 0x2C
    ::System::Boolean AutoTransition; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* RTPCName; // 0x38
    ::System::Single TopRTPCValue; // 0x40
    ::System::Single BottomRTPCValue; // 0x44
    ::RPG::GameCore::LittleGameEvent* EnterTopEvent; // 0x48
    ::RPG::GameCore::LittleGameEvent* ExitTopEvent; // 0x50
    ::RPG::GameCore::LittleGameEvent* EnterBottomEvent; // 0x58
    ::RPG::GameCore::LittleGameEvent* ExitBottomEvent; // 0x60
    ::RPG::GameCore::FiveDimGravityBoardCameraConfig* CameraConfig; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F763740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravityWalkBoardConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F763700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGravityWalkBoardConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravityWalkBoardConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravityWalkBoardConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F763750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGravityWalkBoardConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGravityWalkBoardConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRAVITYWALKBOARDCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGravityWalkBoardConfig) == 0x70, "FiveDimGravityWalkBoardConfig size mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, IsGravityWalkBoard) == 0x10, "FiveDimGravityWalkBoardConfig.IsGravityWalkBoard offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, Center) == 0x14, "FiveDimGravityWalkBoardConfig.Center offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, Radius) == 0x20, "FiveDimGravityWalkBoardConfig.Radius offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, BoardType) == 0x24, "FiveDimGravityWalkBoardConfig.BoardType offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, RightArc) == 0x28, "FiveDimGravityWalkBoardConfig.RightArc offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, Quadrant) == 0x2C, "FiveDimGravityWalkBoardConfig.Quadrant offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, AutoTransition) == 0x30, "FiveDimGravityWalkBoardConfig.AutoTransition offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, RTPCName) == 0x38, "FiveDimGravityWalkBoardConfig.RTPCName offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, TopRTPCValue) == 0x40, "FiveDimGravityWalkBoardConfig.TopRTPCValue offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, BottomRTPCValue) == 0x44, "FiveDimGravityWalkBoardConfig.BottomRTPCValue offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, EnterTopEvent) == 0x48, "FiveDimGravityWalkBoardConfig.EnterTopEvent offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, ExitTopEvent) == 0x50, "FiveDimGravityWalkBoardConfig.ExitTopEvent offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, EnterBottomEvent) == 0x58, "FiveDimGravityWalkBoardConfig.EnterBottomEvent offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, ExitBottomEvent) == 0x60, "FiveDimGravityWalkBoardConfig.ExitBottomEvent offset mismatch");
static_assert(offsetof(FiveDimGravityWalkBoardConfig, CameraConfig) == 0x68, "FiveDimGravityWalkBoardConfig.CameraConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
