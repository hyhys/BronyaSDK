#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_CHESSBOARDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9104D0)
#define RPG_GAMECORE_MATCH3_CHESSBOARDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F910330)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct ChessBoardConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26007u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PieceConfigs = 0x10u;
    static constexpr ::std::size_t kField_BombCreateConfigs = 0x18u;
    static constexpr ::std::size_t kField_DelayAfterSwap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9104D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F910330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessBoardConfig_TypeDefinitionIndex = 26007u;
#pragma pack(push, 1)
class ChessBoardConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::Match3::PieceConfig*>* PieceConfigs; // 0x10
    ::Il2CppArray<::RPG::GameCore::Match3::BombCreateConfig*>* BombCreateConfigs; // 0x18
    ::System::Single DelayAfterSwap; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9104D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_CHESSBOARDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_CHESSBOARDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ChessBoardConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F910330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::ChessBoardConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_CHESSBOARDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ChessBoardConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_CHESSBOARDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessBoardConfig) == 0x28, "ChessBoardConfig size mismatch");
static_assert(offsetof(ChessBoardConfig, PieceConfigs) == 0x10, "ChessBoardConfig.PieceConfigs offset mismatch");
static_assert(offsetof(ChessBoardConfig, BombCreateConfigs) == 0x18, "ChessBoardConfig.BombCreateConfigs offset mismatch");
static_assert(offsetof(ChessBoardConfig, DelayAfterSwap) == 0x20, "ChessBoardConfig.DelayAfterSwap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
