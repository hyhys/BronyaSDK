#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetSeqOperation.h"

#define RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB246E0)
#define RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB24640)
#define RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB24740)
#define RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB248F0)
#define RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB24990)

namespace RPG::GameCore {
namespace offsets {
struct RtTargetMapPosWithMaxTargetCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25367u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MustIncludeTarget = 0x10u;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::size_t kField_Tolerance = 0x20u;
    static constexpr ::std::size_t kField_LifeBinding = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB246E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB24640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB24740u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB248F0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB24990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtTargetMapPosWithMaxTargetCount_TypeDefinitionIndex = 25367u;
#pragma pack(push, 1)
class RtTargetMapPosWithMaxTargetCount : public ::RPG::GameCore::TargetSeqOperation {
public:
    ::RPG::GameCore::TargetEvaluator* MustIncludeTarget; // 0x10
    ::RPG::GameCore::DynamicFloat* Radius; // 0x18
    ::RPG::GameCore::DynamicFloat* Tolerance; // 0x20
    ::RPG::GameCore::RtLifeBindingConfig* LifeBinding; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB246E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB24640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB24740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB248F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB24990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetMapPosWithMaxTargetCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETMAPPOSWITHMAXTARGETCOUNT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtTargetMapPosWithMaxTargetCount) == 0x30, "RtTargetMapPosWithMaxTargetCount size mismatch");
static_assert(offsetof(RtTargetMapPosWithMaxTargetCount, MustIncludeTarget) == 0x10, "RtTargetMapPosWithMaxTargetCount.MustIncludeTarget offset mismatch");
static_assert(offsetof(RtTargetMapPosWithMaxTargetCount, Radius) == 0x18, "RtTargetMapPosWithMaxTargetCount.Radius offset mismatch");
static_assert(offsetof(RtTargetMapPosWithMaxTargetCount, Tolerance) == 0x20, "RtTargetMapPosWithMaxTargetCount.Tolerance offset mismatch");
static_assert(offsetof(RtTargetMapPosWithMaxTargetCount, LifeBinding) == 0x28, "RtTargetMapPosWithMaxTargetCount.LifeBinding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
