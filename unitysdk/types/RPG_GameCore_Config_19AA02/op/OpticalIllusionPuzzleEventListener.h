#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A7380)
#define RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A7350)
#define RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A7390)

namespace RPG::GameCore {
namespace offsets {
struct OpticalIllusionPuzzleEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23271u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishCallback = 0x18u;
    static constexpr ::std::size_t kField_QuitCallback = 0x20u;
    static constexpr ::std::size_t kField_WayPassCallback = 0x28u;
    static constexpr ::std::size_t kField_RotateBlockCallback = 0x30u;
    static constexpr ::std::size_t kField_ReachCallback = 0x38u;
    static constexpr ::std::size_t kField_ResetCallback = 0x40u;
    static constexpr ::std::size_t kField_ReachFirstPoint = 0x48u;
    static constexpr ::std::size_t kField_ReachSecondPoint = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A7380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A7350u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A7390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionPuzzleEventListener_TypeDefinitionIndex = 23271u;
#pragma pack(push, 1)
class OpticalIllusionPuzzleEventListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FinishCallback; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* QuitCallback; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* WayPassCallback; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* RotateBlockCallback; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ReachCallback; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ResetCallback; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ReachFirstPoint; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ReachSecondPoint; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpticalIllusionPuzzleEventListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpticalIllusionPuzzleEventListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpticalIllusionPuzzleEventListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpticalIllusionPuzzleEventListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpticalIllusionPuzzleEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpticalIllusionPuzzleEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTICALILLUSIONPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionPuzzleEventListener) == 0x58, "OpticalIllusionPuzzleEventListener size mismatch");
static_assert(offsetof(OpticalIllusionPuzzleEventListener, FinishCallback) == 0x18, "OpticalIllusionPuzzleEventListener.FinishCallback offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleEventListener, QuitCallback) == 0x20, "OpticalIllusionPuzzleEventListener.QuitCallback offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleEventListener, WayPassCallback) == 0x28, "OpticalIllusionPuzzleEventListener.WayPassCallback offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleEventListener, RotateBlockCallback) == 0x30, "OpticalIllusionPuzzleEventListener.RotateBlockCallback offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleEventListener, ReachCallback) == 0x38, "OpticalIllusionPuzzleEventListener.ReachCallback offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleEventListener, ResetCallback) == 0x40, "OpticalIllusionPuzzleEventListener.ResetCallback offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleEventListener, ReachFirstPoint) == 0x48, "OpticalIllusionPuzzleEventListener.ReachFirstPoint offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleEventListener, ReachSecondPoint) == 0x50, "OpticalIllusionPuzzleEventListener.ReachSecondPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
