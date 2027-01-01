#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/Match3TemplateEffectType.h"

#define RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9116D0)
#define RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F911480)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct Match3ChessBoardTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26064u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectType = 0x10u;
    static constexpr ::std::size_t kField_GridInfos = 0x18u;
    static constexpr ::std::size_t kField_ScoreBonusStyle = 0x20u;
    static constexpr ::std::size_t kField_Enduring = 0x24u;
    static constexpr ::std::size_t kField_EnvIDs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9116D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F911480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match3ChessBoardTemplate_TypeDefinitionIndex = 26064u;
#pragma pack(push, 1)
class Match3ChessBoardTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::Match3::Match3TemplateEffectType EffectType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::Match3::Match3ChessBoardGridInfo*>* GridInfos; // 0x18
    ::System::UInt32 ScoreBonusStyle; // 0x20
    ::System::Boolean Enduring; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppArray<::System::UInt32>* EnvIDs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9116D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3ChessBoardTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F911480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::Match3ChessBoardTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3ChessBoardTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3CHESSBOARDTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match3ChessBoardTemplate) == 0x30, "Match3ChessBoardTemplate size mismatch");
static_assert(offsetof(Match3ChessBoardTemplate, EffectType) == 0x10, "Match3ChessBoardTemplate.EffectType offset mismatch");
static_assert(offsetof(Match3ChessBoardTemplate, GridInfos) == 0x18, "Match3ChessBoardTemplate.GridInfos offset mismatch");
static_assert(offsetof(Match3ChessBoardTemplate, ScoreBonusStyle) == 0x20, "Match3ChessBoardTemplate.ScoreBonusStyle offset mismatch");
static_assert(offsetof(Match3ChessBoardTemplate, Enduring) == 0x24, "Match3ChessBoardTemplate.Enduring offset mismatch");
static_assert(offsetof(Match3ChessBoardTemplate, EnvIDs) == 0x28, "Match3ChessBoardTemplate.EnvIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
