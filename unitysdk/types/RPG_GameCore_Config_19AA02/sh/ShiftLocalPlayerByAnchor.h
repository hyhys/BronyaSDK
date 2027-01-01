#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8B160)
#define RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB8B130)
#define RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB8B170)

namespace RPG::GameCore {
namespace offsets {
struct ShiftLocalPlayerByAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22201u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreAreaName = 0x18u;
    static constexpr ::std::size_t kField_PreAnchorName = 0x20u;
    static constexpr ::std::size_t kField_PreLevelAreaKey = 0x28u;
    static constexpr ::std::size_t kField_AreaName = 0x30u;
    static constexpr ::std::size_t kField_AnchorName = 0x38u;
    static constexpr ::std::size_t kField_LevelAreaKey = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8B160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB8B130u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB8B170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShiftLocalPlayerByAnchor_TypeDefinitionIndex = 22201u;
#pragma pack(push, 1)
class ShiftLocalPlayerByAnchor : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* PreAreaName; // 0x18
    ::RPG::GameCore::DynamicString* PreAnchorName; // 0x20
    ::RPG::GameCore::DynamicString* PreLevelAreaKey; // 0x28
    ::RPG::GameCore::DynamicString* AreaName; // 0x30
    ::RPG::GameCore::DynamicString* AnchorName; // 0x38
    ::RPG::GameCore::DynamicString* LevelAreaKey; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShiftLocalPlayerByAnchor**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB8B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShiftLocalPlayerByAnchor** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShiftLocalPlayerByAnchor**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShiftLocalPlayerByAnchor*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB8B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShiftLocalPlayerByAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShiftLocalPlayerByAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHIFTLOCALPLAYERBYANCHOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShiftLocalPlayerByAnchor) == 0x48, "ShiftLocalPlayerByAnchor size mismatch");
static_assert(offsetof(ShiftLocalPlayerByAnchor, PreAreaName) == 0x18, "ShiftLocalPlayerByAnchor.PreAreaName offset mismatch");
static_assert(offsetof(ShiftLocalPlayerByAnchor, PreAnchorName) == 0x20, "ShiftLocalPlayerByAnchor.PreAnchorName offset mismatch");
static_assert(offsetof(ShiftLocalPlayerByAnchor, PreLevelAreaKey) == 0x28, "ShiftLocalPlayerByAnchor.PreLevelAreaKey offset mismatch");
static_assert(offsetof(ShiftLocalPlayerByAnchor, AreaName) == 0x30, "ShiftLocalPlayerByAnchor.AreaName offset mismatch");
static_assert(offsetof(ShiftLocalPlayerByAnchor, AnchorName) == 0x38, "ShiftLocalPlayerByAnchor.AnchorName offset mismatch");
static_assert(offsetof(ShiftLocalPlayerByAnchor, LevelAreaKey) == 0x40, "ShiftLocalPlayerByAnchor.LevelAreaKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
