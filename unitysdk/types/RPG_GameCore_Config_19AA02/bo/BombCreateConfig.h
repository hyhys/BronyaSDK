#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombCreateStyleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_BOMBCREATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F910320)
#define RPG_GAMECORE_MATCH3_BOMBCREATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F910120)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct BombCreateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26006u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinRowBreak = 0x10u;
    static constexpr ::std::size_t kField_MinColumnBreak = 0x14u;
    static constexpr ::std::size_t kField_BombType = 0x18u;
    static constexpr ::std::size_t kField_StyleType = 0x1Cu;
    static constexpr ::std::size_t kField_PieceConfigID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F910320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F910120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BombCreateConfig_TypeDefinitionIndex = 26006u;
#pragma pack(push, 1)
class BombCreateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MinRowBreak; // 0x10
    ::System::UInt32 MinColumnBreak; // 0x14
    ::RPG::GameCore::Match3::BombType BombType; // 0x18
    ::RPG::GameCore::Match3::BombCreateStyleType StyleType; // 0x1C
    ::System::UInt32 PieceConfigID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F910320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_BOMBCREATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_BOMBCREATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::BombCreateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F910120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::BombCreateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_BOMBCREATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::BombCreateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_BOMBCREATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BombCreateConfig) == 0x28, "BombCreateConfig size mismatch");
static_assert(offsetof(BombCreateConfig, MinRowBreak) == 0x10, "BombCreateConfig.MinRowBreak offset mismatch");
static_assert(offsetof(BombCreateConfig, MinColumnBreak) == 0x14, "BombCreateConfig.MinColumnBreak offset mismatch");
static_assert(offsetof(BombCreateConfig, BombType) == 0x18, "BombCreateConfig.BombType offset mismatch");
static_assert(offsetof(BombCreateConfig, StyleType) == 0x1C, "BombCreateConfig.StyleType offset mismatch");
static_assert(offsetof(BombCreateConfig, PieceConfigID) == 0x20, "BombCreateConfig.PieceConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
