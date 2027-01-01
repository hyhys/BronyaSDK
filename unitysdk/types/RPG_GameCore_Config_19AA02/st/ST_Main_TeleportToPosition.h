#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_PositionType.h"

#define RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3B4F0)
#define RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3B4C0)
#define RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3B500)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_TeleportToPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21082u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionType = 0x18u;
    static constexpr ::std::size_t kField_PointID = 0x1Cu;
    static constexpr ::std::size_t kField_UseFlashEffectStyle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3B4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3B4C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3B500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_TeleportToPosition_TypeDefinitionIndex = 21082u;
#pragma pack(push, 1)
class ST_Main_TeleportToPosition : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::ST_PositionType PositionType; // 0x18
    ::System::UInt32 PointID; // 0x1C
    ::System::Boolean UseFlashEffectStyle; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_TeleportToPosition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_TeleportToPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_TeleportToPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_TeleportToPosition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_TeleportToPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_TeleportToPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_TELEPORTTOPOSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_TeleportToPosition) == 0x28, "ST_Main_TeleportToPosition size mismatch");
static_assert(offsetof(ST_Main_TeleportToPosition, PositionType) == 0x18, "ST_Main_TeleportToPosition.PositionType offset mismatch");
static_assert(offsetof(ST_Main_TeleportToPosition, PointID) == 0x1C, "ST_Main_TeleportToPosition.PointID offset mismatch");
static_assert(offsetof(ST_Main_TeleportToPosition, UseFlashEffectStyle) == 0x20, "ST_Main_TeleportToPosition.UseFlashEffectStyle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
