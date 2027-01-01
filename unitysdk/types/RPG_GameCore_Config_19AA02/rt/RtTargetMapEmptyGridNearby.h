#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetSeqOperation.h"

#define RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB22850)
#define RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB227A0)
#define RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB228E0)
#define RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB22B40)
#define RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB22BF0)

namespace RPG::GameCore {
namespace offsets {
struct RtTargetMapEmptyGridNearby_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25364u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnoreGridCharacter = 0x10u;
    static constexpr ::std::size_t kField_GridFilter = 0x18u;
    static constexpr ::std::size_t kField_MaxDistance = 0x20u;
    static constexpr ::std::size_t kField_Count = 0x28u;
    static constexpr ::std::size_t kField_ByRandom = 0x30u;
    static constexpr ::std::size_t kField_GridEvaluator = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB22850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB227A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB228E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB22B40u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB22BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtTargetMapEmptyGridNearby_TypeDefinitionIndex = 25364u;
#pragma pack(push, 1)
class RtTargetMapEmptyGridNearby : public ::RPG::GameCore::TargetSeqOperation {
public:
    ::RPG::GameCore::TargetEvaluator* IgnoreGridCharacter; // 0x10
    ::RPG::GameCore::PredicateConfig* GridFilter; // 0x18
    ::RPG::GameCore::DynamicFloat* MaxDistance; // 0x20
    ::RPG::GameCore::DynamicFloat* Count; // 0x28
    ::System::Boolean ByRandom; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::ValueEvaluatorConfig* GridEvaluator; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB22850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetMapEmptyGridNearby**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB227A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetMapEmptyGridNearby** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetMapEmptyGridNearby**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetMapEmptyGridNearby*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB228E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetMapEmptyGridNearby* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetMapEmptyGridNearby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetMapEmptyGridNearby**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB22B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetMapEmptyGridNearby** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetMapEmptyGridNearby**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetMapEmptyGridNearby*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB22BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetMapEmptyGridNearby* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetMapEmptyGridNearby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPEMPTYGRIDNEARBY_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtTargetMapEmptyGridNearby) == 0x40, "RtTargetMapEmptyGridNearby size mismatch");
static_assert(offsetof(RtTargetMapEmptyGridNearby, IgnoreGridCharacter) == 0x10, "RtTargetMapEmptyGridNearby.IgnoreGridCharacter offset mismatch");
static_assert(offsetof(RtTargetMapEmptyGridNearby, GridFilter) == 0x18, "RtTargetMapEmptyGridNearby.GridFilter offset mismatch");
static_assert(offsetof(RtTargetMapEmptyGridNearby, MaxDistance) == 0x20, "RtTargetMapEmptyGridNearby.MaxDistance offset mismatch");
static_assert(offsetof(RtTargetMapEmptyGridNearby, Count) == 0x28, "RtTargetMapEmptyGridNearby.Count offset mismatch");
static_assert(offsetof(RtTargetMapEmptyGridNearby, ByRandom) == 0x30, "RtTargetMapEmptyGridNearby.ByRandom offset mismatch");
static_assert(offsetof(RtTargetMapEmptyGridNearby, GridEvaluator) == 0x38, "RtTargetMapEmptyGridNearby.GridEvaluator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
