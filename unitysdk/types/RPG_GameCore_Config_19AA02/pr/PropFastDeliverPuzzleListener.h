#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3DF00)
#define RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3DEB0)
#define RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA3DF30)

namespace RPG::GameCore {
namespace offsets {
struct PropFastDeliverPuzzleListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23200u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AimFinishCallback = 0x20u;
    static constexpr ::std::size_t kField_DollyZoomStartCallback = 0x28u;
    static constexpr ::std::size_t kField_AvatarTeleportCallback = 0x30u;
    static constexpr ::std::size_t kField_RotatePuzzleStartCallback = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3DF00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3DEB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA3DF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropFastDeliverPuzzleListener_TypeDefinitionIndex = 23200u;
#pragma pack(push, 1)
class PropFastDeliverPuzzleListener : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AimFinishCallback; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DollyZoomStartCallback; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AvatarTeleportCallback; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* RotatePuzzleStartCallback; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverPuzzleListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropFastDeliverPuzzleListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverPuzzleListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverPuzzleListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA3DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropFastDeliverPuzzleListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverPuzzleListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERPUZZLELISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropFastDeliverPuzzleListener) == 0x40, "PropFastDeliverPuzzleListener size mismatch");
static_assert(offsetof(PropFastDeliverPuzzleListener, TargetType) == 0x18, "PropFastDeliverPuzzleListener.TargetType offset mismatch");
static_assert(offsetof(PropFastDeliverPuzzleListener, AimFinishCallback) == 0x20, "PropFastDeliverPuzzleListener.AimFinishCallback offset mismatch");
static_assert(offsetof(PropFastDeliverPuzzleListener, DollyZoomStartCallback) == 0x28, "PropFastDeliverPuzzleListener.DollyZoomStartCallback offset mismatch");
static_assert(offsetof(PropFastDeliverPuzzleListener, AvatarTeleportCallback) == 0x30, "PropFastDeliverPuzzleListener.AvatarTeleportCallback offset mismatch");
static_assert(offsetof(PropFastDeliverPuzzleListener, RotatePuzzleStartCallback) == 0x38, "PropFastDeliverPuzzleListener.RotatePuzzleStartCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
