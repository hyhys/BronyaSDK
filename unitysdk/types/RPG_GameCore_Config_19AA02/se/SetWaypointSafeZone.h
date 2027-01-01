#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETWAYPOINTSAFEZONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB83480)
#define RPG_GAMECORE_SETWAYPOINTSAFEZONE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB83440)
#define RPG_GAMECORE_SETWAYPOINTSAFEZONE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB83490)

namespace RPG::GameCore {
namespace offsets {
struct SetWaypointSafeZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21856u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsReset = 0x18u;
    static constexpr ::std::size_t kField_MarginLeft = 0x1Cu;
    static constexpr ::std::size_t kField_MarginRight = 0x20u;
    static constexpr ::std::size_t kField_MarginUp = 0x24u;
    static constexpr ::std::size_t kField_MarginDown = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB83480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB83440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB83490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetWaypointSafeZone_TypeDefinitionIndex = 21856u;
#pragma pack(push, 1)
class SetWaypointSafeZone : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsReset; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single MarginLeft; // 0x1C
    ::System::Single MarginRight; // 0x20
    ::System::Single MarginUp; // 0x24
    ::System::Single MarginDown; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB83480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETWAYPOINTSAFEZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETWAYPOINTSAFEZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetWaypointSafeZone**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB83440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetWaypointSafeZone** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETWAYPOINTSAFEZONE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetWaypointSafeZone**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETWAYPOINTSAFEZONE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetWaypointSafeZone*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB83490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetWaypointSafeZone* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETWAYPOINTSAFEZONE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetWaypointSafeZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETWAYPOINTSAFEZONE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetWaypointSafeZone) == 0x30, "SetWaypointSafeZone size mismatch");
static_assert(offsetof(SetWaypointSafeZone, IsReset) == 0x18, "SetWaypointSafeZone.IsReset offset mismatch");
static_assert(offsetof(SetWaypointSafeZone, MarginLeft) == 0x1C, "SetWaypointSafeZone.MarginLeft offset mismatch");
static_assert(offsetof(SetWaypointSafeZone, MarginRight) == 0x20, "SetWaypointSafeZone.MarginRight offset mismatch");
static_assert(offsetof(SetWaypointSafeZone, MarginUp) == 0x24, "SetWaypointSafeZone.MarginUp offset mismatch");
static_assert(offsetof(SetWaypointSafeZone, MarginDown) == 0x28, "SetWaypointSafeZone.MarginDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
