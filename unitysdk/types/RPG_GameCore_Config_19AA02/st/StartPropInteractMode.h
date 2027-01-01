#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropInteractMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTPROPINTERACTMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC780E0)
#define RPG_GAMECORE_STARTPROPINTERACTMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC78090)
#define RPG_GAMECORE_STARTPROPINTERACTMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC78110)

namespace RPG::GameCore {
namespace offsets {
struct StartPropInteractMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21369u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x20u;
    static constexpr ::std::size_t kField_UseOverrideData = 0x24u;
    static constexpr ::std::size_t kField_OverrideData01 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC780E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC78090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC78110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartPropInteractMode_TypeDefinitionIndex = 21369u;
#pragma pack(push, 1)
class StartPropInteractMode : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::PropInteractMode Mode; // 0x20
    ::System::Boolean UseOverrideData; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::PropInteractOverrideData01* OverrideData01; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC780E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTPROPINTERACTMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTPROPINTERACTMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartPropInteractMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC78090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartPropInteractMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTPROPINTERACTMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartPropInteractMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTPROPINTERACTMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartPropInteractMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC78110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartPropInteractMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTPROPINTERACTMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartPropInteractMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTPROPINTERACTMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartPropInteractMode) == 0x30, "StartPropInteractMode size mismatch");
static_assert(offsetof(StartPropInteractMode, TargetType) == 0x18, "StartPropInteractMode.TargetType offset mismatch");
static_assert(offsetof(StartPropInteractMode, Mode) == 0x20, "StartPropInteractMode.Mode offset mismatch");
static_assert(offsetof(StartPropInteractMode, UseOverrideData) == 0x24, "StartPropInteractMode.UseOverrideData offset mismatch");
static_assert(offsetof(StartPropInteractMode, OverrideData01) == 0x28, "StartPropInteractMode.OverrideData01 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
