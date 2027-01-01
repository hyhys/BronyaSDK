#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/Match3ConditionBase.h"

#define RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F912030)
#define RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F913B10)
#define RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F912040)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct Match3TagApplyCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26076u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvoidBombTypes = 0x18u;
    static constexpr ::std::size_t kField_AvoidPieceTags = 0x20u;
    static constexpr ::std::size_t kField_AvoidGridTags = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F912030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F913B10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F912040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match3TagApplyCondition_TypeDefinitionIndex = 26076u;
#pragma pack(push, 1)
class Match3TagApplyCondition : public ::RPG::GameCore::Match3::Match3ConditionBase {
public:
    ::Il2CppArray<::RPG::GameCore::Match3::BombType>* AvoidBombTypes; // 0x18
    ::Il2CppArray<::RPG::GameCore::Match3::PieceTag>* AvoidPieceTags; // 0x20
    ::Il2CppArray<::RPG::GameCore::Match3::GridTag>* AvoidGridTags; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F912030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3TagApplyCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F913B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::Match3TagApplyCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3TagApplyCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3TagApplyCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F912040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::Match3TagApplyCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3TagApplyCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3TAGAPPLYCONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match3TagApplyCondition) == 0x30, "Match3TagApplyCondition size mismatch");
static_assert(offsetof(Match3TagApplyCondition, AvoidBombTypes) == 0x18, "Match3TagApplyCondition.AvoidBombTypes offset mismatch");
static_assert(offsetof(Match3TagApplyCondition, AvoidPieceTags) == 0x20, "Match3TagApplyCondition.AvoidPieceTags offset mismatch");
static_assert(offsetof(Match3TagApplyCondition, AvoidGridTags) == 0x28, "Match3TagApplyCondition.AvoidGridTags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
