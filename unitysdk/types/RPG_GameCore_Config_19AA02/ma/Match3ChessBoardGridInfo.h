#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PieceTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StyleGenerateType.h"

#define RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDGRIDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F911470)
#define RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDGRIDINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9111D0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct Match3ChessBoardGridInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26062u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_Column = 0x14u;
    static constexpr ::std::size_t kField_StyleID = 0x18u;
    static constexpr ::std::size_t kField_StyleGenerateType = 0x1Cu;
    static constexpr ::std::size_t kField_BombType = 0x20u;
    static constexpr ::std::size_t kField_PieceTag = 0x24u;
    static constexpr ::std::size_t kField_GridTag = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F911470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9111D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match3ChessBoardGridInfo_TypeDefinitionIndex = 26062u;
#pragma pack(push, 1)
class Match3ChessBoardGridInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Row; // 0x10
    ::System::UInt32 Column; // 0x14
    ::System::UInt32 StyleID; // 0x18
    ::RPG::GameCore::Match3::StyleGenerateType StyleGenerateType; // 0x1C
    ::RPG::GameCore::Match3::BombType BombType; // 0x20
    ::RPG::GameCore::Match3::PieceTag PieceTag; // 0x24
    ::RPG::GameCore::Match3::GridTag GridTag; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F911470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDGRIDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDGRIDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3ChessBoardGridInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9111D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::Match3ChessBoardGridInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDGRIDINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3ChessBoardGridInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDGRIDINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match3ChessBoardGridInfo) == 0x30, "Match3ChessBoardGridInfo size mismatch");
static_assert(offsetof(Match3ChessBoardGridInfo, Row) == 0x10, "Match3ChessBoardGridInfo.Row offset mismatch");
static_assert(offsetof(Match3ChessBoardGridInfo, Column) == 0x14, "Match3ChessBoardGridInfo.Column offset mismatch");
static_assert(offsetof(Match3ChessBoardGridInfo, StyleID) == 0x18, "Match3ChessBoardGridInfo.StyleID offset mismatch");
static_assert(offsetof(Match3ChessBoardGridInfo, StyleGenerateType) == 0x1C, "Match3ChessBoardGridInfo.StyleGenerateType offset mismatch");
static_assert(offsetof(Match3ChessBoardGridInfo, BombType) == 0x20, "Match3ChessBoardGridInfo.BombType offset mismatch");
static_assert(offsetof(Match3ChessBoardGridInfo, PieceTag) == 0x24, "Match3ChessBoardGridInfo.PieceTag offset mismatch");
static_assert(offsetof(Match3ChessBoardGridInfo, GridTag) == 0x28, "Match3ChessBoardGridInfo.GridTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
