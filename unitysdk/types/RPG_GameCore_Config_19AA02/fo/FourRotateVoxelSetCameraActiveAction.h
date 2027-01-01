#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7918A0)
#define RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F791870)
#define RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7918B0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelSetCameraActiveAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17550u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraEntityConfigID = 0x10u;
    static constexpr ::std::size_t kField_IsActive = 0x14u;
    static constexpr ::std::size_t kField_OnCompleteActions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7918A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F791870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7918B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelSetCameraActiveAction_TypeDefinitionIndex = 17550u;
#pragma pack(push, 1)
class FourRotateVoxelSetCameraActiveAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::UInt32 CameraEntityConfigID; // 0x10
    ::System::Boolean IsActive; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* OnCompleteActions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7918A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelSetCameraActiveAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F791870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelSetCameraActiveAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelSetCameraActiveAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelSetCameraActiveAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7918B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelSetCameraActiveAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelSetCameraActiveAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELSETCAMERAACTIVEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelSetCameraActiveAction) == 0x20, "FourRotateVoxelSetCameraActiveAction size mismatch");
static_assert(offsetof(FourRotateVoxelSetCameraActiveAction, CameraEntityConfigID) == 0x10, "FourRotateVoxelSetCameraActiveAction.CameraEntityConfigID offset mismatch");
static_assert(offsetof(FourRotateVoxelSetCameraActiveAction, IsActive) == 0x14, "FourRotateVoxelSetCameraActiveAction.IsActive offset mismatch");
static_assert(offsetof(FourRotateVoxelSetCameraActiveAction, OnCompleteActions) == 0x18, "FourRotateVoxelSetCameraActiveAction.OnCompleteActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
