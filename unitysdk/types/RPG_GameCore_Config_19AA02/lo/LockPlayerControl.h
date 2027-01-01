#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOCKPLAYERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DE8A0)
#define RPG_GAMECORE_LOCKPLAYERCONTROL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DE860)
#define RPG_GAMECORE_LOCKPLAYERCONTROL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DE8B0)

namespace RPG::GameCore {
namespace offsets {
struct LockPlayerControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21279u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LockCameraControl = 0x18u;
    static constexpr ::std::size_t kField_LockInteractSelect = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DE8A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DE860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DE8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockPlayerControl_TypeDefinitionIndex = 21279u;
#pragma pack(push, 1)
class LockPlayerControl : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean LockCameraControl; // 0x18
    ::System::Boolean LockInteractSelect; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKPLAYERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKPLAYERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockPlayerControl**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockPlayerControl** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKPLAYERCONTROL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockPlayerControl**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKPLAYERCONTROL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockPlayerControl*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockPlayerControl* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKPLAYERCONTROL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockPlayerControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKPLAYERCONTROL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockPlayerControl) == 0x20, "LockPlayerControl size mismatch");
static_assert(offsetof(LockPlayerControl, LockCameraControl) == 0x18, "LockPlayerControl.LockCameraControl offset mismatch");
static_assert(offsetof(LockPlayerControl, LockInteractSelect) == 0x19, "LockPlayerControl.LockInteractSelect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
