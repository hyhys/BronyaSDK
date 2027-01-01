#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREMONSTERRANK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5809F0)
#define RPG_GAMECORE_BYCOMPAREMONSTERRANK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5809B0)
#define RPG_GAMECORE_BYCOMPAREMONSTERRANK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F580A00)
#define RPG_GAMECORE_BYCOMPAREMONSTERRANK_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F580C60)
#define RPG_GAMECORE_BYCOMPAREMONSTERRANK_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F580CA0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareMonsterRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24113u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_CompareType = 0x28u;
    static constexpr ::std::size_t kField_CompareValue = 0x2Cu;
    static constexpr ::std::size_t kField_ResultWhenNotMonster = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5809F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5809B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F580A00u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F580C60u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F580CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareMonsterRank_TypeDefinitionIndex = 24113u;
#pragma pack(push, 1)
class ByCompareMonsterRank : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::CompareType CompareType; // 0x28
    ::System::UInt32 CompareValue; // 0x2C
    ::System::Boolean ResultWhenNotMonster; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5809F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMONSTERRANK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMONSTERRANK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareMonsterRank**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5809B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareMonsterRank** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMONSTERRANK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareMonsterRank**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMONSTERRANK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareMonsterRank*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F580A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareMonsterRank* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMONSTERRANK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareMonsterRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMONSTERRANK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareMonsterRank**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F580C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareMonsterRank** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMONSTERRANK_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareMonsterRank**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMONSTERRANK_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareMonsterRank*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F580CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareMonsterRank* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMONSTERRANK_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareMonsterRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMONSTERRANK_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareMonsterRank) == 0x38, "ByCompareMonsterRank size mismatch");
static_assert(offsetof(ByCompareMonsterRank, TargetType) == 0x20, "ByCompareMonsterRank.TargetType offset mismatch");
static_assert(offsetof(ByCompareMonsterRank, CompareType) == 0x28, "ByCompareMonsterRank.CompareType offset mismatch");
static_assert(offsetof(ByCompareMonsterRank, CompareValue) == 0x2C, "ByCompareMonsterRank.CompareValue offset mismatch");
static_assert(offsetof(ByCompareMonsterRank, ResultWhenNotMonster) == 0x30, "ByCompareMonsterRank.ResultWhenNotMonster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
