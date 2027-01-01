#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PieceType.h"

#define RPG_GAMECORE_MATCH3_PIECECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F914D60)
#define RPG_GAMECORE_MATCH3_PIECECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F914BF0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct PieceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26005u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_StyleID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F914D60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F914BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PieceConfig_TypeDefinitionIndex = 26005u;
#pragma pack(push, 1)
class PieceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::RPG::GameCore::Match3::PieceType Type; // 0x14
    ::System::UInt32 StyleID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F914D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_PIECECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_PIECECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::PieceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F914BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::PieceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_PIECECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::PieceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_PIECECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PieceConfig) == 0x20, "PieceConfig size mismatch");
static_assert(offsetof(PieceConfig, ID) == 0x10, "PieceConfig.ID offset mismatch");
static_assert(offsetof(PieceConfig, Type) == 0x14, "PieceConfig.Type offset mismatch");
static_assert(offsetof(PieceConfig, StyleID) == 0x18, "PieceConfig.StyleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
