#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameNavigationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGamePositionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB36320)
#define RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB362F0)
#define RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB36330)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_ElfMoveToPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22578u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NavigationType = 0x18u;
    static constexpr ::std::size_t kField_PositionType = 0x1Cu;
    static constexpr ::std::size_t kField_TargetStopDistance = 0x20u;
    static constexpr ::std::size_t kField_StartMoveDuration = 0x24u;
    static constexpr ::std::size_t kField_Delay = 0x28u;
    static constexpr ::std::size_t kField_RandomDelay = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB36320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB362F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB36330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_ElfMoveToPosition_TypeDefinitionIndex = 22578u;
#pragma pack(push, 1)
class ST_Main_ElfMoveToPosition : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::LittleGameNavigationType NavigationType; // 0x18
    ::RPG::GameCore::LittleGamePositionType PositionType; // 0x1C
    ::System::Single TargetStopDistance; // 0x20
    ::System::Single StartMoveDuration; // 0x24
    ::System::Single Delay; // 0x28
    ::System::Single RandomDelay; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB36320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfMoveToPosition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB362F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_ElfMoveToPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfMoveToPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfMoveToPosition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB36330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_ElfMoveToPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfMoveToPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFMOVETOPOSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_ElfMoveToPosition) == 0x30, "ST_Main_ElfMoveToPosition size mismatch");
static_assert(offsetof(ST_Main_ElfMoveToPosition, NavigationType) == 0x18, "ST_Main_ElfMoveToPosition.NavigationType offset mismatch");
static_assert(offsetof(ST_Main_ElfMoveToPosition, PositionType) == 0x1C, "ST_Main_ElfMoveToPosition.PositionType offset mismatch");
static_assert(offsetof(ST_Main_ElfMoveToPosition, TargetStopDistance) == 0x20, "ST_Main_ElfMoveToPosition.TargetStopDistance offset mismatch");
static_assert(offsetof(ST_Main_ElfMoveToPosition, StartMoveDuration) == 0x24, "ST_Main_ElfMoveToPosition.StartMoveDuration offset mismatch");
static_assert(offsetof(ST_Main_ElfMoveToPosition, Delay) == 0x28, "ST_Main_ElfMoveToPosition.Delay offset mismatch");
static_assert(offsetof(ST_Main_ElfMoveToPosition, RandomDelay) == 0x2C, "ST_Main_ElfMoveToPosition.RandomDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
