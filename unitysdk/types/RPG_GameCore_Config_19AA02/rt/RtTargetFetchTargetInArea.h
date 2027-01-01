#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB20ED0)
#define RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB20E50)
#define RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB20F30)
#define RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB21250)
#define RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB212D0)

namespace RPG::GameCore {
namespace offsets {
struct RtTargetFetchTargetInArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25349u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BasePos = 0x10u;
    static constexpr ::std::size_t kField_BaseDir = 0x18u;
    static constexpr ::std::size_t kField_Shape = 0x20u;
    static constexpr ::std::size_t kField_Tolerance = 0x28u;
    static constexpr ::std::size_t kField_OffsetX = 0x30u;
    static constexpr ::std::size_t kField_OffsetZ = 0x38u;
    static constexpr ::std::size_t kField_YawAngle = 0x40u;
    static constexpr ::std::size_t kField_Layers = 0x48u;
    static constexpr ::std::size_t kField_EntityTypeMask = 0x50u;
    static constexpr ::std::size_t kField_TeamTypeMask = 0x58u;
    static constexpr ::std::size_t kField_Filter = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB20ED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB20E50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB20F30u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB21250u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB212D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtTargetFetchTargetInArea_TypeDefinitionIndex = 25349u;
#pragma pack(push, 1)
class RtTargetFetchTargetInArea : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::TargetEvaluator* BasePos; // 0x10
    ::RPG::GameCore::TargetEvaluator* BaseDir; // 0x18
    ::RPG::GameCore::RtCollision2DShapeConfig* Shape; // 0x20
    ::RPG::GameCore::DynamicFloat* Tolerance; // 0x28
    ::RPG::GameCore::ValueEvaluatorConfig* OffsetX; // 0x30
    ::RPG::GameCore::ValueEvaluatorConfig* OffsetZ; // 0x38
    ::RPG::GameCore::ValueEvaluatorConfig* YawAngle; // 0x40
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* Layers; // 0x48
    ::RPG::GameCore::EntityTypeMask EntityTypeMask; // 0x50
    ::RPG::GameCore::TeamTypeMask TeamTypeMask; // 0x58
    ::std::uint8_t _pad_0x5A[0x6];
    ::RPG::GameCore::PredicateConfig* Filter; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB20ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchTargetInArea**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB20E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetFetchTargetInArea** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchTargetInArea**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchTargetInArea*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB20F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetFetchTargetInArea* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchTargetInArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchTargetInArea**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB21250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetFetchTargetInArea** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchTargetInArea**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchTargetInArea*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB212D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetFetchTargetInArea* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchTargetInArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHTARGETINAREA_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtTargetFetchTargetInArea) == 0x68, "RtTargetFetchTargetInArea size mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, BasePos) == 0x10, "RtTargetFetchTargetInArea.BasePos offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, BaseDir) == 0x18, "RtTargetFetchTargetInArea.BaseDir offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, Shape) == 0x20, "RtTargetFetchTargetInArea.Shape offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, Tolerance) == 0x28, "RtTargetFetchTargetInArea.Tolerance offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, OffsetX) == 0x30, "RtTargetFetchTargetInArea.OffsetX offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, OffsetZ) == 0x38, "RtTargetFetchTargetInArea.OffsetZ offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, YawAngle) == 0x40, "RtTargetFetchTargetInArea.YawAngle offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, Layers) == 0x48, "RtTargetFetchTargetInArea.Layers offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, EntityTypeMask) == 0x50, "RtTargetFetchTargetInArea.EntityTypeMask offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, TeamTypeMask) == 0x58, "RtTargetFetchTargetInArea.TeamTypeMask offset mismatch");
static_assert(offsetof(RtTargetFetchTargetInArea, Filter) == 0x60, "RtTargetFetchTargetInArea.Filter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
